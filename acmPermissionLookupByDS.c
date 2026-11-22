#include <stdio.h>
#include <string.h>

// 权限结构体
typedef struct {
    char name[15];
    int level; // 0 表示无等级限制
} Permission;

// 角色结构体
typedef struct {
    char name[15];
    int pCount;
    Permission perms[15];
} Role;

// 用户结构体
typedef struct {
    char name[15];
    int rCount;
    char roles[15][15]; // ingenuity: we don't actually need the permissions here, just by its name tell a lot.
    // 该用户实际拥有的所有权限映射
    int pCount;
    Permission perms[15]; 
} User;

// 辅助函数：从标准输入读取一个权限（自动处理带不带冒号的情况）
Permission read_permission() {
    Permission p;
    p.level = -1; // 初始化为 -1，表示未配置
    char str[20];
    scanf("%s", str);
    
    // genius! use the strchr to make the : \0, so the str is split. Then you have the position, a single displacement would reveal the level if any.
    char *colon = strchr(str, ':');
    if (colon != NULL) {
        *colon = '\0'; // 把冒号切断
        p.level = colon[1] - '0'; // 获取等级
    }
    strcpy(p.name, str);
    return p;
}

int main() {
    // 1. 读入所有权限定义
    int p_total;
    scanf("%d", &p_total);
    // 题目给的权限定义在后续的查询中其实不需要，我们只需要角色和用户里的权限即可
    for (int i = 0; i < p_total; i++) {
        read_permission(); // 吞掉这些输入即可 -- I doubt that: we have to distinguish between none and have not. 
    }

    // 2. 读入角色定义
    int r_total;
    scanf("%d", &r_total);
    Role roleList[105];
    for (int i = 0; i < r_total; i++) {
        scanf("%s %d", roleList[i].name, &roleList[i].pCount);
        for (int j = 0; j < roleList[i].pCount; j++) {
            roleList[i].perms[j] = read_permission();
        }
    }

    // 3. 读入用户定义
    int u_total;
    scanf("%d", &u_total);
    User userList[105];
    for (int i = 0; i < u_total; i++) {
        scanf("%s %d", userList[i].name, &userList[i].rCount);
        for (int j = 0; j < userList[i].rCount; j++) {
            scanf("%s", userList[i].roles[j]);
        }
        userList[i].pCount = 0; // 初始化用户的合并权限数
    }

    // 4. 合并角色的权限到用户身上
    for (int i = 0; i < u_total; i++) { //handle user one by one
        for (int j = 0; j < userList[i].rCount; j++) { //handle roles one by one
            // 找到对应的角色
            for (int k = 0; k < r_total; k++) {  //while j searches in user's list, the k searches in role's list. 
                if (strcmp(userList[i].roles[j], roleList[k].name) == 0) { //found the role!
                    // 把角色的权限合并给用户
                    for (int m = 0; m < roleList[k].pCount; m++) { // add permission one by one
                        int found = 0;
                        // 检查用户是否已经有这个权限
                        for (int n = 0; n < userList[i].pCount; n++) { //first iterate the user's list to see if the namesake was added
                            if (strcmp(userList[i].perms[n].name, roleList[k].perms[m].name) == 0) {
                                found = 1;
                                // 题目核心逻辑：只要有权限无等级，那就是无限制（用 -1 表示）
                                // 否则取最大等级
                                int new_level = roleList[k].perms[m].level;
                                int old_level = userList[i].perms[n].level;
                                
                                if (new_level == -1 || old_level == -1) { // that is limitless. 
                                    userList[i].perms[n].level = -1;
                                } else if (new_level > old_level) { // classic get bigger one. 
                                    userList[i].perms[n].level = new_level;
                                }
                                break;
                            }
                        }
                        // 如果没有，加进去 -- copy name, level, and increment the index
                        if (!found) {
                            int idx = userList[i].pCount;
                            strcpy(userList[i].perms[idx].name, roleList[k].perms[m].name);
                            userList[i].perms[idx].level = roleList[k].perms[m].level;
                            userList[i].pCount++;
                        }
                    }
                }
            }
        }
    }

    // 5. 处理查询
    int q;
    scanf("%d", &q);
    for (int i = 0; i < q; i++) {
        char q_user[15], q_perm[20];
        scanf("%s %s", q_user, q_perm); // 注意：这里用 scanf 自动分离名字和权限字符串

        // 解析查询的权限和等级 -- same technique used before
        int q_level = -1; // -1 表示查询没有带等级
        char p_name[15];
        char *colon = strchr(q_perm, ':');
        if (colon != NULL) {
            *colon = '\0';
            q_level = colon[1] - '0';
        }
        strcpy(p_name, q_perm);

        // 去用户列表里查
        int user_found = 0;
        for (int j = 0; j < u_total; j++) {
            if (strcmp(userList[j].name, q_user) == 0) {
                user_found = 1;
                
                int perm_found = 0;
                for (int k = 0; k < userList[j].pCount; k++) {
                    if (strcmp(userList[j].perms[k].name, p_name) == 0) {
                        perm_found = 1;
                        int user_level = userList[j].perms[k].level;
                        
                        // 输出判定逻辑
                        if (user_level == -1) {
                            // 用户有该权限且无等级限制
                            printf("true\n");
                        } else {
                            // 用户有该权限且有等级
                            if (q_level != -1) {
                                if (user_level >= q_level) printf("true\n");
                                else printf("false\n");
                            } else {
                                // 查询没带等级，输出用户的最大等级
                                printf("%d\n", user_level);
                            }
                        }
                        break;
                    }
                }
                if (!perm_found) printf("false\n");
                break;
            }
        }
        if (!user_found) printf("false\n");
    }

    return 0;
}
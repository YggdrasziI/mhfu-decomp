/* unit_09A93D80: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93D80_download_task.
 */
typedef int s32;

extern s32 D_09AAE4F0_download_task;
extern char *D_09AA12F8_download_task[];
extern char *D_09AA1368_download_task[];
extern char *D_09AA1CD0_download_task[];
extern char *D_09AA1E90_download_task[];
extern char *D_09AA40E0_download_task[];
extern char *D_09AA4158_download_task[];
extern char *D_09AA4C10_download_task[];
extern char *D_09AA4DE0_download_task[];
extern char *D_09AA29F0_download_task[];
extern char *D_09AA2A68_download_task[];
extern char *D_09AA3508_download_task[];
extern char *D_09AA36C0_download_task[];
extern char *D_09AA70D8_download_task[];
extern char *D_09AA7150_download_task[];
extern char *D_09AA7B78_download_task[];
extern char *D_09AA7D40_download_task[];
extern char *D_09AA58C8_download_task[];
extern char *D_09AA5940_download_task[];
extern char *D_09AA63E8_download_task[];
extern char *D_09AA65B8_download_task[];

/* Text `id` of group `group` in the current language. */
char *func_09A93D80_download_task(s32 group, s32 id) {
    switch (D_09AAE4F0_download_task) {
    case 1:
    default:
        switch (group) {
        case 2:
            return D_09AA12F8_download_task[id];
        case 3:
            return D_09AA1368_download_task[id];
        case 7:
            return D_09AA1CD0_download_task[id];
        case 8:
            return D_09AA1E90_download_task[id];
        }
        break;
    case 3:
        switch (group) {
        case 2:
            return D_09AA29F0_download_task[id];
        case 3:
            return D_09AA2A68_download_task[id];
        case 7:
            return D_09AA3508_download_task[id];
        case 8:
            return D_09AA36C0_download_task[id];
        }
        break;
    case 4:
        switch (group) {
        case 2:
            return D_09AA70D8_download_task[id];
        case 3:
            return D_09AA7150_download_task[id];
        case 7:
            return D_09AA7B78_download_task[id];
        case 8:
            return D_09AA7D40_download_task[id];
        }
        break;
    case 2:
        switch (group) {
        case 2:
            return D_09AA40E0_download_task[id];
        case 3:
            return D_09AA4158_download_task[id];
        case 7:
            return D_09AA4C10_download_task[id];
        case 8:
            return D_09AA4DE0_download_task[id];
        }
        break;
    case 5:
        switch (group) {
        case 2:
            return D_09AA58C8_download_task[id];
        case 3:
            return D_09AA5940_download_task[id];
        case 7:
            return D_09AA63E8_download_task[id];
        case 8:
            return D_09AA65B8_download_task[id];
        }
        break;
    }
    return 0;
}

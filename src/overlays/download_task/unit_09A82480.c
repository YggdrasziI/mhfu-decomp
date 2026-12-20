/* unit_09A82480: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82480_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct Browser {
    char pad0[0x20];
    u16 flags;        /* 0x0020 */
    char pad22[0x39 - 0x22];
    u8 unk39;         /* 0x0039 */
    u8 unk3A;         /* 0x003A */
    char pad3B[0x40 - 0x3B];
    u8 unk40;         /* 0x0040 */
    char pad41[0x242 - 0x41];
    char unk242[0x100]; /* 0x0242 */
    char unk342[0x100]; /* 0x0342 */
    char unk442[0x200]; /* 0x0442 */
    u8 unk642;        /* 0x0642 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern int func_0880ED70(char *, char *);
extern void func_09A82698_download_task(void);

void func_09A82480_download_task(u16 flags, char *arg1, char *arg2, char *arg3, u8 arg4) {
    u16 *p;

    D_09AAD6E0_download_task->flags = flags;
    if (D_09AAD6E0_download_task->unk40 != 0) {
        p = &D_09AAD6E0_download_task->flags;
        if (((*p & 8) >> 3) == 0) {
            *p += 8;
        }
    }
    func_0880ED70(D_09AAD6E0_download_task->unk242, arg1);
    func_0880ED70(D_09AAD6E0_download_task->unk342, arg2);
    func_0880ED70(D_09AAD6E0_download_task->unk442, arg3);
    D_09AAD6E0_download_task->unk642 = arg4;
    D_09AAD6E0_download_task->unk3A = 10;
    D_09AAD6E0_download_task->unk39 = 1;
    func_09A82698_download_task();
}

/* unit_09A811D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A811D0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Browser {
    char pad0[0x14];
    u32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x38 - 0x2A];
    s8 unk38;         /* 0x0038 */
    char pad39[0x3C - 0x39];
    s16 unk3C;        /* 0x003C */
    char pad3E[0x41 - 0x3E];
    s8 unk41;         /* 0x0041 */
    char url[0x100];  /* 0x0042 */
    char pad142[0x73D - 0x142];
    u8 unk73D;        /* 0x073D */
    char pad73E;
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern int func_0880ED04(char *, char *);
extern void func_09A82570_download_task(u16, u16);
extern s32 func_09A6D568_download_task(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, char *, char *, char *);
extern char D_09A9DE20_download_task[];
extern char D_09A9DE28_download_task[];
extern char D_09A9DE30_download_task[];

void func_09A811D0_download_task(s32 a0, s32 a1, s32 a2, s32 a3, s32 t0, s32 t1, char *t2, s32 t3) {
    if (func_0880ED04(t2, D_09A9DE28_download_task) == 0
            || func_0880ED04(t2, D_09A9DE30_download_task) == 0) {
        return;
    }
    func_09A82570_download_task(t0, t1);
    func_09A6D568_download_task(1, 1, a0, a1, t0, t1, a2, a3, t3, 0, t2, D_09A9DE20_download_task, D_09A9DE20_download_task);
}

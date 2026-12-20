/* unit_09A6C180: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C180_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x14 - 0x2];
    s32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    char pad22[0x2A - 0x22];
    s16 unk2A;        /* 0x002A */
    s16 unk2C;        /* 0x002C */
    s16 unk2E;        /* 0x002E */
    s16 unk30;        /* 0x0030 */
    char pad32[0x37 - 0x32];
    u8 mode;          /* 0x0037 */
    s8 unk38;         /* 0x0038 */
    u8 unk39;         /* 0x0039 */
    u8 unk3A;         /* 0x003A */
    char pad3B[0x41 - 0x3B];
    s8 unk41;         /* 0x0041 */
    char url[0x738 - 0x42]; /* 0x0042 */
    u8 unk738;        /* 0x0738 */
    char pad739[0x73F - 0x739];
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
    char pad741[0x848 - 0x741];
    s32 unk848;       /* 0x0848 */
    char pad84C[0x854 - 0x84C];
    char unk854[4];   /* 0x0854 */
    u8 unk858;        /* 0x0858 */
    char pad859;
    s8 unk85A;        /* 0x085A */
    char pad85B[0x85D - 0x85B];
    u8 unk85D;        /* 0x085D */
    u8 unk85E;        /* 0x085E */
    char pad85F[0x8860 - 0x85F];
    s32 unk8860;      /* 0x8860 */
    char pad8864[0x8874 - 0x8864];
    s32 unk8874;      /* 0x8874 */
    s16 unk8878;      /* 0x8878 */
    char pad887A[0x8980 - 0x887A];
    u8 *data;         /* 0x8980 */
    u32 size;         /* 0x8984 */
    char *name;       /* 0x8988 */
    s32 unk898C;      /* 0x898C */
    char pad8990[0x8995 - 0x8990];
    s8 unk8995;       /* 0x8995 */
    s8 unk8996;       /* 0x8996 */
    char pad8997;
    s32 unk8998;      /* 0x8998 */
    char pad899C[0x89A0 - 0x899C];
    s64 time;         /* 0x89A0 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern u16 D_09B895C4_download_task;
extern char D_09A9DAF8_download_task[];
extern char *func_0880F394(char *, char *);
extern s64 sceKernelGetSystemTimeWide(void);
extern void func_09A68570_download_task(void);
extern void func_09A786B8_download_task(void);
extern void func_09A6BB88_download_task(void);
extern s32 func_09A6EF88_download_task(void);
extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A6CB90_download_task(void);
extern void func_09A6FDF0_download_task(void);

void func_09A6C180_download_task(void) {
    if (D_09AAD6E0_download_task->mode == 8) {
        if (((D_09AAD6E0_download_task->flags & 0x20) >> 5) != 0 && D_09AAD6E0_download_task->unk3A == 0 && (D_09B895C4_download_task & 8) != 0 && D_09AAD6E0_download_task->unk740 == 1) {
            func_09A68570_download_task();
            func_09A786B8_download_task();
            func_09A6BB88_download_task();
            return;
        }
        func_09A6EF88_download_task();
    } else if (D_09AAD6E0_download_task->unk8995 == 1) {
        if (func_0880F394(D_09AAD6E0_download_task->url, D_09A9DAF8_download_task) != 0) {
            Browser *g;

            func_09A97748_download_task(0x14, 0);
            g = D_09AAD6E0_download_task;
            g->time = sceKernelGetSystemTimeWide();
            g->unk8995 = 2;
            func_09A97748_download_task(0x2D, &D_09AAD6E0_download_task->unk8998);
        } else {
            D_09AAD6E0_download_task->unk8995 = 0;
        }
    }
    func_09A6CB90_download_task();
    func_09A6FDF0_download_task();
}

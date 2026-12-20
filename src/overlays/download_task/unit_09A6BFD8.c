/* unit_09A6BFD8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6BFD8_download_task.
 */
#pragma optimize_for_size off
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

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    char pad6[0x40 - 0x6];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern void func_09A6EC50_download_task(void);
extern void func_09A6FC60_download_task(void);
extern void func_09A6CB90_download_task(void);

void func_09A6BFD8_download_task(void) {
    s16 *p;
    u8 *q;
    s8 *r;
    u16 i;

    p = &D_09AAD6E0_download_task->unk2A;
    if (*p == 0) {
        *p = 1;
    }
    p = &D_09AAD6E0_download_task->unk2E;
    if (*p == 0) {
        *p = 1;
    }
    D_09AAD6E0_download_task->unk2C = 0x10;
    D_09AAD6E0_download_task->unk30 = 0x10;
    D_09AAD6E0_download_task->unk738 = 3;
    for (i = 0; i < 0x2F7; i++) {
        Element *e = D_09AAD8A8_download_task[i];
        s32 used;

        if (e == 0) {
            break;
        }
        used = e->used;
        if (used == 0) {
            break;
        }
        if (e->type == 0xD && (u8)used == 1) {
            D_09AAD6E0_download_task->unk738 = 1;
            break;
        }
    }
    q = &D_09AAD6E0_download_task->unk740;
    switch (*q) {
    case 2:
    case 3:
        *q = 1;
        break;
    }
    func_09A6EC50_download_task();
    func_09A6FC60_download_task();
    func_09A6CB90_download_task();
    D_09AAD6E0_download_task->unk85D = 0;
    D_09AAD6E0_download_task->unk41 = 0x10;
    D_09AAD6E0_download_task->step++;
    r = &D_09AAD6E0_download_task->unk8995;
    if (*r == 0 && (D_09AAD6E0_download_task->flags & 1) == 0) {
        *r = 1;
    }
}

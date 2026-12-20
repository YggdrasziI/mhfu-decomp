/* unit_09A6FC60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6FC60_download_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x4 - 0x2];
    s32 x;            /* 0x0004 */
    s32 y;            /* 0x0008 */
    char padC[0x10 - 0xC];
    s32 height;       /* 0x0010 */
    char pad14[0x37 - 0x14];
    u8 mode;          /* 0x0037 */
    char pad38[0x3A - 0x38];
    u8 unk3A;         /* 0x003A */
    char pad3B;
    s16 unk3C;        /* 0x003C */
    s16 unk3E;        /* 0x003E */
    char pad40[0x42 - 0x40];
    char url[0x542 - 0x42]; /* 0x0042 */
    char anchor[0x643 - 0x542]; /* 0x0542 */
    u8 unk643;        /* 0x0643 */
    s32 unk644[20];   /* 0x0644 */
    u16 unk694[20];   /* 0x0694 */
    u16 unk6BC[20];   /* 0x06BC */
    char *unk6E4[20]; /* 0x06E4 */
    char pad734[0x738 - 0x734];
    u8 unk738;        /* 0x0738 */
    u8 unk739;        /* 0x0739 */
    u8 unk73A;        /* 0x073A */
    u8 unk73B;        /* 0x073B */
    u8 unk73C;        /* 0x073C */
    u8 unk73D;        /* 0x073D */
    u8 unk73E;        /* 0x073E */
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
    char pad741[0x848 - 0x741];
    s32 unk848;       /* 0x0848 */
    char pad84C[0x854 - 0x84C];
    char *unk854;     /* 0x0854 */
    char pad858[0x85A - 0x858];
    s8 unk85A;        /* 0x085A */
    char pad85B;
    s8 unk85C;        /* 0x085C */
    char pad85D[0x85F - 0x85D];
    u8 unk85F;        /* 0x085F */
    char pad860[0x886C - 0x860];
    u8 *unk886C;      /* 0x886C */
    s8 unk8870;       /* 0x8870 */
    s8 unk8871;       /* 0x8871 */
    char pad8872[0x8878 - 0x8872];
    s16 unk8878;      /* 0x8878 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7[0x24 - 0x7];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x40 - 0x2C];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
    char *unk48;      /* 0x48 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern int func_0880ED04(char *, char *);

void func_09A6FC60_download_task(void) {
    s32 i;

    if ((s8)D_09AAD6E0_download_task->anchor[0] == 0) {
        return;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D_09AAD8A8_download_task[i] == 0 || D_09AAD8A8_download_task[i]->used == 0) {
            break;
        }
        if (D_09AAD8A8_download_task[i]->type == 0xE) {
            if (func_0880ED04(D_09AAD8A8_download_task[i]->name, D_09AAD6E0_download_task->anchor) == 0) {
                Element **e = &D_09AAD8A8_download_task[i];
                s32 x = (s32)(*e)->x;

                if (x < D_09AAD6E0_download_task->x) {
                    D_09AAD6E0_download_task->x = x;
                } else if (x > D_09AAD6E0_download_task->x + 0x1D0) {
                    D_09AAD6E0_download_task->x += x - (D_09AAD6E0_download_task->x + 0x1BC);
                }
                if (D_09AAD6E0_download_task->x < 0) {
                    D_09AAD6E0_download_task->x = 0;
                }
                D_09AAD6E0_download_task->y = (s32)(*e)->y;
                if (D_09AAD6E0_download_task->y > D_09AAD6E0_download_task->height - 0xEC) {
                    D_09AAD6E0_download_task->y = D_09AAD6E0_download_task->height - 0xEC;
                } else {
                    D_09AAD6E0_download_task->y -= 0x28;
                }
                if (D_09AAD6E0_download_task->y < 0) {
                    D_09AAD6E0_download_task->y = 0;
                }
                break;
            }
        }
    }
    D_09AAD6E0_download_task->anchor[0] = 0;
}

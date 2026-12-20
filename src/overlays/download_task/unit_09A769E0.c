/* unit_09A769E0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A769E0_download_task.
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
    char pad0[0x4];
    s32 x;            /* 0x0004 */
    s32 y;            /* 0x0008 */
    char padC[0x10 - 0xC];
    s32 height;       /* 0x0010 */
    char pad14[0x20 - 0x14];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    char pad28[0x3A - 0x28];
    u8 unk3A;         /* 0x003A */
    char pad3B[0x3E - 0x3B];
    s16 unk3E;        /* 0x003E */
    char pad40[0x42 - 0x40];
    char url[0x542 - 0x42]; /* 0x0042 */
    char anchor[0x642 - 0x542]; /* 0x0542 */
    s8 unk642;        /* 0x0642 */
    char pad643[0x740 - 0x643];
    u8 unk740;        /* 0x0740 */
    char pad741[0x854 - 0x741];
    char unk854[0x8871 - 0x854]; /* 0x0854 */
    u8 unk8871;       /* 0x8871 */
    char pad8872[0x8878 - 0x8872];
    s16 unk8878;      /* 0x8878 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 cur;           /* 0x04 */
    char pad5;
    u8 count;         /* 0x06 */
    u8 top;           /* 0x07 */
    u8 up;            /* 0x08 */
    char pad9;
    s16 barTop;       /* 0x0A */
    s16 barEnd;       /* 0x0C */
    s16 barSize;      /* 0x0E */
    char pad10[0x12 - 0x10];
    s16 x;            /* 0x12 */
    s16 y;            /* 0x14 */
    char pad16[0x20 - 0x16];
    s32 unk20;        /* 0x20 */
    s32 unk24;        /* 0x24 */
} Page;

extern Page *D_09AAD6E8_download_task;

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x5 - 0x3];
    u8 unk5;          /* 0x05 */
    u8 unk6;          /* 0x06 */
    char pad7;
    u8 unk8;          /* 0x08 */
    char pad9[0xC - 0x9];
    s16 unkC;         /* 0x0C */
    char padE[0x24 - 0xE];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;       /* 0x40 */
    char *value;      /* 0x44 */
    char *unk48;      /* 0x48 */
} Element;

extern Element *D_09AAD8A8_download_task[];

#define B D_09AAD6E0_download_task
#define P D_09AAD6E8_download_task
#define D D_09AAD8A8_download_task

extern void func_09A73988_download_task(void);

void func_09A769E0_download_task(s32 arg0) {
    s32 i;
    s32 n;
    u16 k;
    f32 left;
    f32 right;

    if (P->unk24 == arg0) {
        P->unk24 = 0;
        P->cur = 0;
    } else {
        P->unk24 = arg0;
        P->cur = D[arg0]->unk5;
        P->count = 0;
        for (i = P->unk24 + 1; i < 0x2F7; i++) {
            if (D[i] == 0 || D[i]->type != 8 || D[i]->unk6 == 0) {
                break;
            }
            P->count++;
        }
        if (P->count <= 4) {
            P->top = 1;
        } else if (P->count - P->cur >= 4) {
            for (P->top = 1; P->top < 0x2F7; P->top++) {
                if (D[P->unk24 + P->top] == 0 || P->cur == D[P->unk24 + P->top]->unk6) {
                    break;
                }
            }
        } else {
            P->top = P->count - 4;
        }
        if (P->count == 0) {
            func_09A73988_download_task();
            return;
        }
        if (126.0f + (D[P->unk24]->y - B->y) > 236.0f) {
            P->up = 1;
        } else {
            P->up = 0;
        }
        n = 0;
        for (k = P->unk24 + P->top; k < 0x2F7; k++) {
            if (D[k] == 0 || D[k]->type != 8 || D[k]->unk6 == 0) {
                break;
            }
            n++;
            if (n > 5) {
                break;
            }
            if (D[k]->unk6 == D[P->unk24]->unk5) {
                P->y = 9.0f + (D[P->unk24]->y - B->y);
                if (P->up != 0) {
                    if (P->count <= 5) {
                        P->y -= (s16)((P->count - n + 1) * 18);
                    } else {
                        P->y -= (s16)((6 - n) * 18);
                    }
                } else {
                    P->y += (s16)(n * 18);
                }
                break;
            }
        }
        P->x = 10.0f + (D[P->unk24]->x - B->x);
    }
    left = D[arg0]->x - B->x;
    right = left + D[arg0]->w;
    if (P->x > right - 16.0f && P->x < right) {
        D[arg0]->used = 0xC;
        B->unk3E = 6;
    }
}

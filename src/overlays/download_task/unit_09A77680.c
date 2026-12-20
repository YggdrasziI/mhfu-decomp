/* unit_09A77680: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A77680_download_task.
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

extern char D_09A9DC40_download_task[];
extern char D_09A9DCB0_download_task[];
extern char D_09A9DCC8_download_task[];
extern void memset(void *, s32, s32);
extern int func_0880ED04(char *, char *);
extern int func_0880ED70(char *, char *);
extern s32 func_0880EDF8(char *);
extern char *func_0880F394(char *, char *);
extern s32 func_0880BFF0(void *, void *, s32);
extern void func_09A786F8_download_task(void);
extern void func_09A787B8_download_task(char *);
extern void func_09A785E8_download_task(void);
extern void func_09A6BB88_download_task(void);
extern void func_09A94128_download_task(char *, char *);

void func_09A77680_download_task(s32 arg0) {
    Element **e;
    s32 i;
    s32 j;
    s32 n;
    char *s;

    if (B->unk3A == 0 && D[arg0]->name[0] != 0) {
        e = &D[arg0];
        if (func_0880BFF0(D[arg0]->name, D_09A9DCB0_download_task, func_0880EDF8(D_09A9DCB0_download_task)) == 0) {
            func_09A786F8_download_task();
        } else if (func_0880BFF0(D[arg0]->name, D_09A9DC40_download_task, func_0880EDF8(D_09A9DC40_download_task)) == 0) {
            P->unk24 = 0;
            B->unk8871 = 0;
            B->unk8878 = arg0;
            B->unk740 = 6;
            P->step = 9;
            P->cur = 2;
        } else if (D[arg0]->name[0] == '#') {
            for (i = 0; i < 0x2F7; i++) {
                if (D[i] == 0) {
                    break;
                }
                if (D[i]->used == 0) {
                    continue;
                }
                if (D[i]->type == 0xE && func_0880ED04(D[i]->name, D[arg0]->name) == 0) {
                    n = D[i]->x;
                    if (n < B->x) {
                        B->x = n;
                    } else if (n > B->x + 0x1D0) {
                        B->x += n - (B->x + 0x1BC);
                    }
                    if (B->x < 0) {
                        B->x = 0;
                    }
                    B->y = D[i]->y;
                    if (B->y > B->height - 0x110) {
                        B->y -= 0xD4;
                    } else if (B->flags & 1) {
                        B->y -= 0x28;
                    }
                    if (B->y < 0) {
                        B->y = 0;
                    }
                }
            }
        } else {
            if ((s = func_0880F394(D[arg0]->name, D_09A9DCC8_download_task)) != 0) {
                memset(B->url, 0, 0x100);
                memset(B->anchor, 0, 0x100);
                func_0880ED70(B->anchor, s);
                for (j = 0; D[arg0]->name[j] != '#'; j++) {
                    B->url[j] = (*e)->name[j];
                }
                B->url[j] = 0;
                func_09A94128_download_task(B->unk854, B->url);
            } else {
                func_09A787B8_download_task(D[arg0]->name);
            }
            func_09A6BB88_download_task();
            func_09A785E8_download_task();
        }
    }
}

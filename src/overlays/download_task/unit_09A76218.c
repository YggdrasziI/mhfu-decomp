/* unit_09A76218: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A76218_download_task.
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

extern char D_09A9DC88_download_task[];
extern int func_0880ED04(char *, char *);
extern void func_09A97748_download_task(s32, s32);
extern void func_09A76170_download_task(s32);
extern void func_09A769E0_download_task(s32);
extern s32 func_09A76E38_download_task(s32);
extern void func_09A77680_download_task(s32);
extern void func_09A77A00_download_task(s32);
extern void func_09A78238_download_task(s32);
extern void func_09A786F8_download_task(void);
extern void func_09A787B8_download_task(char *);
extern void func_09A785E8_download_task(void);
extern void func_09A6BB88_download_task(void);

s32 func_09A76218_download_task(void) {
    s32 i;
    s32 j;
    u8 used;
    f32 a;

    switch (B->unk642) {
    case 2:
    case 3:
    case 7:
        return 0;
    }
    if ((B->flags & 4) >> 2 && (B->flags & 2) >> 1) {
        if (P->y > 0xFC - B->unk24) {
            return 0;
        }
        if (P->x < B->unk26 || P->y < B->unk22 || P->x > B->unk26 + 0x1D0 || P->y > B->unk22 + 0xEC) {
            P->unk24 = 0;
            P->count = 0;
            return 0;
        }
    } else {
        if (P->y > 0x110 - B->unk24) {
            return 0;
        }
        if (P->x < B->unk26 || P->y < B->unk22 || P->x > B->unk26 + 0x1D0 || P->y > B->unk22 + 0x110) {
            P->unk24 = 0;
            P->count = 0;
            return 0;
        }
    }
    if (P->unk24 != 0) {
        if (D[P->unk24]->type == 8) {
            P->unk24 = func_09A76E38_download_task(P->unk24);
        }
        return 1;
    }
    for (i = 0; i < 0x2F7; i++) {
        if (D[i] == 0) {
            break;
        }
        if ((used = D[i]->used) == 0) {
            continue;
        }
        a = D[i]->x - B->x;
        if (P->x < a || P->x > a + D[i]->w) {
            continue;
        }
        a = D[i]->y - B->y;
        if (P->y <= a || P->y >= a + D[i]->h) {
            continue;
        }
        if (B->unk3A == 0) {
            switch (D[i]->type) {
            case 2:
            case 0x11:
            case 0x12:
            case 8:
            case 0xB:
            case 0xC:
                if (D[i]->name[0] == 0) {
                    break;
                }
            case 3:
            case 4:
            case 5:
                func_09A97748_download_task(4, 0);
                break;
            case 0xD:
                if (used == 3 && D[i]->name[0] == 0) {
                    break;
                }
                if (used == 3 || used == 5) {
                    func_09A97748_download_task(4, 0);
                }
                break;
            }
        }
        switch (D[i]->type) {
        case 6:
        case 7:
            func_09A97748_download_task(4, 0);
            func_09A76170_download_task(i);
            return 1;
        case 0xD:
            if (D[i]->used == 2) {
                continue;
            }
            if (D[i]->used == 3) {
                func_09A77680_download_task(i);
            }
            if (D[i]->used == 5) {
                goto link;
            }
            return 0;
        case 2:
        case 0x11:
        case 0x12:
            if (D[i]->name[0] == 0) {
                return 0;
            }
            func_09A77680_download_task(i);
            return 1;
        case 3:
        link:
            func_09A78238_download_task(i);
            return 1;
        case 4:
            func_09A77A00_download_task(i);
            return 1;
        case 5:
            switch (D[i]->unk8) {
            case 0:
                func_09A787B8_download_task(D_09A9DC88_download_task);
                P->step = 0;
                D[i]->unk5 = 1;
                B->unk3E = 6;
                func_09A6BB88_download_task();
                func_09A785E8_download_task();
                break;
            case 1:
                func_09A786F8_download_task();
                break;
            }
            return 1;
        case 8:
            func_09A97748_download_task(4, 0);
            func_09A769E0_download_task(i);
            return 1;
        case 0xB:
            func_09A97748_download_task(4, 0);
            for (j = i + 1; j < 0x2F7; j++) {
                if (D[j] == 0 || D[j]->type == 0x13) {
                    break;
                }
                if (D[j]->type == 0xB && func_0880ED04(D[j]->name, D[i]->name) == 0) {
                    D[j]->unk5 = 0;
                }
            }
            for (j = i - 1; j > 0; j--) {
                if (D[j] == 0 || D[j]->type == 0x13) {
                    break;
                }
                if (D[j]->type == 0xB && func_0880ED04(D[j]->name, D[i]->name) == 0) {
                    D[j]->unk5 = 0;
                }
            }
            D[i]->unk5 = 1;
            return 1;
        case 0xC:
            func_09A97748_download_task(4, 0);
            if (D[i]->unk5 == 1) {
                D[i]->unk5 = 0;
            } else {
                D[i]->unk5 = 1;
            }
            return 1;
        default:
            return 1;
        }
    }
    if (i == 0x2F7) {
        P->unk24 = 0;
    }
    return 0;
}

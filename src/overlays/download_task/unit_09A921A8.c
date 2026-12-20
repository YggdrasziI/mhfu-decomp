/* unit_09A921A8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A921A8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* One level of open elements. */
typedef struct Frame {
    char pad0[0xC];
    s32 unkC;             /* 0x0C */
    char pad10[0x1F - 0x10];
    u8 kind;              /* 0x1F: 1 to 4 */
    char pad20[0x52 - 0x20];
    u8 unk52;             /* 0x52 */
    char pad53[0x56 - 0x53];
    u8 unk56;             /* 0x56 */
    char pad57;
} Frame; /* 0x58 */

typedef struct Parser {
    char pad0[0x20A8];
    Frame frames[0x78];   /* 0x20A8: the number is a guess */
    char pad49E8[0xCC88 - 0x49E8];
    u8 depth;             /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C: frame on top of the stack */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 stack[0x1317];    /* 0xCC92: read from 1 */
    u16 width[0x20];      /* 0xF2C0: width of each column */
    u16 max[0x20];        /* 0xF300: widest content of each column */
} Parser;

extern Parser *D_09AAE4D0_download_task;

extern void func_09A91DD8_download_task(Frame **out);
extern s32 func_09A91E40_download_task(s32 a, s32 b);
extern s32 func_09A91E98_download_task(s32 a, s32 b);
extern s32 func_09A91EF0_download_task(s32 a, s32 b);
extern s32 func_09A91900_download_task(Frame *f);
extern s32 func_09A91960_download_task(s32 a, Frame *f);
extern s32 func_09A8B468_download_task(s32 a, s32 b);
extern s32 func_09A8BC10_download_task(s32 a, s32 b);
extern s32 func_09A8C648_download_task(s32 a, s32 b);

s32 func_09A921A8_download_task(s32 a, s32 b, u8 kind) {
    Frame *f;
    s32 r;

    func_09A91DD8_download_task(&f);
    switch (kind) {
    case 1:
        if (f->kind == 1) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->kind == 2) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->kind == 3 || f->kind == 4) {
            func_09A8C648_download_task(a, b);
            func_09A91DD8_download_task(&f);
        }
        if (f->kind == 2) {
            func_09A8BC10_download_task(a, b);
        }
        break;
    case 2:
        if (f->kind == 1) {
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            } else if (f->unk52 != 0) {
                return -2;
            }
        }
        if (f->kind == 2) {
            r = func_09A91900_download_task(f);
            if (r != 0) {
                if (func_09A91960_download_task(r, f) < 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            }
        }
        if (f->kind == 3 || f->kind == 4) {
            func_09A8C648_download_task(a, b);
        }
        break;
    case 3:
    case 4:
        switch (f->kind) {
        case 1:
            if (f->unkC == 0 || f->unk56 != 0) {
                f->unk56 = 1;
                if (func_09A91E98_download_task(a, b) != 0) {
                    return -1;
                }
                if (func_09A91EF0_download_task(a, b) != 0) {
                    return -1;
                }
                func_09A91DD8_download_task(&f);
            } else if (f->unk52 != 0) {
                return -2;
            }
            break;
        case 2:
            if (func_09A91EF0_download_task(a, b) != 0) {
                return -1;
            }
            break;
        }
        break;
    }
    return 0;
}

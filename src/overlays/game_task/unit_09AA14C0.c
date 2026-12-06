/* unit_09AA14C0: 0x09AA14C0-0x09AA18F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA14C0_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern char *D_089CC438;
extern char *D_089CBBEC;
extern char *D_08A62C7C;
extern char *D_08A62D90;

extern s32 func_088268E0(char *, char *);
extern void func_09A6F4C0_game_task(char *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08830728(char *, s8, s16, s16);
extern void func_088D5C74(char *, s32, s32, s32);
extern s32 func_088D6A1C(char *, s32);
extern u8 func_0884FA5C(char *, s32);
extern u8 func_09AAA720_game_task(char *, u16);
extern void func_0886C218(char *, char *);
extern s32 func_088966C0(char *, s32);
extern void func_088862A8(char *, s32);
extern s32 func_08864408(float, char *, s32);
extern void func_09A99ED8_game_task(char *);
extern void func_09A67778_game_task(char *, u16, s32, s32);

void func_09AA14C0_game_task(char *p, s32 a1) {
    u8 t;

    if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
        func_088268E0(D_089CBBEC, p + 0x64A);
    }
    *(s16 *)(p + 0x2BA) = 2;
    *(s32 *)(p + 0x414) += 1;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x1D6) = 0;
        *(u8 *)(p + 0x1D7) = 0;
        *(s32 *)(p + 0x414) = 0;
        *(s32 *)(p + 0x3F4) = 0;
        func_09A6F4C0_game_task(p, 1, 0, 0);
        switch (a1) {
        case 2:
        default:
            if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
                func_08830728(D_089CBBEC, 0, 10, 0);
            }
        case 0:
        case 3:
            func_088D5C74(p, 0x19B, -6, 0);
            break;
        case 1:
            func_088D5C74(p, 0x1A6, -6, 0);
            break;
        }
        if ((u8)func_088D6A1C(p, 0x8B) == 1) {
            *(s32 *)(p + 0x94) = 0x40266666;
            *(s32 *)(p + 0xD4) = 0x40266666;
        } else {
            *(s32 *)(p + 0x94) = 0x400CCCCD;
            *(s32 *)(p + 0xD4) = 0x400CCCCD;
        }
        break;
    case 1:
        if (*(u16 *)(p + 0xBC) & 1) {
            break;
        }
        *(u8 *)(p + 0x1D5) += 1;
        switch (a1) {
        case 0:
        case 2:
        case 3:
        default:
            func_088D5C74(p, 0x195, -4, 0x24);
            break;
        case 1:
            func_088D5C74(p, 0x1A3, 0, 0x44);
            break;
        }
        break;
    case 2:
        if ((s32)(*(u16 *)(p + 0x1E6) == *(u8 *)(D_089CC438 + 0x28)) == 1) {
            if (*(s32 *)(p + 0x414) >= 60 && *(u8 *)(p + 0x1D6) == 0 && func_0884FA5C(D_089CC438, 1) == 0) {
                if (a1 != 2) {
                    *(u8 *)(p + 0x1D6) = func_09AAA720_game_task(p, a1);
                } else {
                    func_0886C218(D_08A62C7C, p);
                }
                t = *(u8 *)(p + 0x1D6);
                if (t == 2 || t == 3 || (s8)t == -1) {
                    char *q = D_08A62D90;
                    *(s16 *)(q + 0x2A) = 0x36;
                    *(u32 *)(q + 0x14) |= 0x200;
                    *(u32 *)(q + 0x14) &= ~0x400;
                }
                *(u8 *)(p + 0x1D6) = 1;
            }
            if (*(s32 *)(p + 0x414) == 50 && a1 == 1) {
                func_088966C0(D_089CBBEC, 0xD);
            }
            if (a1 != 2 && *(s32 *)(p + 0x414) == 0x34) {
                func_088862A8(D_08A62D90, 4);
            }
        }
        switch (a1) {
        case 0:
        case 2:
        case 3:
        default:
            if ((u8)func_08864408(200.0f, p + 0x80, 0)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_088D5C74(p, 0x19C, -4, 0);
            }
            break;
        case 1:
            if ((u8)func_08864408(294.0f, p + 0x80, 0)) {
                *(u8 *)(p + 0x1D5) += 1;
                func_088D5C74(p, 0x1A7, -2, 0);
            }
            break;
        }
        break;
    case 3:
    default:
        if (!(*(u16 *)(p + 0xBC) & 1)) {
            if (*(u8 *)(p + 0x1D7) == 0) {
                func_09A67778_game_task(p, 0, 0x1D, 2);
            } else {
                func_09A99ED8_game_task(p);
                func_09A67778_game_task(p, 5, 9, 0);
            }
        }
        break;
    }
}

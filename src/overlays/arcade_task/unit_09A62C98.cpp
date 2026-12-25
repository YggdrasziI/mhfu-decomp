/* unit_09A62C98: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62C98_arcade_task.
 */
#include "unk_task.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A638E0_arcade_task();
    void func_09A674E0_arcade_task();
    void func_09A67BA0_arcade_task();
    void func_09A5FE58_arcade_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern s32 D_08A62C6C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089B7E94[];
extern u16 D_089B7E9A;
extern u16 D_089B7E9C;
extern u16 D_089B7EA6;
extern u16 D_089B7EB8;
extern u16 D_089B7ECA;
extern u16 D_089B7ECC;
extern u16 D_089B7EEC;
extern u16 D_089B7F4A;
extern u16 D_089B7F76;
extern u16 D_089B7F78;
extern u16 D_089B7F7A;
extern u16 D_089B7F7C;
extern u16 D_089B7F7E;
extern u16 D_089B7F84;
extern u16 D_089B7F86;

extern void func_08823A50(Unk089CBBEC *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_0884D790(Unk089CC01C *, s16, s32);
extern void func_0884FAC4(char *, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern u16 func_08850724(Unk089CC438 *, u8, s16, s16);
extern void func_08850FB8(Unk089CC438 *);
extern s32 func_08856E8C(Unk089CC438 *);
extern s32 func_08856F04(Unk089CC438 *);
extern u8 func_08856F7C(Unk089CC438 *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09A6B390_arcade_task(char *);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6CA08_arcade_task(char *);
extern void func_09A6CA70_arcade_task(char *, char *);
extern void func_09A6CEB0_arcade_task(char *, char *);
extern void func_09A6CF20_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern void func_09A6DC80_arcade_task(char *, s32, s32, s32, s32, s32, u16 *);
extern void func_09A6DDD8_arcade_task(char *);
extern void func_09A6E220_arcade_task(char *, s32);
extern char *func_09A6E348_arcade_task(char *, u16);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

#define SE(a, b) func_08883988(D_08A62D8C, a, b, 0, 0, 0, 0, 0, 0)
#define SET_STATE(f)                   \
    {                                  \
        PMF pm = &C::f;                \
        if (pm) {                      \
            *(PMF *)(arg0 + 0x4) = pm; \
        }                              \
    }

extern "C" void func_09A62C98_arcade_task(char *arg0) {
    s16 id;
    u16 names[6];
    u16 help[6];
    u16 name[1];

    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    *(s8 *)(arg0 + 0x8C) = *(s8 *)(arg0 + 0x8D);
    func_08850FB8(D_089CC438);
    switch (*(s8 *)(arg0 + 0x8C)) {
    case 0:
        *(u8 *)(arg0 + 0xC4) = 0;
        *(u8 *)(arg0 + 0xCC) = 0;
        func_09A6B390_arcade_task(arg0);
        *(s8 *)(arg0 + 0x8E) = 0;
        *(s8 *)(arg0 + 0x8D) = 1;
    case 1:
        if (func_0884FB38(D_089CC438, 6) != 0) {
            if (D_08A62C6C & 0x10) {
                if (--*(s8 *)(arg0 + 0x98) < 0) {
                    *(s8 *)(arg0 + 0x98) = 5;
                }
                *(u8 *)(arg0 + 0xA0) = 1;
                *(u8 *)(arg0 + 0xA1) = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x40) {
                if (++*(s8 *)(arg0 + 0x98) > 5) {
                    *(s8 *)(arg0 + 0x98) = 0;
                }
                *(u8 *)(arg0 + 0xA0) = 1;
                *(u8 *)(arg0 + 0xA1) = 1;
                SE(0, 0x17);
            } else if (D_08A62C6C & 0x2000) {
                if (*(s8 *)(arg0 + 0x98) != 5) {
                    SE(0, 0x17);
                }
                *(s8 *)(arg0 + 0x98) = 5;
                *(u8 *)(arg0 + 0xA0) = 1;
                *(u8 *)(arg0 + 0xA1) = 1;
            } else if (D_08A62C6C & 0x4000) {
                s8 sel = *(s8 *)(arg0 + 0x98);

                if ((u32)sel < 3) {
                    if (sel == 0) {
                        *(char **)(arg0 + 0xD0) = arg0 + 0x13E;
                        *(s32 *)(arg0 + 0xD4) = *(s16 *)(arg0 + 0x198);
                    } else if (sel == 1) {
                        *(char **)(arg0 + 0xD0) = arg0 + 0x152;
                        *(s32 *)(arg0 + 0xD4) = *(s16 *)(arg0 + 0x19A);
                    } else {
                        *(char **)(arg0 + 0xD0) = arg0 + 0x15C;
                        *(s32 *)(arg0 + 0xD4) = *(s16 *)(arg0 + 0x19C);
                    }
                    if (*(s32 *)(arg0 + 0xD4) > 0) {
                        func_09A6E220_arcade_task(arg0, 0x2BA);
                        SET_STATE(func_09A638E0_arcade_task);
                        *(s8 *)(arg0 + 0x8D) = 0;
                        *(s8 *)(arg0 + 0x9C) = 0;
                        *(s32 *)(arg0 + 0xB0) = 0;
                    } else {
                        SE(0, 0x15);
                        break;
                    }
                } else if (sel == 3) {
                    func_09A6E220_arcade_task(arg0, 0x2BA);
                    func_09A6DDD8_arcade_task(arg0);
                    SET_STATE(func_09A674E0_arcade_task);
                    *(s8 *)(arg0 + 0x8D) = 0;
                    *(s8 *)(arg0 + 0x99) = 0;
                } else if (sel == 4) {
                    func_09A6E220_arcade_task(arg0, 0x2BA);
                    SET_STATE(func_09A67BA0_arcade_task);
                    *(s8 *)(arg0 + 0x8D) = 0;
                    *(s8 *)(arg0 + 0x99) = 0;
                } else if (sel == 5) {
                    if (func_08856E8C(D_089CC438) != 0 && func_0884FB38(D_089CC438, 0x2E) == 0) {
                        *(s32 *)(arg0 + 0xD8) = 0;
                        *(s8 *)(arg0 + 0x8D) = 4;
                        *(s32 *)(arg0 + 0xE0) = 90;
                    } else if (func_08856F04(D_089CC438) != 0 && func_0884FB38(D_089CC438, 0x2F) == 0) {
                        *(s32 *)(arg0 + 0xD8) = 1;
                        *(s8 *)(arg0 + 0x8D) = 4;
                        *(s32 *)(arg0 + 0xE0) = 90;
                    } else if (func_08856F7C(D_089CC438) && func_0884FB38(D_089CC438, 0xD1) == 0) {
                        *(s32 *)(arg0 + 0xD8) = 2;
                        *(s8 *)(arg0 + 0x8D) = 4;
                        *(s32 *)(arg0 + 0xE0) = 90;
                    } else {
                        func_0884D790(D_089CC01C, 0x10, 1);
                        *(s8 *)(arg0 + 0x8D) = 3;
                    }
                }
                *(u8 *)(arg0 + 0xA0) = 1;
                *(u8 *)(arg0 + 0xA1) = 1;
                SE(0, 0x13);
                if (func_088900C4(D_08A631A0, 1) & 1) {
                    SE(7, 0x6E);
                } else {
                    SE(7, 0x6F);
                }
            }
        } else if (D_08A62C6C & 0x4000) {
            func_09A6E220_arcade_task(arg0, 0x2BA);
            SET_STATE(func_09A67BA0_arcade_task);
            *(s8 *)(arg0 + 0x8D) = 0;
            *(s8 *)(arg0 + 0x99) = 0;
            SE(0, 0x13);
            if (func_088900C4(D_08A631A0, 1) & 1) {
                SE(7, 0x6E);
            } else {
                SE(7, 0x6F);
            }
            *(u8 *)(arg0 + 0xA0) = 1;
            *(u8 *)(arg0 + 0xA1) = 1;
        }
        break;
    case 3:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            SET_STATE(func_09A5FE58_arcade_task);
            *(s8 *)(arg0 + 0x8D) = 0;
        }
        break;
    case 4:
        if (*(s32 *)(arg0 + 0xE0) > 0) {
            *(s32 *)(arg0 + 0xE0) -= 1;
        }
        switch (*(s32 *)(arg0 + 0xD8)) {
        case 0:
            *(u16 *)(arg0 + 0xDC) = D_089B7F76;
            break;
        case 1:
            *(u16 *)(arg0 + 0xDC) = D_089B7F78;
            break;
        case 2:
            *(u16 *)(arg0 + 0xDC) = D_089B7F86;
            break;
        }
        if (*(s32 *)(arg0 + 0xE0) == 0 && (D_08A62C6C & 0x4000)) {
            SE(0, 0x13);
            switch (*(s32 *)(arg0 + 0xD8)) {
            case 0:
                id = 0x136;
                break;
            case 1:
                id = 0x135;
                break;
            case 2:
                id = 0x1B1;
                break;
            }
            if (func_08850724(D_089CC438, 1, id, 0) != 0xFFFF) {
                *(s8 *)(arg0 + 0x8D) = 5;
                switch (*(s32 *)(arg0 + 0xD8)) {
                case 0:
                    func_0884FAC4((char *)D_089CC438, 0x2E);
                    break;
                case 1:
                    func_0884FAC4((char *)D_089CC438, 0x2F);
                    break;
                case 2:
                    func_0884FAC4((char *)D_089CC438, 0xD1);
                    break;
                }
                *(u16 *)(arg0 + 0xDC) = D_089B7F7A;
                func_08830728(D_089CBBEC, 8, 0, (s16)(s32)id);
            } else {
                *(u16 *)(arg0 + 0xDC) = D_089B7F7C;
            }
            *(s8 *)(arg0 + 0x8D) = 6;
            *(s32 *)(arg0 + 0xE0) = 90;
        }
        break;
    case 6:
        if (*(s32 *)(arg0 + 0xE0) > 0) {
            *(s32 *)(arg0 + 0xE0) -= 1;
        }
        if (*(s32 *)(arg0 + 0xE0) == 0 && (D_08A62C6C & 0x4000)) {
            SE(0, 0x13);
            func_0884D790(D_089CC01C, 0x10, 1);
            *(s8 *)(arg0 + 0x8D) = 7;
        }
        break;
    case 7:
        if (!busy()) {
            func_0884D790(D_089CC01C, 0x10, 0);
            SET_STATE(func_09A5FE58_arcade_task);
            *(s8 *)(arg0 + 0x8D) = 0;
        }
        break;
    }
    func_09A6CF20_arcade_task(arg0);
    func_09A6B790_arcade_task(arg0, 0);
    func_09A6CA08_arcade_task(arg0);
    func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7EEC));
    if (func_0884FB38(D_089CC438, 6) != 0) {
        if (*(s16 *)(arg0 + 0x198) > 0) {
            names[0] = D_089B7E9A;
        } else {
            names[0] = D_089B7F7E;
        }
        if (*(s16 *)(arg0 + 0x19A) > 0) {
            names[1] = D_089B7F4A;
        } else {
            names[1] = D_089B7F7E;
        }
        if (*(s16 *)(arg0 + 0x19C) > 0) {
            names[2] = D_089B7F84;
        } else {
            names[2] = D_089B7F7E;
        }
        names[3] = D_089B7EB8;
        names[4] = D_089B7E9C;
        names[5] = D_089B7EA6;
        func_09A6DC80_arcade_task(arg0, 0x138, 0x10, 0x20, *(s8 *)(arg0 + 0x98), 6, names);
        if (*(s8 *)(arg0 + 0x8C) != 7 && *(s8 *)(arg0 + 0x8C) != 6 && *(s8 *)(arg0 + 0x8C) != 4) {
            u16 msg;

            if (*(s16 *)(arg0 + 0x198) > 0) {
                help[0] = 0;
            } else {
                help[0] = 0x18;
            }
            if (*(s16 *)(arg0 + 0x19A) > 0) {
                help[1] = 0x5C;
            } else {
                help[1] = 0x18;
            }
            if (*(s16 *)(arg0 + 0x19C) > 0) {
                help[2] = 0x52;
            } else {
                help[2] = 0x18;
            }
            help[3] = 0x17;
            help[4] = 0x19;
            help[5] = 0x1D;
            if (*(u8 *)(arg0 + 0xA1) == 0) {
                msg = D_089B7ECC;
            } else if (*(u8 *)(arg0 + 0xA0) == 0) {
                msg = D_089B7ECA;
            } else {
                msg = D_089B7E94[help[*(s8 *)(arg0 + 0x98)]];
            }
            func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, msg));
        } else {
            func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, *(u16 *)(arg0 + 0xDC)));
        }
    } else {
        name[0] = D_089B7E9C;
        func_09A6DC80_arcade_task(arg0, 0x138, 0x18, 0x24, *(s8 *)(arg0 + 0x98), 1, name);
        func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7ECA));
    }
    func_08823A50(D_089CBBEC);
}

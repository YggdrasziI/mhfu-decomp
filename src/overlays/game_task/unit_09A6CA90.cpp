/* unit_09A6CA90: 0x09A6CA90-0x09A6CE38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CA90_game_task.
 */

/* func_09A6CA90_game_task: adjusts the byte at +0x3CC from func_088D6A1C
 * states (0x28-0x2B), calls virtual slot 0x6C by thresholds, then
 * func_09A67E68_game_task (state 0 only) and func_09A6A498_game_task.
 * Obj is a placeholder class; field names are their offsets.
 */
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

struct Obj {
    virtual void v_0();
    virtual void v_1();
    virtual void v_2();
    virtual void v_3();
    virtual void v_4();
    virtual void v_5();
    virtual void v_6();
    virtual void v_7();
    virtual void v_8();
    virtual void v_9();
    virtual void v_10();
    virtual void v_11();
    virtual void v_12();
    virtual void v_13();
    virtual void v_14();
    virtual void v_15();
    virtual void v_16();
    virtual void v_17();
    virtual void v_18();
    virtual void v_19();
    virtual void v_20();
    virtual void v_21();
    virtual void v_22();
    virtual void v_23();
    virtual void v_24();
    virtual void v_25(s32, s32, s32);
    char pad_4[0x1E4];
    u8 b1E8;
    char pad_1E9[0x1E1];
    u16 h3CA;
    u8 b3CC;
};

extern "C" {
extern s32 func_088D6A1C(Obj *, s32);
extern void func_09A67E68_game_task(Obj *, s16, s32);
extern void func_09A6A498_game_task(Obj *, s32);
}

extern "C" void func_09A6CA90_game_task(Obj *p)
{
    u8 v;
    s16 d;
    s32 r;

    v = p->b3CC;
    if (p->b1E8 != 1) {
        if ((u8)func_088D6A1C(p, 0x29) == 1) {
            if (v > 0x15) {
                v -= 0x14;
            } else {
                v = 1;
            }
        } else if ((u8)func_088D6A1C(p, 0x28) == 1) {
            if (v > 0xB) {
                v -= 0xA;
            } else {
                v = 1;
            }
        } else if ((u8)func_088D6A1C(p, 0x2A) == 1) {
            if (v < 0xF5) {
                v += 0xA;
            } else {
                v = 0xFF;
            }
        } else if ((u8)func_088D6A1C(p, 0x2B) == 1) {
            if (v < 0xEB) {
                v += 0x14;
            } else {
                v = 0xFF;
            }
        }
    }

    if (p->b1E8 == 4) {
        if (v >= 0x15) {
            p->v_25(2, 0xA, 0xC);
        } else {
            p->v_25(2, 0xB, 0xC);
        }
    } else if (p->b1E8 == 0) {
        if (v >= 0x28) {
            p->v_25(2, 0xA, 0xC);
            d = -10;
        } else if (v >= 0xF) {
            p->v_25(2, 1, 0xC);
            d = -2;
        } else {
            p->v_25(2, 0xB, 0xC);
            d = -1;
        }
        if (p->h3CA != 0x5 && p->h3CA != 0x6 && p->h3CA != 0x7 && p->h3CA != 0x16 && p->h3CA != 0x17 && p->h3CA != 0x18 && p->h3CA != 0x19 && p->h3CA != 0x1A && p->h3CA != 0x1B && p->h3CA != 0x1C && p->h3CA != 0x1D && p->h3CA != 0x1E && p->h3CA != 0x13 && p->h3CA != 0x14) {
            func_09A67E68_game_task(p, d, 0);
        }
    } else if (p->b1E8 == 1) {
        if (v >= 0xF) {
            p->v_25(2, 0xA, 0xC);
        } else {
            p->v_25(2, 0xB, 0xC);
        }
    } else {
        if (v >= 0x32) {
            p->v_25(2, 0xA, 0xC);
        } else if (v >= 0x28) {
            p->v_25(2, 1, 0xC);
        } else {
            p->v_25(2, 0xB, 0xC);
        }
    }

    if (v >= 0x28) {
        r = -0xB4;
    } else if (v >= 0xF) {
        r = -0x64;
    } else {
        r = -0x4B;
    }
    func_09A6A498_game_task(p, (s16)r);
}

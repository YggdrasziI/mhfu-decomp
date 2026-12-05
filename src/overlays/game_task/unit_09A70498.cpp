/* unit_09A70498: 0x09A70498-0x09A70930, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A70498_game_task.
 */

/* func_09A70498_game_task: saves the byte at +0x612 to +0x7F0, resets it
 * from the mode and +0x298, then updates it from per-state checks chosen
 * by +0x1E8. Obj is a placeholder class; field names are their offsets.
 * Owns jtbl_09C0C260_game_task (0x09C0C260, 0x2C bytes, switch on +0x1E8;
 * values 1 and 5 share one block).
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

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
    virtual void v_25();
    virtual s32 v_26();
    char pad_4[0x7C];
    char sub80[0x168];
    u8 b1E8;
    char pad_1E9[0xAF];
    u8 b298;
    char pad_299[0x8B];
    u16 h324;
    char pad_326[0xEA];
    s32 w410;
    char pad_414[0x1FC];
    s16 h610;
    u8 b612;
    char pad_613[0x1DD];
    u8 b7F0;
    char pad_7F1[0x92B];
    s32 w111C;
};

extern "C" {
s32 func_088D1BA8(Obj *);
s32 func_088D1CA8(Obj *);
s32 func_088D286C(Obj *);
s32 func_08865CB8(Obj *, s32, s32);
s32 func_08864408(char *, s32, f32);
void func_09A70498_game_task(Obj *p, s32 mode);
}

void func_09A70498_game_task(Obj *p, s32 mode)
{
    p->b7F0 = p->b612;
    if (mode == 2) {
        p->b612 = 0;
    } else if (p->b298 == 1) {
        p->b612 = 2;
    } else {
        p->b612 = 1;
    }
    switch (p->b1E8) {
    case 0:
        if ((u8)func_088D1BA8(p) > 1) {
            p->b612 = 4;
        } else if ((u8)func_088D1BA8(p) > 0) {
            p->b612 = 3;
        }
        break;
    case 1:
    case 5:
        if (func_08865CB8(p, 1, 1) || func_08865CB8(p, 1, 2) || func_08865CB8(p, 1, 3) ||
            func_08865CB8(p, 1, 6) || func_08865CB8(p, 1, 7)) {
            p->b612 = 1;
        }
        if (p->b1E8 == 1 && (u8)func_088D286C(p) == 1) {
            if (mode == 2) {
                p->b612 = 4;
            } else {
                p->b612 = 3;
            }
        }
        break;
    case 2:
        if ((u8)p->v_26() >= 2) {
            p->b612 = 3;
        }
        break;
    case 3:
        if (func_08865CB8(p, 1, 3) || func_08865CB8(p, 1, 0xE) || func_08865CB8(p, 1, 4) ||
            func_08865CB8(p, 1, 0xF) || func_08865CB8(p, 1, 5) || func_08865CB8(p, 1, 0x10) ||
            func_08865CB8(p, 1, 6)) {
            p->b612 = 3;
        }
        break;
    case 4:
        switch (p->h324) {
        case 0x3EB:
        case 0x3F1:
            p->b612 = 0;
            break;
        }
        break;
    case 6:
        if ((s32)((p->w410 & 0x10) != 0) == 1) {
            p->b612 = 3;
        }
        break;
    case 7:
        if (p->b612 != 0) {
            if (p->h610 != 0 || func_08865CB8(p, 1, 7) || func_08865CB8(p, 1, 0x1C) ||
                func_08865CB8(p, 1, 0x1E) || func_08865CB8(p, 1, 8) || func_08865CB8(p, 1, 9) ||
                func_08865CB8(p, 1, 0x1B) || func_08865CB8(p, 1, 0xA) || func_08865CB8(p, 1, 0xF) ||
                func_08865CB8(p, 1, 0x17)) {
                p->b612 = 3;
            }
        }
        break;
    case 8:
        if ((u8)func_088D1CA8(p) != 0) {
            p->b612 = 3;
        }
        break;
    case 9:
        if ((s32)((p->w111C & 0x10) != 0) == 1) {
            if (mode != 2) {
                p->b612 = 3;
            } else {
                p->b612 = 4;
            }
        }
        break;
    case 10:
        switch (p->h324) {
        case 0x3EA:
        case 0x3F2:
            if ((u8)func_08864408(p->sub80, 0, 36.0f) == 1) {
                p->b612 = 1;
            } else {
                p->b612 = 0;
            }
            break;
        case 0x3EB:
            if ((u8)func_08864408(p->sub80, 0, 24.0f) == 1) {
                p->b612 = 0;
            } else {
                p->b612 = 1;
            }
            break;
        }
        break;
    }
}

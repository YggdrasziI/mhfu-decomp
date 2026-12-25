/* unit_09B038F8: 0x09B038F8-0x09B03F50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B038F8_game_task.
 */
#include "unk_objects.h"

/* func_09B038F8_game_task (game_task.ovl, ULES01213): scripted sequence
 * driven by the step byte at 0x1D5 (15 steps, jump table
 * jtbl_09C0DC80_game_task). Most steps wait for the counter at 0x414,
 * then set a position (0x200-0x208), an angle (0x1F4) and a slot id
 * through func_09AC5520_game_task. VObj is a placeholder class for the
 * final virtual call (slot 0x88).
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" void func_09AD8638_game_task(UnkObj_A *self);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_09AC5520_game_task(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern "C" u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern "C" void func_08865E40(UnkObj_A *);
extern "C" void func_09AC8CF8_game_task(UnkObj_A *o, char *ang);
extern "C" void func_09B05A60_game_task(char *, s8, s8);
extern "C" void func_09B05D98_game_task(char *, s8, s8);
extern "C" void func_09B05B28_game_task(char *, s8);
extern "C" void func_09B05E68_game_task(char *, s8);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))
#define SB(o, k) (*(s8 *)((o) + (k)))

extern "C" void func_09B038F8_game_task(char *o) {
    char *q;
    u8 st;
    s32 t;

    B(o, 0x4B4) = 5;
    H(o, 0x35E) = 5;
    H(o, 0x2BA) = 5;
    q = o + 0x790;
    st = B(o, 0x1D5);
    switch (st) {
    case 0:
        B(o, 0x1D5) = st + 1;
        func_09AD8638_game_task((UnkObj_A *)o);
        W(o, 0x410) &= ~2;
        W(o, 0x410) &= ~1;
        B(o, 0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)o, 0xB, 0, 0);
        F(o, 0x200) = 12267.0f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 11254.0f;
        W(o, 0x1F4) = 0x85B0;
        W(o, 0x414) = 0x1BC;
        break;
    case 1:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 8747.0f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 6180.0f;
        W(o, 0x1F4) = 0xC2AC;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EC, 0, 0x3C, 0);
        W(o, 0x414) = 0x80;
        break;
    case 2:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x15, 0x28, 0, 0);
        W(o, 0x414) = 0x25;
        break;
    case 3:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x414) = 0x11;
        break;
    case 4:
        if (--W(o, 0x414) >= 0) {
            W(o, 0x1F4) += 0x101;
        }
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x16, 0, 0, 0);
        F(o, 0x200) = 12933.0f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 10907.0f;
        W(o, 0x1F4) = 0x5B4F;
        W(o, 0x414) = 0;
        H(q, 4) = 0;
        break;
    case 5:
        H(q, 4)++;
        if (!func_08864348(40.0f, (UnkObj_A_80 *)(o + 0x80), 0)) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3FD, 0x14, 0, 0);
        break;
    case 6:
        if (++H(q, 4) >= 0x33) {
            W(o, 0x1F4) += 0x100;
        }
        if (H(q, 4) < 0x73) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F5, 0xA, 0, 0);
        break;
    case 7:
        if (++H(q, 4) < 0x79) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 12673.0f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 11494.0f;
        W(o, 0x1F4) = 0xA4B2;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F5, 0, 0x37, 0);
        H(q, 4) = 0;
        W(o, 0x414) = 0x23;
        break;
    case 8:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 11615.2998f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 10181.0f;
        W(o, 0x1F4) = 0xBEF0;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F5, 0, 0x13, 0);
        W(o, 0x414) = 0x33;
        break;
    case 9:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x427, 6, 0, 0);
        W(q, 0x68) = 0;
        W(q, 0x60) = 0;
        W(q, 0x64) = W(o, 0x1F4);
        func_09B05A60_game_task(o, SB(o, 0x4AE), 0);
        func_09B05D98_game_task(o, SB(o, 0x4AE), 0);
        func_08865E40((UnkObj_A *)o);
        W(o, 0x414) = 0x14;
        break;
    case 10:
        W(o, 0x414)--;
        func_09B05B28_game_task(o, SB(o, 0x4AE));
        func_09AC8CF8_game_task((UnkObj_A *)o, q + 0x60);
        func_09B05E68_game_task(o, SB(o, 0x4AE));
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x428, 6, 0, 0);
        W(o, 0x414) = 0x56;
        break;
    case 11:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 8363.09961f;
        F(o, 0x204) = -123.75f;
        F(o, 0x208) = 9723.5f;
        W(o, 0x1F4) = 0xA801;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F5, 0, 0x26, 0);
        W(o, 0x414) = 0x14;
        break;
    case 12:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x427, 8, 0, 0);
        func_08865E40((UnkObj_A *)o);
        W(q, 0x68) = 0;
        W(q, 0x60) = 0;
        W(q, 0x64) = W(o, 0x1F4);
        func_09B05A60_game_task(o, SB(o, 0x4AE), 2);
        func_09B05D98_game_task(o, SB(o, 0x4AE), 2);
        W(o, 0x414) = 0x14;
        break;
    case 13:
        W(o, 0x414)--;
        func_09B05B28_game_task(o, SB(o, 0x4AE));
        func_09B05E68_game_task(o, SB(o, 0x4AE));
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x414) = 0x6E;
        break;
    case 14:
        t = --W(o, 0x414);
        if (t < 100) {
            B(o, 0x230) = (u32)(255.0f * ((f32)t / 100.0f));
        }
        if (W(o, 0x414) > 0) {
            break;
        }
        W(o, 0x638) &= ~0x8000;
        ((VObj *)o)->vfunc_88(5, 3, 4);
        break;
    }
}

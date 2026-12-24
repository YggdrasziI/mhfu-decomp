/* unit_09ADEC68: 0x09ADEC68-0x09ADF658, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADEC68_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09ADEC68_game_task (game_task.ovl, ULES01213): scripted sequence
 * driven by the step byte at 0x1D5 (20 steps, jump table
 * jtbl_09C0D240_game_task). Each step waits for the counter at 0x414,
 * then sets a position (0x200-0x208), an angle (0x1F4) and three slot ids
 * through func_09AC5520_game_task. VObj is a placeholder class for the
 * final virtual call (slot 0x88).
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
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

extern Unk08A62C7C *D_08A62C7C;

extern "C" void func_09AD8638_game_task(UnkObj_A *self);
extern "C" void func_09AC5520_game_task(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
extern "C" void func_08865A64(UnkObj_A *, u32);
extern "C" void func_08865A9C(UnkObj_A *, u32);
extern "C" void func_0886AB7C(Unk08A62C7C *, UnkObj_A *);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

extern "C" void func_09ADEC68_game_task(char *o) {
    u8 st;

    B(o, 0x4B4) = 5;
    H(o, 0x35E) = 5;
    H(o, 0x2BA) = 5;
    W(o, 0x410) &= ~1;
    st = B(o, 0x1D5);
    switch (st) {
    case 0:
        B(o, 0x1D5) = st + 1;
        F(o, 0x200) = 11629.7002f;
        F(o, 0x204) = -88.0f;
        F(o, 0x208) = 10779.0f;
        W(o, 0x1F4) = 0x35D5;
        W(o, 0x410) &= ~2;
        func_09AD8638_game_task((UnkObj_A *)o);
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EA, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B2, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57A, 0, 0, 2);
        W(o, 0x414) = 0x11C;
        break;
    case 1:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 14666.9004f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 11136.0f;
        W(o, 0x1F4) = 0x111;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0, 2);
        F(o, 0x4B0) = 0.5f;
        W(o, 0x414) = 0x9A;
        break;
    case 2:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0xC, 4, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0xC, 4, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0xC, 4, 2);
        W(o, 0x414) = 0x16;
        break;
    case 3:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 12154.4004f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 10409.5996f;
        W(o, 0x1F4) = 0x111;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0x12, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0x12, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0x12, 2);
        W(o, 0x414) = 0x5B;
        break;
    case 4:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x638) &= ~0x8000;
        W(o, 0x4) |= 4;
        W(o, 0x414) = 0x5B;
        break;
    case 5:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 12032.0f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 10310.0f;
        W(o, 0x1F4) = 0xEDDF;
        F(o, 0x4B0) = 1.0f;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0x14, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0x14, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0x14, 2);
        W(o, 0x414) = 0x14;
        W(o, 0x638) |= 0x8000;
        W(o, 0x4) &= ~4;
        break;
    case 6:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x638) &= ~0x8000;
        W(o, 0x4) |= 4;
        W(o, 0x414) = 0x60;
        break;
    case 7:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 12131.0f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 10687.2998f;
        W(o, 0x1F4) = 0x2666;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3FE, 0, 0x14, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4C6, 0, 0x14, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x58E, 0, 0x14, 2);
        W(o, 0x414) = 0x15;
        W(o, 0x638) |= 0x8000;
        W(o, 0x4) &= ~4;
        break;
    case 8:
        if (--W(o, 0x414) >= 0x10) {
            W(o, 0x1F4) += 0xFBBD;
        }
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3FA, 6, 0x12, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4C2, 6, 0x12, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x58A, 6, 0x12, 2);
        W(o, 0x414) = 0x20;
        break;
    case 9:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x638) &= ~0x8000;
        W(o, 0x4) |= 4;
        W(o, 0x414) = 0x3D;
        break;
    case 10:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 12570.2461f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 13051.4863f;
        W(o, 0x1F4) = 0x800;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F3, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BB, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x583, 0, 0, 2);
        W(o, 0x414) = 0x33;
        W(o, 0x638) |= 0x8000;
        W(o, 0x4) &= ~4;
        break;
    case 11:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x638) &= ~0x8000;
        W(o, 0x4) |= 4;
        W(o, 0x414) = 0x34;
        break;
    case 12:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 14091.9053f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 15531.5596f;
        W(o, 0x1F4) = 0x14CD;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F6, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BE, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x586, 0, 0, 2);
        F(o, 0x4B0) = 0.0f;
        W(o, 0x638) |= 0x8000;
        W(o, 0x4) &= ~4;
        W(o, 0x414) = 0x23;
        break;
    case 13:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x4B0) = 1.0f;
        W(o, 0x414) = 0xD;
        break;
    case 14:
        W(o, 0x414)--;
        func_08865A64((UnkObj_A *)o, 0x20000);
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EC, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B4, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57C, 4, 0, 2);
        W(o, 0x414) = 0xF;
        break;
    case 15:
        W(o, 0x414)--;
        func_08865A64((UnkObj_A *)o, 0x20000);
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F7, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BF, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x587, 4, 0, 2);
        func_08865A9C((UnkObj_A *)o, 0x20000);
        W(o, 0x414) = 0x1F;
        break;
    case 16:
        if (--W(o, 0x414) >= 0x10) {
            W(o, 0x1F4) += 0x444;
        }
        if (W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F3, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BB, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x583, 4, 0, 2);
        W(o, 0x414) = 7;
        break;
    case 17:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        F(o, 0x200) = 13290.5781f;
        F(o, 0x204) = 0.0f;
        F(o, 0x208) = 14851.5068f;
        W(o, 0x1F4) = 0x2000;
        func_09AC5520_game_task((UnkObj_A *)o, 0x427, 0, 0x40, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4EF, 0, 0x40, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x5B7, 0, 0x40, 2);
        F(o, 0x4B0) = 0.0f;
        W(o, 0x414) = 0x3D;
        break;
    case 18:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        W(o, 0x638) &= ~0x8000;
        W(o, 0x4) |= 4;
        W(o, 0x414) = 0xD7;
        break;
    case 19:
        if (--W(o, 0x414) > 0) {
            break;
        }
        B(o, 0x1D5)++;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        ((VObj *)o)->vfunc_88(5, 4, 4);
        break;
    }
}

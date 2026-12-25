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

extern "C" void func_09ADEC68_game_task(Unk09AC46B0 *o) {
    u8 st;

    o->unk4B4 = 5;
    o->unk35E = 5;
    o->unk2BA = 5;
    o->unk410 &= ~1;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk200 = 11629.7002f;
        o->unk204 = -88.0f;
        o->unk208 = 10779.0f;
        o->unk1F4 = 0x35D5;
        o->unk410 &= ~2;
        func_09AD8638_game_task((UnkObj_A *)o);
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EA, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B2, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57A, 0, 0, 2);
        o->unk414 = 0x11C;
        break;
    case 1:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 14666.9004f;
        o->unk204 = 0.0f;
        o->unk208 = 11136.0f;
        o->unk1F4 = 0x111;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0, 2);
        o->unk4B0 = 0.5f;
        o->unk414 = 0x9A;
        break;
    case 2:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0xC, 4, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0xC, 4, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0xC, 4, 2);
        o->unk414 = 0x16;
        break;
    case 3:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 12154.4004f;
        o->unk204 = 0.0f;
        o->unk208 = 10409.5996f;
        o->unk1F4 = 0x111;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0x12, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0x12, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0x12, 2);
        o->unk414 = 0x5B;
        break;
    case 4:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0x5B;
        break;
    case 5:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 12032.0f;
        o->unk204 = 0.0f;
        o->unk208 = 10310.0f;
        o->unk1F4 = 0xEDDF;
        o->unk4B0 = 1.0f;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EE, 0, 0x14, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B6, 0, 0x14, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57E, 0, 0x14, 2);
        o->unk414 = 0x14;
        o->unk638 |= 0x8000;
        o->unk4 &= ~4;
        break;
    case 6:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0x60;
        break;
    case 7:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 12131.0f;
        o->unk204 = 0.0f;
        o->unk208 = 10687.2998f;
        o->unk1F4 = 0x2666;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3FE, 0, 0x14, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4C6, 0, 0x14, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x58E, 0, 0x14, 2);
        o->unk414 = 0x15;
        o->unk638 |= 0x8000;
        o->unk4 &= ~4;
        break;
    case 8:
        if (--o->unk414 >= 0x10) {
            o->unk1F4 += 0xFBBD;
        }
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3FA, 6, 0x12, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4C2, 6, 0x12, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x58A, 6, 0x12, 2);
        o->unk414 = 0x20;
        break;
    case 9:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0x3D;
        break;
    case 10:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 12570.2461f;
        o->unk204 = 0.0f;
        o->unk208 = 13051.4863f;
        o->unk1F4 = 0x800;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F3, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BB, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x583, 0, 0, 2);
        o->unk414 = 0x33;
        o->unk638 |= 0x8000;
        o->unk4 &= ~4;
        break;
    case 11:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0x34;
        break;
    case 12:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 14091.9053f;
        o->unk204 = 0.0f;
        o->unk208 = 15531.5596f;
        o->unk1F4 = 0x14CD;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F6, 0, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BE, 0, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x586, 0, 0, 2);
        o->unk4B0 = 0.0f;
        o->unk638 |= 0x8000;
        o->unk4 &= ~4;
        o->unk414 = 0x23;
        break;
    case 13:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk4B0 = 1.0f;
        o->unk414 = 0xD;
        break;
    case 14:
        o->unk414--;
        func_08865A64((UnkObj_A *)o, 0x20000);
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3EC, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4B4, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x57C, 4, 0, 2);
        o->unk414 = 0xF;
        break;
    case 15:
        o->unk414--;
        func_08865A64((UnkObj_A *)o, 0x20000);
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F7, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BF, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x587, 4, 0, 2);
        func_08865A9C((UnkObj_A *)o, 0x20000);
        o->unk414 = 0x1F;
        break;
    case 16:
        if (--o->unk414 >= 0x10) {
            o->unk1F4 += 0x444;
        }
        if (o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_09AC5520_game_task((UnkObj_A *)o, 0x3F3, 4, 0, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4BB, 4, 0, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x583, 4, 0, 2);
        o->unk414 = 7;
        break;
    case 17:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk200 = 13290.5781f;
        o->unk204 = 0.0f;
        o->unk208 = 14851.5068f;
        o->unk1F4 = 0x2000;
        func_09AC5520_game_task((UnkObj_A *)o, 0x427, 0, 0x40, 0);
        func_09AC5520_game_task((UnkObj_A *)o, 0x4EF, 0, 0x40, 1);
        func_09AC5520_game_task((UnkObj_A *)o, 0x5B7, 0, 0x40, 2);
        o->unk4B0 = 0.0f;
        o->unk414 = 0x3D;
        break;
    case 18:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        o->unk638 &= ~0x8000;
        o->unk4 |= 4;
        o->unk414 = 0xD7;
        break;
    case 19:
        if (--o->unk414 > 0) {
            break;
        }
        o->unk1D5++;
        func_0886AB7C(D_08A62C7C, (UnkObj_A *)o);
        ((Unk09AC46B0 *)(char *)o)->vfunc_88(5, 4, 4);
        break;
    }
}

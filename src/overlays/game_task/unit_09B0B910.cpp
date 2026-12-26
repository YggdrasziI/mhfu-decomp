/* unit_09B0B910: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0B910_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B0B910_game_task: two-step sequence on p[0x1D5]; step 0 sets up
 * the record at q (+0x30..+0x38, angle from +0x1F4) and a 40-frame countdown
 * at +0x414; step 1 fades the byte at +0x230 (255 * t / 40) and, when the
 * countdown ends, calls the virtual function at vtable offset 0x88. Names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk08A62C7C *D_08A62C7C;
extern "C" s32 func_09AC92B0_game_task(Unk09AC46B0 *p, u8 mode, s16 t);
extern "C" void func_0886AB7C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern "C" void func_09AC5228_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);
extern "C" void func_08865E40(UnkObj_A *p);
extern "C" void func_09AC8DE0_game_task(UnkObj_A *p, s32 *q);

extern "C" void func_09B0B910_game_task(Unk089BC65C *p, Unk089BC65C_790 *q) {
    u8 st;

    p->unk575 = 2;
    func_09AC92B0_game_task(p, 0, 0);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        q->unk82 = 1;
        func_0886AB7C(D_08A62C7C, p);
        p->unk280 = 2;
        func_09AC5228_game_task(p, 0x2D, 0, 0);
        p->unk276 = 1;
        q->unk30 = 0;
        q->unk34 = (u16)(p->unk1F4 - 0x4000);
        q->unk38 = 0;
        func_08865E40(p);
        *(s32 *)&p->unk240.y = 0x41BACCCD; /* 23.35f */
        *(s32 *)&p->unk240.z = 0xC1D80000; /* -27.0f */
        *(s32 *)&p->unk250.y = 0xC0000000; /* -2.0f */
        p->unk414 = 0x28;
        break;
    case 1:
        func_09AC8DE0_game_task(p, &q->unk30);
        if (--p->unk414 <= 0) {
            p->unk230 = 0;
            p->unk638 &= ~0x8000;
            p->unk1D5 += 1;
            p->vfunc_88(5, 4, 4);
        } else {
            p->unk230 = (u32)(255.0f * ((f32)p->unk414 / 40.0f));
        }
        break;
    }
}

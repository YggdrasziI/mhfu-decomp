/* unit_09AA0600: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA0600_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

/* VObj: placeholder class; the method at vtable offset 0x6C is called. */
#define W(o, k) (*(s32 *)((char *)(o) + (k)))
#define H(o, k) (*(s16 *)((char *)(o) + (k)))
#define B(o, k) (*(u8 *)((char *)(o) + (k)))

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09A6F4C0_game_task(Unk09A652A0 *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(Unk09A652A0 *, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09AA9148_game_task(Unk09A652A0 *);
void func_09AA0600_game_task(Unk09A652A0 *o);
}

void func_09AA0600_game_task(Unk09A652A0 *o)
{
    u8 st;

    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        W(o, 0x3F4) = 0;
        func_088D5C74(o, 10, 8, 0);
        func_09A6F4C0_game_task(o, 1, 0, 0);
        W(o, 0x410) &= ~8;
        func_08865A64(o, 0x1000);
        W(o, 0x614) |= 4;
        o->unk414 = 0xF;
        return;
    case 1:
    default:
        break;
    }

    if (o->unk414 > 0) {
        o->unk414--;
    }
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
        if ((W(o, 0x484) & 0x4000) && H(o, 0x55A) >= 0x4B) {
            o->vfunc_6C(0, 0x2D, 4);
            return;
        }
        func_09AA9148_game_task((Unk09A652A0 *)o);
    }
}

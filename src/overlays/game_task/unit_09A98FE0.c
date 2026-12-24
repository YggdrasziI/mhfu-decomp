/* unit_09A98FE0: 0x09A98FE0-0x09A99128, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A98FE0_game_task.
 */
#include "unk_objects.h"

/* func_09A98FE0_game_task (game_task.ovl, ULES01213) */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_xform(char *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern void func_09A99ED8_game_task(Unk09A652A0 *);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A9A208_game_task(Unk09A652A0 *, s32);
extern u8 func_09A9A870_game_task(Unk09A652A0 *);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09A98FE0_game_task(UnkObj_A *o) {
    Vec in;
    Vec out;

    func_09A99ED8_game_task((Unk09A652A0 *)o);
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk414 = 0x14;
        H((char *)o, 0x630) = 0x1E;
        func_088D5C74(o, 0x34, 4, 0);
        func_08865CEC(o, 0);
        func_09A6F4C0_game_task(o, 0, 0, 0);
        func_08865A64(o, 0x1000);
        func_09A9A208_game_task((Unk09A652A0 *)o, 1);
        break;
    default:
    case 1:
        if ((u8)func_09A9A870_game_task((Unk09A652A0 *)o) == 1) {
            in.z = 2.0f;
            in.x = 0.0f;
            in.y = 0.0f;
            in.w = 0.0f;
            vec_xform((char *)o + 0x10, &in, &out);
            o->unk200 += out.x;
            o->unk208 += out.z;
        }
        if (o->unk414 > 0) {
            o->unk414--;
        }
        func_09A9A208_game_task((Unk09A652A0 *)o, 1);
        break;
    }
}

/* unit_09A90348: 0x09A90348-0x09A904F0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A90348_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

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

extern Unk089CC438 *D_089CC438;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_08865A64(UnkObj_A *, s32);
extern s32 func_088D852C(UnkObj_A *, u16, f32, f32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A90900_game_task(Unk09A652A0 *, s32);
extern void func_09C9A5F0(u8, Unk09A652A0 *);

#define F(o, k) (*(f32 *)((o) + (k)))
#define W(o, k) (*(s32 *)((o) + (k)))
#define H(o, k) (*(s16 *)((o) + (k)))
#define UH(o, k) (*(u16 *)((o) + (k)))
#define B(o, k) (*(u8 *)((o) + (k)))

void func_09A90348_game_task(Unk09A652A0 *o) {
    Vec in;
    Vec out;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        if (B((char *)o, 0x4E0) == 0) {
            func_088D5C74((UnkObj_A *)o, 0x35, 4, 0);
        } else {
            func_088D5C74((UnkObj_A *)o, 0x3B, 4, 0);
        }
        o->unk414 = 0x14;
        H((char *)o, 0x630) = 0x1E;
        func_08865CEC((UnkObj_A *)o, 0);
        func_09A6F4C0_game_task((UnkObj_A *)o, 0, 0, 0);
        func_08865A64((UnkObj_A *)o, 0x2000200);
        break;
    default:
    case 1:
        if (func_088D852C((UnkObj_A *)o, 0, 85.0f, -60.0f) != 0) {
            H((char *)o, 0x320) = o->unk1F4;
            func_09A67778_game_task((UnkObj_A *)o, 2, 0x21, 0);
            return;
        }
        in.z = 5.0f;
        in.x = 0.0f;
        in.y = 0.0f;
        in.w = 0.0f;
        vec_xform((char *)o + 0x10, &in, &out);
        o->unk200 += out.x;
        o->unk208 += out.z;
        if (o->unk414 > 0) {
            o->unk414--;
        }
        func_09A90900_game_task(o, 1);
        break;
    }
    if (D_089CC438->unk1C % 10 == 0) {
        func_09C9A5F0(1, o);
    }
}

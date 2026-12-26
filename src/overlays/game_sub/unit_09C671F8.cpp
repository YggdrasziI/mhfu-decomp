/* unit_09C671F8: 0x09C671F8-0x09C67344, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C671F8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09C671F8_game_sub: when owner is set and func_08865BAC(owner) is
 * true, allocates an object with func_09C2DFC8_game_sub, initialises it
 * (func_09C56ED8_game_sub), stores the owner, two bytes, the scale, copies
 * the owner's vector at +0x200 to +0x10, sets the vector at +0x240 to
 * (s, s, s, 0), stores f13 at +0x14, and pushes it at the head of the
 * list at D_09D19760_game_sub + 0x19030 (count at +0x19034). */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern u8 func_08865BAC(UnkObj_A *);
extern Unk089BDCB0 *func_09C2DFC8_game_sub(Unk09D19760 *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

void func_09C671F8_game_sub(char *owner, u8 a1, u8 a2, f32 scale, f32 f13) {
    Unk089BDCB0 *o;
    Unk09D19760 *w;

    if (owner != 0 && (func_08865BAC((UnkObj_A *)owner) & 0xFF)) {
        o = func_09C2DFC8_game_sub(D_09D19760_game_sub);
        if (o != 0) {
            (o)->func_09C56ED8_game_sub();
            o->unkC = (UnkObj_A *)owner;
            o->unk24 = a1;
            o->unk2B = a2;
            o->unk3C = scale;
            vec_copy((Vec *)(owner + 0x200), &o->unk10);
            vec_set(&o->unk240, scale, scale, scale, 0.0f);
            o->unk10.y = f13;
            w = D_09D19760_game_sub;
            o->unk8 = 0;
            o->unk4 = 0;
            if (w->unk19030.unk0 != 0) {
                o->unk4 = w->unk19030.unk0;
                w->unk19030.unk0->unk8 = o;
            }
            w->unk19030.unk0 = o;
            w->unk19030.unk4++;
        }
    }
}

}

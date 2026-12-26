/* unit_09CB14D0: 0x09CB14D0-0x09CB1700, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB14D0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_lists.h"
#pragma exceptions off

/* func_09CB14D0_game_sub: allocates an object (func_09C307D8_game_sub),
 * initialises it (func_09C56ED8_game_sub), stores its parameters, pushes it
 * at the head of the list at D_09D19760_game_sub + 0x19030 (count at
 * +0x19034); for kind 4 sets its position from a rotated offset and calls
 * func_09ACB3E0. Field names are hypotheses read from the code.
 */

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk09D19760 *D_09D19760_game_sub;
extern Unk089BE0C0 *func_09C307D8_game_sub(Unk09D19760 *);
extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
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

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void func_09CB14D0_game_sub(s32 a, Unk09AC46B0 *owner, Vec *pos, f32 x, f32 y, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, u8 i) {
    Unk089BE0C0 *o;
    Unk09D19760 *gl;
    char *own;
    Vec v;

    o = func_09C307D8_game_sub(D_09D19760_game_sub);
    if (o != 0) {
        o->func_09C56ED8_game_sub();
        o->unk60 = a;
        o->unkC = (UnkObj_A *)owner;
        vec_copy(&o->unk70, pos);
        o->unk64 = x;
        o->unk68 = y;
        o->unk6C = c;
        o->unk80 = d;
        o->unk84 = e;
        o->unk88 = f;
        o->unk8C = g;
        o->unk90 = h;
        o->unk94 = 0;
        o->unk98 = i;
        gl = D_09D19760_game_sub;
        o->unk8 = 0;
        o->unk4 = 0;
        if (gl->unk19030.unk0 != 0) {
            o->unk4 = gl->unk19030.unk0;
            gl->unk19030.unk0->unk8 = o;
        }
        gl->unk19030.unk0 = o;
        gl->unk19030.unk4++;
        switch (o->unk60 & 0xF) {
        case 4:
            own = ((char *)o->unkC);
            vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
            vec_rot_y(&v, o->unk68);
            vec_add(&o->unk70, &v, &o->unk10);
            func_09ACB3E0((UnkObj_A *)own, o->unk88, o->unk8C, func_08866284((UnkObj_A *)own), 1, &o->unk10, o->unk90);
            break;
        }
    }
}

}

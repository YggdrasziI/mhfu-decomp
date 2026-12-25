/* func_09D1F9D8_em07 (em07.ovl, ULES01213) */
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09C18FD0 *D_09C18FD0;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09B63588(Unk09C18FD0 *, Unk09AC46B0 *, Vec *, s32);
extern void func_09D1EC00_em07(Unk09AC46B0 *);
extern void func_09D21280_em07(Unk09AC46B0 *);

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

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

static inline u16 get_id(Unk09AC46B0 *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

void func_09D1F9D8_em07(Unk09AC46B0 *p) {
    Vec v;
    f32 w;
    f32 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 0;
        func_09AC5228((UnkObj_A *)p, 0xE, 0, 0);
        break;
    case 1:
        if (!((p->unk80.unk10[0].unk2C & 1) ? 1 : 0)) {
            p->unk1D5 += 1;
            func_09D1EC00_em07((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        t = 160.0f;
        w = 1.0f;
        if (func_08864348(&p->unk80, 0, t)) {
            if (get_id(p) == 0xB) {
                vec_set(&v, 13300.0f, 1700.0f, 20100.0f, 1.0f);
                func_09B63588(D_09C18FD0, p, &v, 0x44);
                func_09D21280_em07(p);
            }
            if (get_id(p) == 0xC) {
                vec_set(&v, 7300.0f, 1700.0f, 11700.0f, w);
                func_09B63588(D_09C18FD0, p, &v, 0x45);
                func_09D21280_em07(p);
            }
            if (get_id(p) == 0x1E) {
                vec_set(&v, 14600.0f, 1700.0f, 23700.0f, w);
                func_09B63588(D_09C18FD0, p, &v, 0x46);
                func_09D21280_em07(p);
            }
        }
        break;
    }
}

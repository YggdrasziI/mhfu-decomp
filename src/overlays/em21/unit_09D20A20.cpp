/* unit_09D20A20: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D20A20_em21.
 * C++ for the virtual call.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1E460_em21(Unk089BB990 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28560_em21(Unk089BB990 *, f32);
extern u8 func_09D288F0_em21(Unk089BB990 *, u8);
extern void func_09D1E418_em21(Unk089BB990 *);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09D20A20_em21(Unk089BB990 *p) {
    Unk089BB990_790 *q = &p->unk790;
    f32 t;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09D1E460_em21(p, 4, 0);
        func_08865E40(p);
        func_09AC5228(p, 0x77, 0, 0);
        p->unk240.y = 130.0f;
        p->unk240.z = 70.0f;
        p->unk250.y = -4.0f;
        if (p->unk637) {
            t = p->unk76C / p->unk240.z;
            p->unk240.y = (p->unk5D0.y - p->unk200.y) / t - (p->unk250.y * t) / 2.0f;
        }
        if (conv_id(p->unk29A) == 0x52) {
            if (p->unk240.y > 100.0f) {
                p->unk240.y = 100.0f;
            }
        }
        q->unk20 = 0;
        q->unk28 = 0;
        break;
    case 1:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (p->unk200.y >= p->unk2A0) {
            if (p->unk280 == 4) {
                func_09D28560_em21(p, 8.0f);
            }
            p->unk280 = 2;
        }
        if (p->unk240.y < 0.0f) {
            if (func_09D288F0_em21(p, 1) == 1) {
                if (p->unk200.y < p->unk2A0) {
                    p->unk1D5++;
                    p->unk200.y = p->unk2A0;
                    p->unk280 = 4;
                    p->unk240.y = 0.0f;
                    p->unk250.y = 0.0f;
                    func_09AC5228(p, 0x67, 10, 0);
                    p->unk76C = 1000.0f;
                    p->unk414 = 60;
                    p->unk250.z = (p->unk76C - (f32)p->unk414 * p->unk240.z) / (f32)(p->unk414 * p->unk414 / 2);
                    func_09D28560_em21(p, 8.0f);
                }
            } else if (p->unk200.y < p->unk2CC) {
                p->unk1D5 = 0x63;
                p->unk200.y = p->unk2CC;
                p->vfunc_88(0, 4, 4);
            }
        }
        break;
    case 2:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        p->unk76C -= p->unk240.z;
        if (p->unk76C <= 0.0f || p->unk240.z <= 0.0f) {
            p->unk1D5++;
            func_09D1E418_em21(p);
        }
        break;
    case 0x63:
        if (p->unk6DB) {
            p->unk200.y = p->unk2CC;
            p->vfunc_88(0, 4, 4);
        }
        break;
    }
}

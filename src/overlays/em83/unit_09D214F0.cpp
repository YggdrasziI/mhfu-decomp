/* unit_09D214F0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D214F0_em83.
 * C++ for the virtual call. Speed setting: 0.8f is built in registers.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Vec3 {
    f32 x, y, z, w; /* w is never written here */
};

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1E958_em83(Unk089BB4A4 *, u8, u8);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC8DE0(Unk09AC46B0 *, s32 *);
extern void func_09D28A78_em83(Unk09AC46B0 *, s32);
extern void func_09D28420_em83(Unk089BB4A4 *, s32, s32);
extern s32 func_09D28EA0_em83(Unk089BB4A4 *p, u8 flag);
extern void func_09D2B638_em83(Unk089BB4A4 *, Vec3 *);
extern void func_09D1E8D0_em83(Unk089BB4A4 *, s32);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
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

extern "C" void func_09D214F0_em83(Unk089BB4A4 *p, s32 kind) {
    Unk089BB4A4_790 *q = &p->unk790;
    Vec3 v;

    switch (p->unk1D5) {
    case 0:
        p->unk410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_08865E40(p);
        p->unk240.y = 130.0f;
        if (conv_id(p->unk29A) == 0x72) {
            p->unk240.y *= 0.8f;
        }
        p->unk240.z = 70.0f;
        p->unk250.y = -4.0f;
        q->unk20 = 0;
        q->unk28 = 0;
        if (kind == 1) {
            p->unk4C0 = 2;
            p->unk280 = 0;
            p->unk240.z = 0.0f;
            p->unk1D5++;
            p->unk414 = 20;
            func_09AC5228(p, 0x64, 0, 0);
        } else {
            p->unk1D5 = 3;
            p->unk414 = 0;
            func_09AC5228(p, 0x77, 0, 0);
        }
        break;
    case 1:
        v.x = p->unk200.x;
        v.y = p->unk2A0;
        v.z = p->unk200.z;
        func_09D2B638_em83(p, &v);
        p->unk1D5++;
    case 2:
        p->unk4C0 = 2;
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AC5228(p, 0x77, 0, 0);
        }
        break;
    case 3:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        if (kind == 1 && p->unk1D6 == 0) {
            p->unk4C0 = 2;
        }
        if (p->unk200.y >= p->unk2A0) {
            if (p->unk1D6 == 0) {
                p->unk1D6++;
                if (kind == 0) {
                    if (p->unk280 == 4) {
                        func_09D28A78_em83(p, 0);
                    }
                } else {
                    func_09D28420_em83(p, 0x1E, 0);
                }
                p->unk280 = 2;
            }
        }
        if (p->unk240.y < 0.0f) {
            if ((u8)func_09D28EA0_em83(p, 1) == 1) {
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
                    if (kind == 0) {
                        func_09D28A78_em83(p, 0);
                    }
                }
            } else if (p->unk200.y < p->unk2CC) {
                p->unk1D5 = 0x63;
                p->unk200.y = p->unk2CC;
                p->vfunc_88(1, 4, 4);
            }
        }
        break;
    case 4:
        q->unk24 = p->unk1F4;
        func_09AC8DE0(p, &q->unk20);
        p->unk76C -= p->unk240.z;
        if (p->unk76C <= 0.0f || p->unk240.z <= 0.0f) {
            p->unk1D5++;
            func_09D1E8D0_em83(p, kind);
        }
        break;
    case 0x63:
        if (p->unk6DB) {
            p->unk200.y = p->unk2CC;
            p->vfunc_88(1, 4, 4);
        }
        break;
    }
}

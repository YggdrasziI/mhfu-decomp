/* func_09D20400_em55 (em55.ovl, ULES01213) */
#include "unk_camera.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

extern s8 D_089AA1C8[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_08866284(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_09C58D68(char *, s32, s32, s32, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_08813024(Unk089CBBE4 *, s32, UnkObj_A *, s8);

extern Unk089CBBE4 *D_089CBBE4;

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

static inline u16 get_id(UnkObj_A *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

void func_09D20400_em55(UnkObj_A *p, s32 flag) {
    Vec v;

    switch (get_id(p)) {
    case 0xC:
        v.x = 7300.0f;
        if (flag) {
            v.y = 1500.0f;
        } else {
            v.y = 500.0f;
        }
        v.z = 12400.0f;
        break;
    case 0x1C:
        v.x = 10900.0f;
        v.y = 500.0f;
        v.z = 20158.0f;
        break;
    case 0xB0:
        v.x = 10069.0f;
        v.y = 1630.0f;
        v.z = 16847.0f;
        break;
    default:
        v.x = 7300.0f;
        v.y = 1500.0f;
        v.z = 12400.0f;
        break;
    }
    func_09ACB3E0(p, 0x45, D_089AA1C8[p->unk1E8], func_08866284(p), 0, &v, 0xA);
    func_09ACB3E0(p, 0x44, D_089AA1C8[p->unk1E8], func_08866284(p), 0, &v, 0xA);
    func_09C58D68((char *)p, 0, 9, 0, &v, 3.0f);
    func_09C58D68((char *)p, 0, 9, 1, &v, 3.0f);
    func_09C6F590(p, &v, 0x22, 30.0f);
    func_08813024(D_089CBBE4, 2, p, 2);
}

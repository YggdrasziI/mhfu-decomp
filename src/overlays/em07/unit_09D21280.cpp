/* func_09D21280_em07 (em07.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09C58D68(char *, s32, s32, s32, Vec *, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
void func_09D21280_em07(Unk089BE7F0 *p);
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

void func_09D21280_em07(Unk089BE7F0 *p) {
    Vec v;

    switch (get_id(p)) {
    case 0xB:
        v.x = 14000.0f;
        v.y = 1700.0f;
        v.z = 20500.0f;
        break;
    case 0xC:
        v.x = 7300.0f;
        v.y = 1500.0f;
        v.z = 12400.0f;
        break;
    case 0x1E:
        v.x = 15000.0f;
        v.y = 1700.0f;
        v.z = 23000.0f;
        break;
    default:
        v.x = 7300.0f;
        v.y = 1500.0f;
        v.z = 12400.0f;
        break;
    }
    func_09C58D68((char *)p, 0, 9, 0, &v, 1.0f);
    func_09C58D68((char *)p, 0, 9, 1, &v, 1.0f);
    func_09C6F590(p, (Vec *)((char *)p + 0x200), 0x22, 10.0f);
}

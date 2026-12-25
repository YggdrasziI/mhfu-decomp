/* unit_09D3DB68: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3DB68_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_09C60E48(UnkObj_A *, s32, u8, Vec *, f32);
void func_09D3DB68_em75(Unk089BB69C *p);
}

void func_09D3DB68_em75(Unk089BB69C *p) {
    Vec v;
    s32 kind;

    if (D_089CC438->unk1C % 60 == 0) {
        if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
            v.x = 0.0f;
            v.y = 100.0f;
            v.z = 0.0f;
            kind = 0x24;
        } else {
            v.x = 0.0f;
            v.y = 100.0f;
            v.z = 100.0f;
            kind = 0x20;
        }
        func_09C60E48(p, 3, kind, &v, 2.0f);
    }
}

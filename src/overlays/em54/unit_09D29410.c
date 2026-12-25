/* unit_09D29410: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29410_em54.
 */
#include "unk_quest.h"
#include "unk_objects.h"

/* Three-step sequence on the byte at +0x1D5. Names are hypotheses. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk08A62C7C *D_08A62C7C;
extern void func_09AD8708(UnkObj_A *p, int b);
extern void func_0886AD58(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09AD86F8(UnkObj_A *p);
extern void func_09AC5228(UnkObj_A *p, s32 a1, s32 a2, s32 a3);
extern void func_09AC73B0(UnkObj_A *p, s32 a1);
extern void func_09ACD390(f32, UnkObj_A *, s32, Vec *);

void func_09D29410_em54(Unk09AC46B0 *p) {
    Vec v;
    u8 st;

    func_09AD8708((UnkObj_A *)p, 0);
    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk410 &= ~2;
        func_09AC5228((UnkObj_A *)p, 0x61, 0, 0);
        func_09AC73B0((UnkObj_A *)p, 1);
        func_09ACC480((UnkObj_A *)p);
        func_09AD86F8((UnkObj_A *)p);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 = st + 1;
            func_0886AD58(D_08A62C7C, (UnkObj_A *)p);
        }
        break;
    case 2:
        break;
    }
    v.x = 0.0f;
    v.y = 10.0f;
    v.z = 140.0f;
    func_09ACD390(1.6f, (UnkObj_A *)p, 0x22, &v);
}

/* unit_09D26888: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26888_em15.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define UH(o, off) (*(u16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))
#define F(o, off) (*(f32 *)((char *)(o) + (off)))

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];
extern f32 D_09BCC5A8[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);
extern void func_09AC8EE0(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

void func_09D26888_em15(Unk09AC46B0 *p) {
    s32 idx;
    u16 k;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808[idx];
            k = (k != 0xFFFF) ? k : idx;
            if (k == 0x16) {
                W(p, 0x200) = 0x45B2D000;
                W(p, 0x204) = 0x450FC000;
                W(p, 0x208) = 0x45977000;
                p->unk1F4 = 0x2000;
                p->unk280 = 2;
                func_09AC8EE0((UnkObj_A *)p, 0xF, 0, 0);
                p->unk280 = 2;
                p->vfunc_88(7, 0, 0);
            } else {
                p->unk204 = D_09BCC5A8[p->unk29A];
                p->unk280 = 2;
                p->vfunc_88(2, 1, 0);
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}

}

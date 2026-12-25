/* unit_09D27F88: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D27F88_em40.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#pragma opt_rebuildconditionals off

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
extern f32 D_09BCC5A8[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

void func_09D27F88_em40(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            p->unk204 = D_09BCC5A8[p->unk29A];
            p->unk280 = 2;
            p->vfunc_88(2, 1, 0);
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}

}

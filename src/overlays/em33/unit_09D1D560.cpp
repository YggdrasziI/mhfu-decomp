/* unit_09D1D560: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D560_em33.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_game.h"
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
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE50BC;
extern u16 D_09CE52D4;

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE52D4;
    return (v != 0xFFFF) ? v : 0x5A;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE50BC) {
        return 0x5A;
    }
    return map_id();
}

void func_09D1D560_em33(Unk09AC46B0 *p) {
    s32 idx;
    u16 k;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, (UnkObj_A *)p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808[idx];
            k = (k != 0xFFFF) ? k : idx;
            switch (k) {
            case 9:
                p->unk29A = base_id(D_09A4F060);
                if (p->unk4AE != 1) {
                    W(p, 0x200) = 0x467936CD;
                    W(p, 0x204) = 0x447C8000;
                    W(p, 0x208) = 0x45E1CE66;
                    p->unk1F4 = 0xDA3D;
                } else {
                    W(p, 0x200) = 0x463AB39A;
                    W(p, 0x204) = 0x447C8000;
                    W(p, 0x208) = 0x4678CF33;
                    p->unk1F4 = 0x8A76;
                }
                p->vfunc_88(0, 1, 0);
                break;
            default:
                W(p, 0x200) = 0x463AB39A;
                W(p, 0x204) = 0x447C8000;
                W(p, 0x208) = 0x4678CF33;
                p->unk1F4 = 0x8A76;
                p->vfunc_88(0, 1, 0);
                break;
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}

}

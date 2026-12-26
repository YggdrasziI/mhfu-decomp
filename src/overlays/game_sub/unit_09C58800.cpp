/* unit_09C58800: 0x09C58800-0x09C58AE4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C58800_game_sub.
 * Owns its pointer-to-member constants (12 bytes each, its .data) at 0x09CE5548.
 */
#include "unk_lists.h"
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_game.h"

/* func_09C58800_game_sub, overlay game_sub.ovl (ULES01213)
 * C++: the pointer to member is a local initialised from a constant to a
 * VIRTUAL member: {0, 0x24, 0} (this delta, vtable slot offset, vptr
 * offset), 12 bytes of the unit's .data at 0x09CE5548 (split by splat as
 * D_09CE5548_game_sub + D_09CE5550_game_sub). Offset 0x24 is the eighth
 * virtual function (8-byte vtable header). C is a placeholder class.
 * Speed setting. The quad copy is an inline asm helper (lv.q / sv.q).
 * The test on +0x276 is a one-case switch (beqzl + b to the epilogue).
 */
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct V3 { f32 x, y, z; } V3;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s16 D_09CE54E0_game_sub[];
extern u8 func_08865BAC(UnkObj_A *);
extern char *func_08865F68(UnkObj_A *arg0, s16 arg1);
extern void func_08865F24(UnkObj_A *arg0, Vec *arg1, s16 arg2);
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

void Unk089BDB98::func_09C58800_game_sub() {
    s32 i;
    char *owner;
    s32 j;
    char *r;
    f32 h;

    if (!(bool)(this->unk48 & 2) == false) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk48 |= 0x10;
    for (i = 0; i < this->unk41; i++) {
        this->unk44[i].unk4 |= 4;
    }
    owner = (char *)this->unkC;
    if ((s32)((*(s32 *)(owner + 4) & 4) != 0) == 1) return;
    if ((u8)func_08865BAC((UnkObj_A *)owner) == 0) return;
    switch (this->unkC->unk276) {
    case 0:
        if (this->unkC->unk1E9 != 0 ||
            (s32)(this->unkC->unk1E6 == D_089CC438->unk28) != 1 ||
            (s32)(*(u8 *)((char *)this->unkC + 0x564) != 0) != 1) {
            switch (this->unk24) {
            case 1:
                this->unk10.x = *(f32 *)(func_08865F68((UnkObj_A *)this->unkC, 10) + 0x30);
                this->unk10.y = this->unkC->unk2CC;
                this->unk10.z = *(f32 *)(func_08865F68((UnkObj_A *)this->unkC, 10) + 0x38);
                break;
            case 2:
                for (j = 0; j < this->unk41; j++) {
                    r = func_08865F68((UnkObj_A *)this->unkC, D_09CE54E0_game_sub[j]);
                    *(V3 *)&this->unk44[j].unk10 = *(V3 *)(r + 0x30);
                    h = func_09C3DA00_game_sub(D_09D1A060_game_sub, &this->unk44[j].unk10);
                    if (!(this->unk44[j].unk10.y < h + 8.0f)) {
                        this->unk44[j].unk10.y = h + 5.0f;
                        this->unk44[j].unk4 &= ~4;
                    }
                }
                return;
            default:
                func_08865F24((UnkObj_A *)this->unkC, &this->unk10, 2);
                this->unk10.y = this->unkC->unk2CC;
                break;
            }
            vec_copy(&this->unk10, &this->unk44->unk10);
            this->unk44->unk4 &= ~4;
        }
    }
}
}

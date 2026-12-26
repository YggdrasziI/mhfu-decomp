/* unit_09CBBD58: 0x09CBBD58-0x09CBBF00, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBBD58_game_sub, and its .data
 * at 0x09CF8598 (12 bytes, D_09CF8598_game_sub + D_09CF85A0_game_sub).
 * The pointer to member is a constant {0, -1, &C::m}; C is a placeholder
 * class whose member resolves to func_09CBBCA8_game_sub.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_effects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

struct C { void func_09CBBCA8_game_sub(); };
typedef void (Unk089BACBC::*PMF)();

typedef struct Pos3 {
    f32 x, y, z;
} Pos3;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C4200(Unk09A4F060 *, s32, s32, s32, s32, Vec *, s32, s32, s32, Vec *, u16);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09CBBD58_game_sub */
void Unk089BE230::vfunc_18() {
    s16 t = ++this->unk38;
    if (t >= this->unk34->unk2) {
        this->unk38 = func_088900C4(D_08A631A0, 1) % 128 + 40;
        PMF pm = (PMF)&Unk089BE230::func_09CBBCA8_game_sub;
        if (pm) {
            this->unk1C = pm;
        }
    } else {
        vec_copy(&this->unk34->unk8[this->unk3A], &this->unk40);
        if (this->unk38 == 2) {
            func_088C4200(D_09A4F060, 0, 6, 0x20, 1, &this->unk40, 0, 0x80, this->unk18, 0, this->unk34->unk2);
        }
        switch (this->unk34->unk2 - this->unk38) {
        case 0xF:
        case 0x14:
        case 0x19:
        case 0x1E:
        case 0x23:
            Vec v;
            v.x = this->unk40.x;
            v.y = -10.0f;
            v.z = this->unk40.z;
            func_09C6F4B8_game_sub(&v, 0, 1.75f);
            break;
        }
    }
}

}

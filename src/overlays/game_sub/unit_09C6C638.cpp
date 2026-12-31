/* unit_09C6C638: 0x09C6C638-0x09C6C874, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C638_game_sub.
 * Owns three pointer-to-member constants {0, -1, x} in its .data
 * (0x09CE9ED0-0x09CE9EFC) for func_09C6C878_game_sub, func_09C6CD50_game_sub
 * and func_09C6D5C8_game_sub; their mangled member names are resolved by
 * config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_monsters.h"
#include "unk_main.h"
#include "unk_lists.h"

/* func_09C6C638_game_sub (0x09C6C638, 0x240 bytes), overlay game_sub.ovl.
 * Owns three pointer-to-member constants {0, -1, &C::m} in its .data
 * (D_09CE9ED0_game_sub, D_09CE9EE0_game_sub, D_09CE9EF0_game_sub, 12 bytes
 * each, 16 with padding). Structure and member names are hypotheses.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A631A0 *D_08A631A0;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);
void func_09AB3748(Unk09C121B0 *p, Unk09AB38F0_1 *);
u16 func_088900C4(Unk08A631A0 *, s32);

void Unk089BDD50::func_09C6C638_game_sub() {
    Unk089BDD50_60 *e;
    s16 i;
    f32 x, y, z, w;
    PMF pm1;
    PMF pm2;
    PMF pm3;

    this->unk3A = 0;
    e = this->unk60;
    switch (this->unk2A) {
    case 0:
        this->unk1E0.unk10 = 1500.0f;
        this->unk1E0.unk16 = 1;
        break;
    case 1:
        this->unk1E0.unk10 = 3000.0f;
        this->unk1E0.unk16 = 2;
        break;
    }
    this->unk1E0.unk1A = 0x2B2;
    this->unk1E0.unk18 = this->unk200;
    w = 0.0f;
    z = this->unk10.z;
    y = this->unk10.y;
    x = this->unk10.x;
    {
        f32 *px = &x;
        Vec *dst = &this->unk1E0.unk0;
        f32 *py = &y;
        f32 *pz = &z;
        f32 *pw = &w;
        asm {
            lv.s S000, 0(px)
            lv.s S001, 0(py)
            lv.s S002, 0(pz)
            lv.s S003, 0(pw)
            sv.q C000, 0(dst)
        }
    }
    func_09AB3748(D_09C121B0_game_task, &this->unk1E0);
    for (i = 0; i < 3; i++, e++) {
        e->unk20 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 12, (this->unk48 & 4) != 0);
        if (e->unk20 != 0) {
            e->unk32 = i + 1;
            e->unk20->unk20 = i;
            func_09C56DF8_game_sub(e->unk20, this);
        }
        e->unk34 = 0;
        e->unk30 = 0;
        *(s16 *)&e->unk36 = func_088900C4(D_08A631A0, 1);
    }
    this->func_09C6C878_game_sub();
    pm1 = (PMF)&Unk089BDD50::func_09C6C878_game_sub;
    if (pm1) {
        *(PMF *)&this->unk4C = pm1;
    }
    pm2 = (PMF)&Unk089BDD50::func_09C6CD50_game_sub;
    if (pm2) {
        *(PMF *)&this->unk204 = pm2;
    }
    pm3 = (PMF)&Unk089BDD50::func_09C6D5C8_game_sub;
    if (pm3) {
        *(PMF *)&this->unk210 = pm3;
    }
}
}

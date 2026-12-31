/* func_09D1C778_em55 (em55.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern Unk089CC438 *D_089CC438;

extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern void func_09D20B08_em55(UnkObj_A *);
extern void func_09D20400_em55(UnkObj_A *, s32);
extern void func_09D1B0F0_em55(Unk09AC46B0 *);
void func_09D1C778_em55(Unk09AC46B0 *p, s32 a1);
}

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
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

void func_09D1C778_em55(Unk09AC46B0 *p, s32 a1) {
    Unk089BEE08_790 *s = &((Unk089BEE08 *)p)->unk790;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 1;
        func_09AC5228(p, 0x10, 0, 0);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, 134.0f)) {
            if (a1 != 0) {
                func_09D20B08_em55(p);
                func_09D20400_em55(p, 0);
            } else {
                if (p->unk6DB != 0) {
                    if (get_id(p) == 0x1C && s->unk0 < 8) {
                        s->unk0 = 8;
                    }
                }
                D_089CC438->unk419 |= 1;
                func_09D20400_em55(p, 0);
            }
        }
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            p->unk1D5 += 1;
            func_09D1B0F0_em55(p);
        }
        break;
    }
}

/* unit_09D63120: module stage021 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63120_stage021.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_areas.h"
#include "unk_game.h"
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A4F060 *D_09A4F060;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62D84 *D_08A62D84;
extern s32 D_09D63644_stage021;
extern s32 D_09D63648_stage021;
extern s32 D_09D6364C_stage021;
extern Vec D_09D63650_stage021;
extern s32 D_09D63664_stage021;
extern s32 D_09D63668_stage021;
extern s32 D_09D6366C_stage021;
extern Vec D_09D63670_stage021;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_0887FBBC(Unk08A62D84 *);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);

void Unk089C0574::func_09D63120_stage021() {
    s32 done;
    s32 a;
    s32 b;
    s32 c;
    Vec pos;
    u8 kind;

    (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 0) {
        kind = D_089CC438->unk2E;
        done = 0;
        switch (kind) {
        case 6:
        case 5:
        case 7:
        case 8:
            if (func_088855C4(D_08A62D8C, 6, 0xC0, 0) != 0) {
                func_08885494(D_08A62D8C, 6, 0xC0, 0, 0);
                done = 1;
            }
            break;
        }
        if (done == 0) {
            if (func_0887FBBC(D_08A62D84) == 2) {
                a = D_09D63644_stage021;
                b = D_09D63648_stage021;
                vec_copy(&D_09D63650_stage021, &pos);
                c = D_09D6364C_stage021;
            } else {
                a = D_09D63664_stage021;
                b = D_09D63668_stage021;
                vec_copy(&D_09D63670_stage021, &pos);
                c = D_09D6366C_stage021;
            }
            func_088C6BCC(D_09A4F060, a, b, 0, 0xC0, 0, &pos, c);
        }
    }
    this->func_088CA558();
}

}

/* unit_09D63120: module stage184 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63120_stage184.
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
extern s32 D_09D63644_stage184;
extern s32 D_09D63648_stage184;
extern s32 D_09D6364C_stage184;
extern Vec D_09D63650_stage184;
extern s32 D_09D63664_stage184;
extern s32 D_09D63668_stage184;
extern s32 D_09D6366C_stage184;
extern Vec D_09D63670_stage184;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_0887FBBC(Unk08A62D84 *);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, Vec *, s32);

static inline void vcopy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void Unk089C7D28::func_09D63120_stage184() {
    s32 done;
    s32 a;
    s32 b;
    s32 c;
    u8 kind;
    Vec pos;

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
            }
            done = 1;
            break;
        }
        if (!done) {
            if (func_0887FBBC(D_08A62D84) == 2) {
                a = D_09D63644_stage184;
                b = D_09D63648_stage184;
                vcopy(&D_09D63650_stage184, &pos);
                c = D_09D6364C_stage184;
            } else {
                a = D_09D63664_stage184;
                b = D_09D63668_stage184;
                vcopy(&D_09D63670_stage184, &pos);
                c = D_09D6366C_stage184;
            }
            func_088C6BCC(D_09A4F060, a, b, 0, 0xC0, 0, &pos, c);
        }
    }
    this->func_088CA558();
}

}

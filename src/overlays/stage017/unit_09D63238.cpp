/* unit_09D63238: module stage017 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63238_stage017.
 */
#include "unk_areas.h"
#include "unk_village.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

extern Unk09CFB798 *D_09CFB798;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_09C19580(Unk09CFB798 *, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

void Unk089C0284::func_09D63238_stage017() {
    Vec pos;
    s32 kind;

    pos.x = 15206.9f;
    pos.y = -20.0f;
    pos.z = 1847.2f;
    pos.w = 0.0f;
    if (func_09C19580(D_09CFB798, 0x5F) == 1) {
        if (D_089CC438->unk1C % this->unk460 == 0) {
            if (!(func_088900C4(D_08A631A0, 1) & 1)) {
                this->unk460 = 0xD2;
            } else {
                this->unk460 = 0x168;
            }
            if (func_088900C4(D_08A631A0, 1) & 1) {
                kind = 0x6B;
            } else {
                kind = 0x6A;
            }
            func_08883B54(D_08A62D8C, 6, kind, 0, 0xC0, 0x14, &pos, 2, 0, 0, 0);
        }
    }
    this->func_088CA558();
}

}

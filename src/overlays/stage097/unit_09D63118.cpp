/* unit_09D63118: module stage097 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage097.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

/* func_09D63118_stage097: registers the stage's resources through
 * D_09A4F060, then calls func_088CACCC.
 */

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE2B0_44 D_09D63690_stage097[];
extern Unk089BE2B0_44 D_09D636A0_stage097[];
extern Unk089BE2B0_44 D_09D636B0_stage097[];
extern Unk089BE2B0_44 D_09D636C0_stage097[];
extern Unk089BE2B0_44 D_09D636D0_stage097[];
extern char D_09D636F0_stage097[];
extern Unk089BE370_34 D_09D636F8_stage097[];

extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, unsigned char, short, short, short, unsigned short, char *, Unk089BE2B0_48 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C3D44::func_09D63118_stage097() {
    func_088C3C54(D_09A4F060, 1, 0x45, D_09D63690_stage097, 6, 0xB, 0x200, 0, 0, D_09D636F0_stage097, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636A0_stage097, 6, 6, 0, 0, 0x8CA0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636B0_stage097, 6, 7, 0, 0, 0x4650, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636C0_stage097, 6, 8, 0, 0, 0x2EE0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636D0_stage097, 6, 9, 0, 0, 0x2328, 0, 0);
    func_088C435C(D_09A4F060, D_09D636F8_stage097);
    this->func_088CACCC();
}

}

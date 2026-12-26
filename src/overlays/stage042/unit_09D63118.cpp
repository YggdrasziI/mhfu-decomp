/* unit_09D63118: module stage042 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage042.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

/* func_09D63118_stage042: registers the stage's resources through
 * D_09A4F060, then calls func_088CACCC.
 */

typedef int s32;
typedef unsigned short u16;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE1B0_34 D_09D63810_stage042[];
extern Unk089BE1B0_34 D_09D63860_stage042[];
extern Unk089BE1F0_34 D_09D638B0_stage042[];
extern Unk089BE2B0_44 D_09D638D0_stage042[];
extern Unk089BE2B0_44 D_09D638E0_stage042[];
extern Unk089BE2B0_44 D_09D638F0_stage042[];
extern Unk089BE2B0_44 D_09D63900_stage042[];
extern Unk089BE2B0_44 D_09D63910_stage042[];
extern Unk089BE2B0_44 D_09D63920_stage042[];
extern Unk089BE2B0_44 D_09D63930_stage042[];
extern Unk089BE2B0_44 D_09D63940_stage042[];
extern Unk089BE2B0_44 D_09D63950_stage042[];
extern Unk089BE2B0_44 D_09D63960_stage042[];
extern Unk089BE2B0_44 D_09D63970_stage042[];
extern Unk089BE2B0_48 D_09D63980_stage042[];
extern Unk089BE2B0_48 D_09D63990_stage042[];
extern Unk089BE2B0_48 D_09D639A0_stage042[];
extern Unk089BE2B0_48 D_09D639B0_stage042[];
extern Unk089BE2B0_48 D_09D639C0_stage042[];
extern Unk089BE2B0_48 D_09D639D0_stage042[];
extern Unk089BE2B0_48 D_09D639E0_stage042[];
extern Unk089BE2B0_48 D_09D639F0_stage042[];

extern void func_088C354C(Unk09A4F060 *, Unk089BE1B0_34 *);
extern void func_088C3640(Unk09A4F060 *, s32, Unk089BE1F0_34 *);
extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, unsigned char, short, short, short, u16, char *, Unk089BE2B0_48 *);

void Unk089C14E0::func_09D63118_stage042() {
    func_088C354C(D_09A4F060, D_09D63810_stage042);
    func_088C354C(D_09A4F060, D_09D63860_stage042);
    func_088C3640(D_09A4F060, 0, D_09D638B0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D638D0_stage042, 7, 4, 0, 0, 0, 0, D_09D63980_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D638E0_stage042, 7, 4, 0, 0, 0, 0, D_09D63990_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D638F0_stage042, 7, 4, 0, 0, 0, 0, D_09D639A0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D63900_stage042, 7, 4, 0, 0, 0, 0, D_09D639B0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D63910_stage042, 7, 4, 0, 0, 0, 0, D_09D639C0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D63920_stage042, 7, 4, 0, 0, 0, 0, D_09D639D0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D63930_stage042, 7, 4, 0, 0, 0, 0, D_09D639E0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x70, D_09D63940_stage042, 7, 4, 0, 0, 0, 0, D_09D639F0_stage042);
    func_088C3C54(D_09A4F060, 1, 0x48, D_09D63950_stage042, 7, 1, 0, 0x5A, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x48, D_09D63960_stage042, 7, 2, 0, 0x20, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x50, D_09D63970_stage042, 7, 3, 0, 0, 0, 0, 0);
    this->func_088CACCC();
}

}

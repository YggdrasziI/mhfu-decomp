/* unit_09D63118: module stage106 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage106.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk089BE2B0_44 D_09D63690_stage106[];
extern Unk089BE2B0_44 D_09D636A0_stage106[];
extern Unk089BE2B0_44 D_09D636B0_stage106[];
extern Unk089BE2B0_44 D_09D636C0_stage106[];
extern Unk089BE2B0_44 D_09D636D0_stage106[];
extern Unk089BE2B0_44 D_09D636E0_stage106[];
extern char D_09D63700_stage106[];
extern Unk089BE370_34 D_09D63708_stage106[];

extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, unsigned char, short, short, short, unsigned short, char *, Unk089BE2B0_48 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C43E0::func_09D63118_stage106() {
    func_088C3C54(D_09A4F060, 1, 0x41, D_09D63690_stage106, 6, 0xA, 0, 0, 0, D_09D63700_stage106, 0);
    func_088C3C54(D_09A4F060, 1, 0x40, D_09D636A0_stage106, 6, 0xB, 0x400, 0, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636B0_stage106, 6, 6, 0, 0, 0x8CA0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636C0_stage106, 6, 7, 0, 0, 0x4650, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636D0_stage106, 6, 8, 0, 0, 0x2EE0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x42, D_09D636E0_stage106, 6, 9, 0, 0, 0x2328, 0, 0);
    func_088C435C(D_09A4F060, D_09D63708_stage106);
    this->func_088CACCC();
}

}

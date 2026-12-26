/* unit_09D63118: module stage109 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage109.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63530_stage109[];
extern Unk089BE370_34 D_09D63538_stage109[];
extern Unk089BE2B0_44 D_09D63A70_stage109[];
extern Unk089BE2B0_44 D_09D63A80_stage109[];
extern Unk089BE2B0_44 D_09D63A90_stage109[];

extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, unsigned char, short, short, short, unsigned short, char *, Unk089BE2B0_48 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);

void Unk089C4614::func_09D63118_stage109() {
    func_088C3C54(D_09A4F060, 1, 0x41, D_09D63A70_stage109, 6, 8, 0, 0, 0, D_09D63530_stage109, 0);
    func_088C3C54(D_09A4F060, 1, 0x40, D_09D63A80_stage109, 6, 9, 0x400, 0, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x44, D_09D63A90_stage109, 6, 6, 0x80, 0, 0, 0, 0);
    func_088C435C(D_09A4F060, D_09D63538_stage109);
    this->func_088CACCC();
}

}

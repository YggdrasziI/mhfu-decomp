/* unit_09D63118: module stage105 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage105.
 */
#include "unk_areas.h"
#include "unk_effects.h"
#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D634F8_stage105[];
extern Unk089BE370_34 D_09D63500_stage105[];
extern Unk089BE2B0_44 D_09D63A70_stage105[];
extern Unk089BE2B0_44 D_09D63A80_stage105[];
extern Unk089BE2B0_44 D_09D63A90_stage105[];
extern Unk089BE2B0_44 D_09D63AA0_stage105[];
extern Vec D_09D63AB0_stage105[];

extern void func_088C3C54(Unk09A4F060 *, s32, s32, Unk089BE2B0_44 *, unsigned char, short, short, short, unsigned short, char *, Unk089BE2B0_48 *);
extern void func_088C435C(Unk09A4F060 *, Unk089BE370_34 *);
extern void func_088C493C(Unk09A4F060 *, s32, Vec *, s32, s32, unsigned char, short, s32);

void Unk089C4324::func_09D63118_stage105() {
    func_088C3C54(D_09A4F060, 1, 0x41, D_09D63A70_stage105, 6, 6, 0, 0, 0, D_09D634F8_stage105, 0);
    func_088C3C54(D_09A4F060, 1, 0x40, D_09D63A80_stage105, 6, 7, 0x400, 0, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x40, D_09D63A90_stage105, 6, 8, 0x40, 0, 0, 0, 0);
    func_088C3C54(D_09A4F060, 1, 0x40, D_09D63AA0_stage105, 6, 9, 0x40, 0, 0, 0, 0);
    func_088C435C(D_09A4F060, D_09D63500_stage105);
    func_088C493C(D_09A4F060, 0, D_09D63AB0_stage105, 0x100, 0, 0, 8, 1);
    this->func_088CACCC();
}

}

/* unit_088CA39C: 0x088CA39C-0x088CA508 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CA39C asm piece, 1 function
 * between unit_088CA2E0 and unit_088CA508.
 *
 * C++: virtual calls (record table at vtable offset 0xB0, count at 0xAC,
 * as unit_088CA944). Registers each 0x20-byte record.
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088CDEDC(Unk09A4F06C *, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

/* func_088CA39C */
void Unk09A4F060_0::vfunc_1C() {
    s32 i;
    Unk09A4F060_0_34 *rec;

    rec = this->vfunc_B0();
    i = 0;
    if (this->vfunc_AC() > 0) {
        do {
            if ((bool) (D_089CC438->unk6AF14 & 1) == 0 && (u8) func_0884FA5C(D_089CC438, 0) == 1) {
                func_08885494(D_08A62D8C, rec->unk4, 0xC0, i + 1, 0);
            } else if ((u8) func_088CDEDC(D_09A4F06C, rec->unk8, 0) == 0) {
                if (rec->unk0 == 0) {
                    func_088C6BCC(D_09A4F060, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC);
                } else {
                    func_08883B54(D_08A62D8C, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC, 0, 0, 0);
                }
            }
            i++;
            rec++;
        } while (i < this->vfunc_AC());
    }
}

}

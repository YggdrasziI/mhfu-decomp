/* unit_088CA558: 0x088CA558-0x088CA908 (ULES01213)
 *
 * Bounds (hypothesis): the whole text_088CA558 asm piece, 1 function
 * between unit_088CA508 and unit_088CA908.
 *
 * C++: virtual calls. Looks for the first 0x18-byte entry of kind 0x17 of a
 * store, then registers each 0x20-byte record of the list (as
 * func_088CA39C).
 *
 * Matching (100 %).
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F06C *D_09A4F06C;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_088CDEDC(Unk09A4F06C *, s32, s32);
extern s32 func_088855C4(Unk08A62D8C *, s32, s32, s32);
extern void func_08885494(Unk08A62D8C *, s32, s32, s32, s32);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, char *, s32, s32, s32);
extern s32 func_088C6BCC(Unk09A4F060 *, s32, s32, s32, s32, s32, char *, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

/* The entry loop is built with labels: as a `do { } while` the compiler
 * hoists the `found = 0` of each pass out of the loop; the original clears
 * it in the delay slot of the kind test at every pass. */
/* func_088CA558 */
void Unk09A4F060_0::vfunc_20() {
    s32 j;
    Unk09A4F060_0_10 *p;
    s32 found;
    Unk09A4F060_0_34 *rec;
    s32 i;

    if ((bool) (D_089CC438->unk6AF14 & 1) != 1) {
        p = D_09A4F060->unk0->vfunc_28()->unk10;
        j = 0;
        if (D_09A4F060->unk0->vfunc_28()->unk3E > 0) {
        loop:
            found = 0;
            if (p->unk2 == 0x17 && p->unk16 == 0) {
                p = (Unk09A4F060_0_10 *)this->vfunc_44();
                if (p == 0) {
                    goto done;
                }
                if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
                    switch (D_089CC438->unk2E) {
                    case 6:
                    case 5:
                    case 7:
                    case 8:
                        if (func_088855C4(D_08A62D8C, 6, 0xC0, 0) != 0) {
                            func_08885494(D_08A62D8C, 6, 0xC0, 0, 0);
                        }
                        found = 1;
                        break;
                    }
                }
                if (found == 0) {
                    func_088C6BCC(D_09A4F060, 6, 0x11, 0, 0xC0, 0, (char *)p, 9);
                }
                goto done;
            }
            j++;
            p++;
            if (j < D_09A4F060->unk0->vfunc_28()->unk3E) {
                goto loop;
            }
        }
    }
done:

    rec = this->vfunc_B0();
    i = 0;
    if (this->vfunc_AC() > 0) {
        do {
            if ((bool) (D_089CC438->unk6AF14 & 1) == 0 && (u8) func_0884FA5C(D_089CC438, 0) == 1) {
                j = i + 1;
                if (func_088855C4(D_08A62D8C, rec->unk4, 0xC0, j) != 0) {
                    func_08885494(D_08A62D8C, rec->unk4, 0xC0, j, 0);
                }
            } else if ((u8) func_088CDEDC(D_09A4F06C, rec->unk8, 1) == 0) {
                if (rec->unk0 == 0) {
                    func_088C6BCC(D_09A4F060, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC);
                } else if (D_089CC438->unk1C % rec->unk0 == 0) {
                    func_08883B54(D_08A62D8C, rec->unk4, rec->unk8, 0, 0xC0, i + 1, rec->unk10, rec->unkC, 0, 0, 0);
                }
                if (rec->unk0 != 0 && rec->unk8 != 0x50) {
                    func_08884748(D_08A62D8C, rec->unk4, 0, 0xC0, i + 1, rec->unk10, rec->unkC, 0, 0);
                }
            }
            i++;
            rec++;
        } while (i < this->vfunc_AC());
    }
}

}

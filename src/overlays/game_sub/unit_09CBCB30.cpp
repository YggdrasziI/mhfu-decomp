/* unit_09CBCB30: 0x09CBCB30-0x09CBCBD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBCB30_game_sub.
 */
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_effects.h"

/* func_09CBCB30_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Clears the halfword +0x52 and the byte +0x51; when the byte +0x418 of
 * D_089CC438 is zero clears the byte +0x50, else copies the word +0x678 of
 * D_08A62C7C to +0x52 and sets +0x50 to 5. Then stores the pointer to
 * virtual member {0, 0x18, 0} at +0x1C.
 * Owns its .data: one 12-byte PMF constant at 0x09CF85F8 (0x09CF85F8-0x09CF8604).
 * Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;

/* func_09CBCB30_game_sub */
void Unk089BE270::vfunc_14() {
    this->unk52 = 0;
    this->unk51 = 0;
    if (D_089CC438->unk418 == 0) {
        this->unk50 = 0;
    } else {
        this->unk52 = D_08A62C7C->unk678;
        this->unk50 = 5;
    }
    {
        PMF pm = &Unk089BACBC::vfunc_18;
        if (pm) {
            this->unk1C = pm;
        }
    }
}

}

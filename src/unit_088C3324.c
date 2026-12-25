/* unit_088C3324: 0x088C3324-0x088C3364 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_draw.h"
#include "unk_stage.h"

typedef int s32;

extern Unk089CBFFC *D_089CBFFC;
extern void func_0884CB24(Unk089CBFFC *, s32, char *, s32);

void func_088C3324(Unk09A4F060 *arg0) {
    Unk09A4F060_0 *temp_a2;

    temp_a2 = arg0->unk0;
    if ((temp_a2 != 0) && (*(s32 *)temp_a2->unk50 != 0)) {
        func_0884CB24(D_089CBFFC, 3, (char *)temp_a2, 1);
    }
}

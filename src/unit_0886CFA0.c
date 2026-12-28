/* unit_0886CFA0: 0x0886CFA0-0x0886D024 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_0886CFA0 (ULES01213) */

typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern Unk09A4F060_4 *func_0886CEA8(Unk08A62C7C *, UnkObj_A *);
extern s32 func_0886D26C(Unk08A62C7C *, u16);

u16 func_0886CFA0(Unk08A62C7C *arg0, UnkObj_A *arg1) {
    Unk09A4F060_4 *e;
    u16 v;

    if ((e = func_0886CEA8(arg0, arg1)) != 0) {
        if (e->unk12 > 0) {
            v = func_0886D26C(arg0, e->unk10 & 0x7FFF);
            if (e->unk12 != 0xFF) {
                e->unk12 = e->unk12 - 1;
            }
            return v;
        } else {
            return 0xFFFE;
        }
    } else {
        return 0;
    }
}

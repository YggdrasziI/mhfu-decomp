/* unit_09B00B88: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00B88_lobby_task.
 * Queues the object for drawing while its active flag is set.
 * Names are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

#pragma exceptions off

typedef int s32;

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

static inline unsigned char is_active(Unk089BB28C *o) {
    return (o->unk4 & 1) != 0;
}

}

/* func_09B00B88_lobby_task */
void Unk089BB28C::vfunc_10() {
    if (is_active(this) == 1) {
        func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, (char *)this + 0x50, 0);
    }
}

/* unit_08840BC0: 0x08840BC0-0x08840C24 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_ui.h"

typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern s16 func_09A6DEC0(UnkObj_A *);
extern s32 func_09A6FA20(Unk09A652A0 *);
s32 func_08840BC0(Unk089CBBEC *arg0);
}

s32 func_08840BC0(Unk089CBBEC *arg0) {
    Unk088CE05C *temp_s0;

    temp_s0 = arg0->unk530;
    if (func_09A6DEC0(temp_s0) > 0) {
        return 1;
    }
    if (!(temp_s0->unk424 & 1)) {
        return (func_09A6FA20((Unk09A652A0 *)temp_s0) & 0xFF) == 1;
    }
    return 1;
}

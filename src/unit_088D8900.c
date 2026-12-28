/* unit_088D8900: 0x088D8900-0x088D897C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;

extern Unk089CC438 *D_089CC438;
extern int memcpy(s32, s32, s32);
extern s32 func_08856884(Unk089CC438 *, s32);

void func_088D8900(UnkObj_A *arg0) {
    memcpy((s32)D_089CC438 + 0x43C8, func_08856884(D_089CC438, 0), 0x60);
}

void func_088D893C(Unk088CE05C *arg0) {
    s32 temp_s0;

    temp_s0 = (s32)D_089CC438;
    memcpy(func_08856884((Unk089CC438 *)temp_s0, 0), temp_s0 + 0x43C8, 0x60);
}

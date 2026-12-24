/* unit_0888D708: 0x0888D708-0x0888D734 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_08865C88(UnkObj_A *, s32);

s32 func_0888D708(char *arg0) {
    return func_08865C88((UnkObj_A *)D_089CBBE4->unkA84, 0x80000) != 0;
}

/* unit_08888B84: 0x08888B84-0x08888B98 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;

extern void func_08888B98(char *);

void func_08888B84(Unk089CBBE4_B0 *arg0) {
    *(s32 *)&arg0->unk80 = 0;
    *(s32 *)&arg0->unk88 = 0x3f75be0b;
    func_08888B98((char *)arg0);
}

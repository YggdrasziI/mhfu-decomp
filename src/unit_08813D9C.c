/* unit_08813D9C: 0x08813D9C-0x08813DAC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_objects.h"

typedef int s32;

extern void func_08813560(Unk089CBBE4 *, signed char, UnkObj_A *, signed char);

void func_08813D9C(Unk089CBBE4 *arg0, Unk09AC46B0 *arg1) {
    func_08813560(arg0, 0xa, (UnkObj_A *)arg1, 0);
}

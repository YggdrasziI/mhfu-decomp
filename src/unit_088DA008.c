/* unit_088DA008: 0x088DA008-0x088DA150 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_objects.h"

typedef float f32;

void func_088DA008(UnkObj_A *arg0) {
    if (arg0->unk39C < -100.0f) {
        arg0->unk39C = -100.0f;
    }
    if (arg0->unk3A0 < -100.0f) {
        arg0->unk3A0 = -100.0f;
    }
    if (arg0->unk3A4 < -100.0f) {
        arg0->unk3A4 = -100.0f;
    }
    if (arg0->unk3A8 < -100.0f) {
        arg0->unk3A8 = -100.0f;
    }
    if (arg0->unk3AC < -100.0f) {
        arg0->unk3AC = -100.0f;
    }
    if (arg0->unk39C > 100.0f) {
        arg0->unk39C = 100.0f;
    }
    if (arg0->unk3A0 > 100.0f) {
        arg0->unk3A0 = 100.0f;
    }
    if (arg0->unk3A4 > 100.0f) {
        arg0->unk3A4 = 100.0f;
    }
    if (arg0->unk3A8 > 100.0f) {
        arg0->unk3A8 = 100.0f;
    }
    if (arg0->unk3AC > 100.0f) {
        arg0->unk3AC = 100.0f;
    }
}

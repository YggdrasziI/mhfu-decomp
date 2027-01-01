/* unit_088607F8: 0x088607F8-0x08860848 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_camera.h"

typedef int s32;
extern Unk089CBBE4 *D_089CBBE4;

void func_088607F8(Unk08A62C58 *arg0) {
    s32 i;
    i = 0;
    do {
        char *e = (char *)arg0 + i * 0xA0 + 0x10;
        if (i == 1) {
            char *d = e + 0x90;
            char *s = (char *)&D_089CBBE4->unkC80[8];
            asm {
                lv.q C000, 0(s)
                sv.q C000, 0(d)
            }
        }
        i++;
    } while (i < 2);
}

/* unit_0888D600: 0x0888D600-0x0888D708 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_08830F74(Unk089CBBEC *);
extern s32 func_0888D708(Unk089CBBE4_B0 *);

u8 func_0888D600(Unk089CBBE4_B0 *arg0) {
    Unk088CE05C *p = D_089CBBE4->unkA84;
    u8 kind;

    if (D_089CBBEC->unk554 != 0) {
        return 0;
    }
    if ((u8) func_08830F74(D_089CBBEC) == 1) {
        return 0;
    }
    if ((bool) (p->unk614 & 2) == 1) {
        return 0;
    }
    if ((bool) p->unk564 == 1) {
        return 0;
    }
    if ((u8) func_0888D708(arg0) != 0) {
        return 0;
    }
    kind = p->unk1E8;
    if ((kind == 1 || kind == 5) && (bool) (p->unk410 & 8) != 0) {
        if ((bool) (p->unk614 & 0x8000) == 1) {
            return 0;
        }
    }
    return *(signed char *)((char *)arg0 + 0x131) < 0;
}

}

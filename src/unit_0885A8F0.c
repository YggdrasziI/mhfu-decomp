/* unit_0885A8F0: 0x0885A8F0-0x0885A934 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern Unk089CBBEC *D_089CBBEC;
extern void func_08859C40(void *, char *);

void func_0885A8F0(Unk089CBBEC_E28 *arg0) {
    arg0->unk0 = 0;
    arg0->unk3 = 0;
    arg0->unk2 = 0;
    if (arg0->unk1 == 6) {
        func_08859C40(&D_089CBBEC->unk500, arg0->unk20);
    }
}

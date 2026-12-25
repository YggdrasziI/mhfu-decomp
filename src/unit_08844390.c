/* unit_08844390: 0x08844390-0x088443EC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;

extern u8 func_088443EC(Unk089CBBEC *, Unk09AC46B0 *);

void func_08844390(Unk089CBBEC *arg0, Unk09AC46B0 *arg1) {
    if ((func_088443EC(arg0, arg1) & 0xFF) && (arg0->unk52D == 0) && (arg0->unk5DD == 0) && (arg0->unk5DB == 0)) {
        arg0->unk577 = 0x1A;
    }
}

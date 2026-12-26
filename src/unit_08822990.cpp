/* unit_08822990: 0x08822990-0x088229B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef int s32;

extern "C" bool func_08822990(Unk089CBBEC *arg0, Unk088CE05C *arg1) {
    if (arg1->unk4E8.unk1 == 6) {
        return 1;
    }
    return (s32) *(u8 *)&arg1->unk5F2 >= 1;
}

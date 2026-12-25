/* unit_088188A8: 0x088188A8-0x088188B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_ui.h"

/* func_088188A8: tail call forwarding two fields of the object. */

typedef unsigned char u8;
typedef int s32;

extern void func_0881AAA4(Unk089CBBEC *, UnkObj_A *, u8);

void func_088188A8(Unk089CBBEC *arg0) {
    func_0881AAA4(arg0, (UnkObj_A *)arg0->unk530, arg0->unk57F);
}

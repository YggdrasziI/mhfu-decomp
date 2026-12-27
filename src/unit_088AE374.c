/* unit_088AE374: 0x088AE374-0x088AE380 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern void func_088B7078(Unk088B48A4_0 *, s32, u16);

void func_088AE374(Unk088B48A4_0 *arg0) {
    func_088B7078(arg0, 0xffff, arg0->unk26);
}

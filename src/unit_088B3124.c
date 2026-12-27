/* unit_088B3124: 0x088B3124-0x088B3130 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef int s32;
typedef unsigned short u16;

extern void func_088B7078(Unk088B48A4_0 *, s32, u16);

void func_088B3124(Unk088B48A4_0 *arg0) {
    func_088B7078(arg0, 0xffff, 0x8034);
}

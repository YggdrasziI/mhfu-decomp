/* unit_088B4858: 0x088B4858-0x088B48A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef int s32;

extern Unk09A2851C D_09A2851C;
extern int memset(void *, s32, s32);
extern void func_088B7078(Unk088B48A4_0 *, s32, unsigned short);
extern void func_088B7A50(s32);

void func_088B4858(Unk088B48A4_0 *arg0) {
    func_088B7A50(0);
    memset(&D_09A2851C.unk67C, 0, 0x64);
    func_088B7078(arg0, 0, 0);
}

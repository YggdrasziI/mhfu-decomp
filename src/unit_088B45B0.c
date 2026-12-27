/* unit_088B45B0: 0x088B45B0-0x088B45FC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef unsigned short u16;
typedef int s32;

extern char D_09A28B98;
extern int memset(char *, s32, s32);
extern void func_088B7078(Unk088B48A4_0 *, s32, u16);
extern void func_088B7A50(s32);

void func_088B45B0(Unk088B48A4_0 *arg0) {
    func_088B7A50(0);
    memset(&D_09A28B98, 0, 0x64);
    func_088B7078(arg0, 0xFFFF, arg0->unk26);
}

/* unit_0881C240: 0x0881C240-0x0881C2E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_types_boot.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern Unk0899D198 D_0899D198[];
extern Unk08A62D8C *D_08A62D8C;
extern int func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, unsigned char);

void func_0881C240(Unk089CBBEC *arg0, s32 arg1, u16 arg2) {
    s32 temp_a1;
    Unk0899D198 *item;
    s8 temp_v1;

    temp_a1 = arg1 & 0xFFFF;
    item = &D_0899D198[temp_a1];
    if ((item->unk16 != 0) && (temp_a1 != 0) && (arg2 & 0x8000)) {
        func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        temp_v1 = arg0->unk5FF + 1;
        arg0->unk5FF = temp_v1;
        arg0->unk5FF = (s8) (temp_v1 & 1);
    }
}

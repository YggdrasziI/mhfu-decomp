/* unit_0882FDA4: 0x0882FDA4-0x0882FE34 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern Unk08930BDC *func_0882FD68(Unk089CBBEC *, u8);
extern void func_0882FE34(Unk089CBBEC *, unsigned short, unsigned short, unsigned short, unsigned short);

void func_0882FDA4(Unk089CBBEC *arg0, u16 arg1, u16 arg2, u8 arg3) {
    Unk08930BDC *temp_v0;

    func_0882AF70(arg0, arg1, arg2, 0x58, 0x40, 0xAF);
    temp_v0 = func_0882FD68(arg0, arg3);
    if (temp_v0 != 0) {
        func_0882FE34(arg0, ((arg1 & 0xFFFF) + 0x14) & 0xFFFF, ((arg2 & 0xFFFF) + 7) & 0xFFFF, (s32) temp_v0->unk1, (s32) temp_v0->unk2);
    }
}

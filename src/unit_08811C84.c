/* unit_08811C84: 0x08811C84-0x08811E18 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Initialises a manager: EDRAM address and size, 46 slots of 0x18 bytes
 * (id, in-use flag), 0x200 cleared words, then four calls to func_08811E18.
 * sceGeEdramGetAddr / sceGeEdramGetSize take no argument (pspsdk).
 */

#include "unk_draw.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;

extern void *sceGeEdramGetAddr(void);
extern u32 sceGeEdramGetSize(void);
extern s32 func_08811E18(Unk089CBBE0 *, s32, s32, u16, u16, u16, s32);

void func_08811C84(Unk089CBBE0 *m) {
    s32 i;

    m->unk450 = (s32)sceGeEdramGetAddr();
    m->unk454 = (s32)sceGeEdramGetSize();
    for (i = 0; i < 0x2E; i++) {
        m->unk0[i].unk0 = i;
        m->unk0[i].unk1 = 0;
    }
    for (i = 0; i < 0x200; i++) {
        m->unk458[i] = 0;
    }
    m->unkC58 = 0;
    func_08811E18(m, 0, 0x200, 0x110, 1, 0, -1);
    func_08811E18(m, 1, 0x200, 0x110, 1, 0, -1);
    func_08811E18(m, 2, 0x200, 0x110, 0, 0, -1);
    func_08811E18(m, 0x2D, 0x100, 0x20, 3, 0, 0x1F8000);
}

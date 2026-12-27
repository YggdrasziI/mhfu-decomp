/* unit_088197A0: 0x088197A0-0x088198E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_equip.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_088197A0: builds an entry list (optionally compacted and sorted)
 * and passes it to func_088198E4.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern void func_0885C5DC(Unk089CC438_390 *, u32);
extern void func_088198E4(Unk089CBBEC *, Unk089CC438_390 *, s32, s32, s32, s32);

void func_088197A0(Unk089CBBEC *arg0, s32 pos, s32 sel, s32 flags, s32 title) {
    Unk089CC438_390 buf[24];
    Unk089CC438_390 *src;
    Unk089CC438_390 *dst;
    u32 i;
    s32 n;

    if (!(flags & 2)) {
        src = func_08856884(D_089CC438, 0);
    } else {
        src = (Unk089CC438_390 *)D_089CC438->unk4A0.unk3F28;
    }
    if (flags & 0x20) {
        dst = buf;
        n = 0;
        for (i = 24; i != 0; i--, src++) {
            if (((volatile Unk089CC438_390 *)src)->unk0 != 0) {
                n++;
                dst->unk0 = src->unk0;
                dst->unk2 = src->unk2;
                dst++;
            }
        }
        for (i = 24 - n; i != 0; i--, dst++) {
            dst->unk2 = 0;
            dst->unk0 = 0;
        }
        func_0885C5DC(buf, n);
        src = buf;
        sel = 0;
        if (flags & 1) {
            flags = 0x21;
        } else {
            flags = 0x20;
        }
        pos = pos % 8;
    }
    func_088198E4(arg0, src, pos, sel, flags, title);
}

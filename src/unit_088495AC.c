/* unit_088495AC: 0x088495AC-0x08849848 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_088495AC (ULES01213)
 *
 * Owns jump table jtbl_089311FC (0x089311FC, 0x24 bytes, 9 entries).
 */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_08880760(Unk08A62D8C *, s32);

u16 func_088495AC(Unk089CBBEC *arg0, u16 arg1) {
    s8 mode = 0;

    func_0881C2E4(arg0, &arg0->unk57F, arg1, 9);
    arg0->unk5FC = arg0->unk57F;
    if (arg1 & 0xA0) {
        switch (arg0->unk57F) {
        case 1:
            if (arg0->unk5DC != 0) {
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                break;
            }
        case 0:
        case 6:
        case 7:
            *(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) ^= 1;
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            mode = 1;
        case 2:
        case 3:
        case 4:
        case 5:
            if (arg1 & 0x80) {
                if (*(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) == 0) {
                    *(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) = 2;
                } else {
                    *(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) -= 1;
                }
            } else {
                *(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) += 1;
                if (*(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) > 2) {
                    *(u8 *)((char *)arg0->unk57F + (s32)arg0 + 0x5DC) = 0;
                }
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            break;
        }
    }
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x5221) = arg0->unk5DF;
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x5220) = arg0->unk5E1;
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x521F) = arg0->unk5DE;
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x521E) = arg0->unk5E0;
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x521C) = arg0->unk5E2;
    *(u8 *)((char *)D_089CC438 + 0x70000 - 0x521B) = arg0->unk5E3;
    if (mode) {
        switch (arg0->unk5E4) {
        case 0:
            mode = 1;
            break;
        case 1:
            mode = 2;
            break;
        case 2:
            mode = 3;
            break;
        }
        D_089CC438->unk6ADD9 = mode;
        func_08880760(D_08A62D8C, D_089CC438->unk6ADD9);
    }
    return arg1 & 0x2008;
}

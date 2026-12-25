/* unit_0881C944: 0x0881C944-0x0881CA34 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_0881C944 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s32 func_088239FC(Unk089CBBEC *);
extern s32 func_088268E0(Unk089CBBEC *, u16 *);
extern u8 func_09A6E5A8(Unk09A652A0 *);
extern void func_08826688(Unk089CBBEC *);

s32 func_0881C944(Unk089CBBEC *arg0) {
    u16 sp1E;

    if ((u8)func_088239FC(arg0) != 1) {
        return -1;
    }
    sp1E = 0xFFFF;
    if ((u8)func_088268E0(arg0, &sp1E) == 0) {
        return -1;
    }
    if ((bool) (D_089CC438->unk6AF14 & 1) == 0) {
        if ((u8)func_09A6E5A8((Unk09A652A0 *)arg0->unk530) == 1) {
            return -1;
        }
    }
    func_08826688(arg0);
    arg0->unk528 = (s32) (arg0->unk528 & ~0x10);
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    arg0->unk528 = (s32) (arg0->unk528 | 0x200);
    arg0->unk5FE = 1;
    arg0->unk5FC = 0;
    arg0->unk5FF = -1;
    return 0;
}

}

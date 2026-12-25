/* unit_0885100C: 0x0885100C-0x08851078 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_game.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern void func_08812A08(Unk089CBBE4 *);
extern void func_0884B284(Unk089CBFFC *);

void func_0885100C(Unk089CC438 *arg0) {
    s32 temp_a1;

    *(s16 *)((char *)arg0 + 0x1C) = 0;
    *(s8 *)((char *)arg0 + 0x28) = 0;
    *(s8 *)((char *)arg0 + 0xC) = 0;
    *(s8 *)((char *)arg0 + 0xD) = 0;
    *(s16 *)((char *)arg0 + 0x6AF12) = 1;
    temp_a1 = arg0->unk6AF14;
    arg0->unk6AF14 = (s32) (temp_a1 & ~1);
    func_08812A08(D_089CBBE4);
    func_0884B284(D_089CBFFC);
}

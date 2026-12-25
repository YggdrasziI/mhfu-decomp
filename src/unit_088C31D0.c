/* unit_088C31D0: 0x088C31D0-0x088C3290 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_draw.h"
#include "unk_stage.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern u8 func_08812144(Unk089CBBE0 *, u8, s32, s32);
extern s32 func_08812610(Unk089CBBE0 *, s32);
extern void func_08859AE4(void *, void *, s32);

void func_088C31D0(Unk09A4F060 *arg0) {
    func_08859AE4((char *)&arg0->unkA28C, arg0->unk28C, 0xA000);
    arg0->unkA2B8 = 0;
    func_08812144(D_089CBBE0, 6, 0x4E200, -1);
    arg0->unkA2BC = func_08812610(D_089CBBE0, 6);
    arg0->unkA2C0 = 0;
    arg0->unk28A = 0xFFFF;
    arg0->unkA2C8 = 0;
    *(s32 *)&arg0->unkA2E0 = 0;
    arg0->unkA3E8 = 0;
    arg0->unkA3E9 = 1;
}

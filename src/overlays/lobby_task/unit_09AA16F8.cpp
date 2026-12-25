/* unit_09AA16F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA16F8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

extern Unk089CC438 *D_089CC438;

/* Copies the equipped record of type arg1 to +0x52. */
extern "C" void func_09AA16F8_lobby_task(Unk09B23698 *arg0, u8 arg1) {
    arg0->unk52.unk1 = arg1;
    switch (arg1) {
    case 5:
    case 6:
        *(Unk089CC438_4C0 *)&arg0->unk52 = D_089CC438->unk4A0.unk20[0];
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 4: {
        s32 off = arg1 * 0xC;

        *(Unk089CC438_4C0 *)&arg0->unk52 = *(Unk089CC438_4C0 *)((char *)D_089CC438 + off + 0x4CC);
        break;
    }
    }
    arg0->unk52.unk0 = 1;
}

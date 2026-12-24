/* unit_09A603A8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A603A8_lobby_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern void func_0881C68C(Unk089CBBEC *, char *, u16, u8);

void func_09A603A8_lobby_task(char *arg0) {
    *(u16 *)(arg0 + 0x18) = 0;
    *(u8 *)(arg0 + 0x1B) = 0;
    *(u8 *)(arg0 + 0x1C) = 0;
    func_0881C68C(D_089CBBEC, arg0 + 0x14, 0, 1);
    *(u8 *)(arg0 + 0x12) = 3;
    *(u8 *)(arg0 + 0x2A) = 0;
    *(s32 *)(arg0 + 0x30) = D_089CC438->unk4A0.unk1C;
    *(u8 *)(arg0 + 0x2E) = 0;
    *(s32 *)(arg0 + 0x38) = 0;
    *(s32 *)(arg0 + 0x34) = 0;
}

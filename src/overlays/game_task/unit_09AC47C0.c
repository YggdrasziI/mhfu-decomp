/* unit_09AC47C0: 0x09AC47C0-0x09AC4850, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC47C0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

/* func_09AC47C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_08864554(UnkObj_A *);

void func_09AC47C0_game_task(UnkObj_A *arg0) {
    func_08864554(arg0);
    arg0->unk1D4 = arg0->unk1D5 = arg0->unk1D6 = arg0->unk1D7 = 0;
    *(s32 *)((char *)arg0 + 0x638) = 0;
    *(u8 *)((char *)arg0 + 0x6DC) = 0;
    arg0->unk6DB = 1;
    arg0->unk280 = 0;
    arg0->unk29A = D_089CC438->unk6AF0E;
    *(s32 *)((char *)arg0 + 0x6A8) = *(s32 *)((char *)arg0 + 0x6AC) = 0;
    *(s32 *)((char *)arg0 + 0x6B0) = *(s32 *)((char *)arg0 + 0x6B4) = 0;
    *(s32 *)((char *)arg0 + 0x6B8) = *(s32 *)((char *)arg0 + 0x6BC) = 0;
    *(s32 *)((char *)arg0 + 0x6C0) = *(s32 *)((char *)arg0 + 0x6C4) = 0;
    *(s32 *)((char *)arg0 + 0x6C8) = *(s32 *)((char *)arg0 + 0x6CC) = 0;
    *(s32 *)((char *)arg0 + 0x6D0) = *(s32 *)((char *)arg0 + 0x6D4) = 0;
}

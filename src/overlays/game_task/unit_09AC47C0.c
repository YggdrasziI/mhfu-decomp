/* unit_09AC47C0: 0x09AC47C0-0x09AC4850, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC47C0_game_task.
 */

/* func_09AC47C0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern char *D_089CC438;
extern void func_08864554(char *);

void func_09AC47C0_game_task(char *arg0) {
    func_08864554(arg0);
    *(u8 *)(arg0 + 0x1D4) = *(u8 *)(arg0 + 0x1D5) = *(u8 *)(arg0 + 0x1D6) = *(u8 *)(arg0 + 0x1D7) = 0;
    *(s32 *)(arg0 + 0x638) = 0;
    *(u8 *)(arg0 + 0x6DC) = 0;
    *(u8 *)(arg0 + 0x6DB) = 1;
    *(u8 *)(arg0 + 0x280) = 0;
    *(u16 *)(arg0 + 0x29A) = *(u16 *)(D_089CC438 + 0x6AF0E);
    *(s32 *)(arg0 + 0x6A8) = *(s32 *)(arg0 + 0x6AC) = 0;
    *(s32 *)(arg0 + 0x6B0) = *(s32 *)(arg0 + 0x6B4) = 0;
    *(s32 *)(arg0 + 0x6B8) = *(s32 *)(arg0 + 0x6BC) = 0;
    *(s32 *)(arg0 + 0x6C0) = *(s32 *)(arg0 + 0x6C4) = 0;
    *(s32 *)(arg0 + 0x6C8) = *(s32 *)(arg0 + 0x6CC) = 0;
    *(s32 *)(arg0 + 0x6D0) = *(s32 *)(arg0 + 0x6D4) = 0;
}

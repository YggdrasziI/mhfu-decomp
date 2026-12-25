/* unit_09C1E210: 0x09C1E210-0x09C1E2C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E210_game_sub.
 */
#include "unk_village.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C1E210_game_sub: when func_09C1B600_game_sub counts at least 5
 * entries and every one of the 5 records of D_089CC438 (0x70 bytes each)
 * has its byte at 0x696FF >= 9, triggers func_08830728 once
 * (func_08855278 / func_088551F0 with id 0x14). */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_09C1B600_game_sub(Unk09CFB898 *a0);
extern u8 func_08855278(Unk089CC438 *, s32);
extern void func_088551F0(Unk089CC438 *, s32);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);

void func_09C1E210_game_sub(Unk09CFB898 *a0)
{
    s32 n;
    s32 cnt;
    s32 i;
    char *p;

    cnt = 0;
    n = func_09C1B600_game_sub(a0);
    if (n >= 5) {
        p = (char *)D_089CC438;
        for (i = 0; i < 5; i++, p += 0x70) {
            if (p[0x696FF] >= 9) {
                cnt++;
            }
        }
        if (n == cnt && func_08855278(D_089CC438, 0x14) == 0) {
            func_088551F0(D_089CC438, 0x14);
            func_08830728(D_089CBBEC, 7, 0x14, 0);
        }
    }
}

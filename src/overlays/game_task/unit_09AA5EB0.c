/* unit_09AA5EB0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA5EB0_game_task.
 * Owns the jump table jtbl_09C0CC40_game_task (0x09C0CC40, 11 words).
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8; typedef unsigned char u8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32;
#define W(o) (*(u32 *)((char *)p + (o)))
extern Unk089CC438 *D_089CC438;
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
static inline s32 flag8(char *p) { return (W(0x410) & 8) ? 1 : 0; }
static inline u8 isx(char *p) { u32 w = W(0x480); if (flag8(p) == 0 && (w & 0x200)) return 1; return 0; }
s32 func_09AA5EB0_game_task(UnkObj_A *p) {
    s32 r = 0;
    s32 h;
    switch (p->unk1E8) {
    case 1: case 5: case 10:
        if ((s32)((W(0x410) & 8) != 0) == 1 && (s32)((W(0x614) & 0x1000) != 0) == 1) { return 0; }
        break;
    case 0: case 2: case 3: case 4: case 6: case 7: case 8: case 9:
        break;
    }
    h = *(u16 *)((char *)p + 0x49E);
    if (h >= 120) { r = 3; } else if (h >= 85) { r = 1; } else if (h >= 40) { r = 1; }
    if (p->unk280 == 0) {
        if (flag8((char *)p) == 0 && isx((char *)p) == 1 && r != 0) {
            if (func_08865CB8(p, 0, 0x24) == 0 || *(s16 *)((char *)p + 0x630) == 0) return 5;
        }
    }
    return r;
}

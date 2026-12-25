/* unit_09A646F8: 0x09A646F8-0x09A647C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A646F8_game_task.
 */
#include "unk_sound.h"
#include "unk_quest.h"
#include "unk_game.h"

/* func_09A646F8_game_task: looks up the key at D_089CC438 + 0x6AF0E in a
 * table of 6-byte records (key, value, extra) ended by value 0xFFFF; on a hit,
 * either flags arg0 + 0x14 (0x80) or stores the extra word at arg0 + 0x10 and
 * returns the value. The value/extra tables are declared const: that keeps
 * the value load before the store (sw in the b delay slot). */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern u16 D_09BB7420_game_task[];
extern const u16 D_09BB7422_game_task[];
extern const u16 D_09BB7424_game_task[];

s32 func_09A646F8_game_task(Unk08A62D90 *arg0) {
    Unk089CC438 *g;
    u16 key;
    s32 i;
    u16 *p;
    s32 flag;

    i = 0;
    g = D_089CC438;
    key = g->unk6AF0E;
    if (D_09BB7422_game_task[0] != 0xFFFF) {
        p = D_09BB7420_game_task;
        do {
            if (key == p[0]) {
                flag = (s32)D_08A62C7C;
                if (g->unk480 != 0) {
                    flag = 0;
                } else {
                    flag = *(s8 *)(*(char **)((char *)flag + 0x4C) + 0x45);
                }
                if (flag != 0) {
                    arg0->unk14 |= 0x80;
                    return 0xFFFF;
                }
                arg0->unk10 = D_09BB7424_game_task[i * 3];
                return D_09BB7422_game_task[i * 3];
            }
            p += 3;
            i++;
        } while (p[1] != 0xFFFF);
    }
    return 0xFFFF;
}

/*
 * func_09B62848_game_task (game_task.ovl, text 0x09B62848..0x09B628A0).
 * Unit bounds are a hypothesis; names are placeholders.
 */
#include "unk_types_boot.h"
#include "unk_objects.h"

typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk0899D198 D_0899D198[];

s32 func_09B62848_game_task(Unk09AC46B0 *arg0) {
    s32 sum = 0;
    s32 i;

    for (i = 0; i < 24; i++) {
        u16 id = *(u16 *)((char *)arg0 + 0x796);
        if (id != 0) {
            sum += *(s16 *)((char *)arg0 + 0x798) * D_0899D198[id].unkC;
        }
        (char *)arg0 += 4;
    }
    return sum;
}

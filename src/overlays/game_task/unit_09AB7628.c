/* unit_09AB7628: 0x09AB7628-0x09AB7758, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB7628_game_task.
 */
#include "unk_objects.h"

/* func_09AB7628_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern u8 *func_09AB7758_game_task(Unk09AC46B0 *ctx, u8 *p);
extern u8 *func_09ABAA90_game_task(char *ctx);

u8 *func_09AB7628_game_task(Unk09AC46B0 *ctx, u8 *p, s32 open, s32 close) {
    s16 n = 0;

    while (1) {
        if (*p == 0x95) {
            return p;
        }
        while (*p != (u8)open) {
            p = func_09AB7758_game_task(ctx, p);
            n++;
            if (n >= 1000) {
                ctx->unk500 = 0;
                p = func_09ABAA90_game_task((char *)ctx);
            }
        }
        if (*p == (u8)open && p[1] == 0) {
            p = func_09AB7758_game_task(ctx, p);
            while (1) {
                if (*p == (u8)open && p[1] == (u8)close) {
                    p = func_09AB7758_game_task(ctx, p);
                    break;
                }
                if (*p == (u8)open) {
                    p = func_09AB7758_game_task(ctx, p);
                }
                p = func_09AB7628_game_task(ctx, p, open, close);
            }
        } else {
            return p;
        }
    }
}

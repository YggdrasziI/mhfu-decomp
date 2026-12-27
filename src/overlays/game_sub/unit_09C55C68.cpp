/* unit_09C55C68: 0x09C55C68-0x09C55E44, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C55C68_game_sub.
 * The table row is computed again in the loop through the inline row(): with
 * propagation off the compiler steps the first address and keeps a copy.
 */

#pragma optimize_for_size on

#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma opt_propagation off

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_08866284(UnkObj_A *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
s32 func_09C55C68_game_sub(Unk09A652A0 *arg0, s32 arg1, s32 arg2);
}

static inline char *row(Unk09D1A060 *table, s32 k) {
    return (char *)table + k * 0x84;
}

s32 func_09C55C68_game_sub(Unk09A652A0 *arg0, s32 arg1, s32 arg2) {
    s32 r;
    s16 v;
    s32 i;
    char *p;
    s32 off;
    u16 k;
    s32 t;
    s32 x;

    r = 0;
    v = 0;
    if (func_08865BAC(arg0) == 1) {
        if (func_08864348((float)arg1, &arg0->unk80, 0)) {
            k = arg0->unk1E6;
            if (k == D_089CC438->unk28) {
                if (arg0->unk278 & 0xE0000007) {
                    p = (char *)D_09D1A060_game_sub + k * 0x84;
                    i = 0;
                    off = 0;
                    do {
                        if (*(u8 *)(p + 8) != 0 && v == 0) {
                            v = *(u8 *)(row(D_09D1A060_game_sub, k) + off + 8);
                        }
                        i++;
                        p += 0xC;
                        off += 0xC;
                    } while (i < 10);
                }
                x = (func_088900C4(D_08A631A0, 1) & 1) + arg2 * 2;
                t = func_08866284(arg0);
                r = func_08883B54(D_08A62D8C, 6, x, v, t, 0, (char *)&arg0->unk200,
                                  arg0->unk408, arg0->unk40C, 0, 0);
                arg0->unk294 = v;
            } else {
                x = (func_088900C4(D_08A631A0, 1) & 1) + arg2 * 2;
                t = func_08866284(arg0);
                r = func_08883B54(D_08A62D8C, 6, x, arg0->unk294, t, 0,
                                  (char *)&arg0->unk200, arg0->unk408, arg0->unk40C, 0, 0);
            }
        }
    }
    return r;
}

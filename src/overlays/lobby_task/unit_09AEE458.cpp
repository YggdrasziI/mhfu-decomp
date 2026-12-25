/* unit_09AEE458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE458_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

typedef struct {
    u8 lo : 4;
    u8 hi : 4;
} Mode;
typedef struct {
    u8 r;
    u8 g;
    u8 b;
} Rgb;
typedef struct {
    Mode mode;
    u8 r;
    u8 g;
    u8 b;
} Dye;
extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *, u8, u8);
}

/* Tells whether all the pieces of kind 3 share one colour (and none has the mode 1). */
extern "C" u8 func_09AEE458_lobby_task(Unk09B22D70_A888 *arg0) {
    Rgb first;
    Dye cur;
    u8 found = 0;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (func_09AEE320_lobby_task(arg0, 3, i) == 1) {
            Dye t = *(Dye *)((char *)D_089CC438 + (u8)i * 4 + 0x6AC3E);
            cur.mode = t.mode;
            cur.r = t.r;
            cur.g = t.g;
            cur.b = t.b;
            if (found == 0) {
                found = 1;
                first.r = cur.r;
                first.g = cur.g;
                first.b = cur.b;
            }
            if (first.r != cur.r || first.g != cur.g || first.b != cur.b || cur.mode.hi == 1) {
                return 0;
            }
        }
    }
    return 1;
}

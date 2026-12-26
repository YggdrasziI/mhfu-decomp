/* unit_09AEE610: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE610_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

extern "C" {

/* Adds a step to each colour component, clamped to 0-0xFF; 1 when one moved inside the range. */
s32 Unk09B22D70_A888::func_09AEE610_lobby_task(Unk089CC438_6AC3E *col, s32 dr, s32 dg, s32 db) {
    s32 ret = 0;
    s32 v;

    if (dr != 0) {
        v = col->unk1 + dr;
        if (v > 0xFF) {
            col->unk1 = 0xFF;
        } else if (v < 0) {
            col->unk1 = 0;
        } else {
            col->unk1 = v;
            ret = 1;
        }
    }
    if (dg != 0) {
        v = col->unk2 + dg;
        if (v > 0xFF) {
            col->unk2 = 0xFF;
        } else if (v < 0) {
            col->unk2 = 0;
        } else {
            col->unk2 = v;
            ret = 1;
        }
    }
    if (db != 0) {
        v = col->unk3 + db;
        if (v > 0xFF) {
            col->unk3 = 0xFF;
        } else if (v < 0) {
            col->unk3 = 0;
        } else {
            col->unk3 = v;
            ret = 1;
        }
    }
    return ret;
}

}

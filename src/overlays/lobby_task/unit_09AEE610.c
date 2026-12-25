/* unit_09AEE610: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEE610_lobby_task.
 */
#include "unk_box.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef float f32;

/* Adds a step to each colour component, clamped to 0-0xFF; 1 when one moved inside the range. */
s32 func_09AEE610_lobby_task(Unk09B22D70_A888 *arg0, u8 *col, s32 dr, s32 dg, s32 db) {
    s32 ret = 0;
    s32 v;

    if (dr != 0) {
        v = col[1] + dr;
        if (v > 0xFF) {
            col[1] = 0xFF;
        } else if (v < 0) {
            col[1] = 0;
        } else {
            col[1] = v;
            ret = 1;
        }
    }
    if (dg != 0) {
        v = col[2] + dg;
        if (v > 0xFF) {
            col[2] = 0xFF;
        } else if (v < 0) {
            col[2] = 0;
        } else {
            col[2] = v;
            ret = 1;
        }
    }
    if (db != 0) {
        v = col[3] + db;
        if (v > 0xFF) {
            col[3] = 0xFF;
        } else if (v < 0) {
            col[3] = 0;
        } else {
            col[3] = v;
            ret = 1;
        }
    }
    return ret;
}

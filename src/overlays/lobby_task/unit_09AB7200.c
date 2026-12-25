/* unit_09AB7200: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB7200_lobby_task.
 */
#include "unk_pad.h"

/* Scrolls the view offset at +0x1100/+0x1104 with the analog stick, clamped to
 * the range of the current kind (+0x10F0); +0x10FD is the double zoom. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 D_08A62C6C;
extern Unk08A62C64 *D_08A62C64;
extern f32 D_09B07CD0_lobby_task[][16];
extern f32 D_09B07CD4_lobby_task[][16];
extern f32 D_09B07CD8_lobby_task[][16];
extern f32 D_09B07CDC_lobby_task[][16];
extern f32 D_09B07D00_lobby_task[][16];

static inline s32 in_dead_zone(s32 v) {
    return v > -64 && v < 64;
}

static inline s32 dead_zone(s8 v) {
    return in_dead_zone(v) ? 0 : v;
}

void func_09AB7200_lobby_task(char *o) {
    f32 step;
    f32 zoom;
    f32 lim;
    s8 x;
    s8 y;

    if (*(u8 *)(o + 0x10F0) != 0x11) {
        if (D_08A62C6C & 0x100) {
            *(u8 *)(o + 0x10FD) = (*(u8 *)(o + 0x10FD) != 0) ^ 1;
        }
        step = 3.6f / D_09B07D00_lobby_task[*(u8 *)(o + 0x10F0)][0];
        if (*(u8 *)(o + 0x10FD) == 1) {
            zoom = 2.0f;
        } else {
            zoom = 1.0f;
        }
        x = ((s8 *)D_08A62C64)[2];
        y = ((s8 *)D_08A62C64)[4];
        x = dead_zone(x);
        y = dead_zone(y);
        if (x < 0) {
            *(f32 *)(o + 0x1100) -= step;
        } else if (x > 0) {
            *(f32 *)(o + 0x1100) += step;
        }
        if (y < 0) {
            *(f32 *)(o + 0x1104) += step;
        } else if (y > 0) {
            *(f32 *)(o + 0x1104) -= step;
        }
        lim = zoom * D_09B07CD0_lobby_task[*(u8 *)(o + 0x10F0)][0];
        if (*(f32 *)(o + 0x1100) < lim) {
            *(f32 *)(o + 0x1100) = lim;
        }
        lim = zoom * D_09B07CD4_lobby_task[*(u8 *)(o + 0x10F0)][0];
        if (*(f32 *)(o + 0x1100) > lim) {
            *(f32 *)(o + 0x1100) = lim;
        }
        lim = zoom * D_09B07CD8_lobby_task[*(u8 *)(o + 0x10F0)][0];
        if (*(f32 *)(o + 0x1104) < lim) {
            *(f32 *)(o + 0x1104) = lim;
        }
        lim = zoom * D_09B07CDC_lobby_task[*(u8 *)(o + 0x10F0)][0];
        if (*(f32 *)(o + 0x1104) > lim) {
            *(f32 *)(o + 0x1104) = lim;
        }
    } else {
        *(s32 *)(o + 0x1F4) += 0xB6;
    }
}

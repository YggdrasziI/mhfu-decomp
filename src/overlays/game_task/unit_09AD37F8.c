/* unit_09AD37F8: 0x09AD37F8-0x09AD3B10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD37F8_game_task.
 * Ent and Tbl are placeholder types; field names are their offsets.
 */

/* func_09AD37F8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    s16 h0;
    s16 h2;
    s32 w4;
    f32 f8;
    f32 fC;
    f32 f10[11];
} Ent;

typedef struct Tbl {
    Ent *p0;
    char pad4[0x1CC];
} Tbl;

extern Tbl D_09BB8B5C_game_task[];

extern s32 func_09AD7708_game_task(char *p, unsigned short arg1);

void func_09AD37F8_game_task(char *p, s16 v) {
    Ent *e = D_09BB8B5C_game_task[*(u8 *)(p + 0x1E8)].p0;
    f32 r;
    s32 lvl;

    if (e != 0) {
        if (*(u8 *)(p + 0x1E8) == 0x34 || *(u8 *)(p + 0x1E8) == 0x55) {
            r = (f32)(*(s32 *)(p + 0x494) * 100 / *(s32 *)(p + 0x4A4));
        } else if (*(u8 *)(p + 0x1E8) == 0x35) {
            if ((u8)func_09AD7708_game_task(p, 2) == 1) {
                return;
            }
            r = (f32)(*(s16 *)(p + 0x2E4) * 100 / *(s16 *)(p + 0x41E));
        } else {
            r = (f32)(*(s16 *)(p + 0x2E4) * 100 / *(s16 *)(p + 0x41E));
        }
        if (r == 100.0f) {
            lvl = 0;
        } else if (r >= 90.0f) {
            lvl = 1;
        } else if (r >= 80.0f) {
            lvl = 2;
        } else if (r >= 70.0f) {
            lvl = 3;
        } else if (r >= 60.0f) {
            lvl = 4;
        } else if (r >= 50.0f) {
            lvl = 5;
        } else if (r >= 40.0f) {
            lvl = 6;
        } else if (r >= 30.0f) {
            lvl = 7;
        } else if (r >= 20.0f) {
            lvl = 8;
        } else if (r >= 10.0f) {
            lvl = 9;
        } else {
            lvl = 10;
        }
        if (*(u8 *)(p + 0x1E8) == 0x36 || *(u8 *)(p + 0x1E8) == 0x3C) {
            if ((u8)func_09AD7708_game_task(p, 0) == 1) {
                v += v;
            }
        }
        if ((u32)(*(u8 *)(p + 0x1E8) - 0x40) < 2) {
            if ((u8)func_09AD7708_game_task(p, 0) == 1) {
                v += v;
            }
        }
        *(s16 *)(p + 0x56E) = *(s16 *)(p + 0x56E) + (s32)((f32)v * e->f10[lvl]);
        if (*(s16 *)(p + 0x56E) >= *(s16 *)(p + 0x570)) {
            *(s16 *)(p + 0x56E) = *(s16 *)(p + 0x570);
            if ((s32)((*(s32 *)(p + 0x638) & 0x400) != 0) == 0) {
                *(s32 *)(p + 0x638) |= 0x400;
            }
        }
    }
}

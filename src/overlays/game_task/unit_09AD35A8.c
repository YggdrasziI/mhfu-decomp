/* unit_09AD35A8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD35A8_game_task.
 */

/* func_09AD35A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern s32 D_08A62C7C;
extern char *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern char D_09BB8B02_game_task[];
extern char D_09BB8B58_game_task[];
extern u8 D_09BCCA88_game_task[];

extern u8 func_0887276C(s32, u8);
extern f32 func_09AD84C0_game_task(char *self);
extern s32 func_09AC9640_game_task(char *self, u8 flag);

/* An enumeration, not an integer: its conversion to s32 in base_id decides the register
 * of the flag. The third value only makes it 32 bits wide (names and values unknown). */
typedef enum { FLAG_0, FLAG_1, FLAG_FORCE_32 = 0x7FFFFFFF } Flag;

static inline Flag cur_flag(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return FLAG_0;
    }
    return FLAG_1;
}
static inline u16 map_id(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}
static inline u16 base_id(char *g, u16 id) {
    s32 f = cur_flag(g);

    if (f == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}
static inline u16 conv_id(u16 id) {
    char *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id);
}

void func_09AD35A8_game_task(char *p) {
    s16 *list;
    u8 *ent;
    f32 rate;
    u8 v;

    list = *(s16 **)(D_09BB8B58_game_task + *(u8 *)(p + 0x1E8) * 0x1D0);
    ent = &D_09BCCA88_game_task[*(s8 *)(D_09BB8B02_game_task + *(u8 *)(p + 0x1E8) * 0x1D0) * 8];
    rate = func_09AD84C0_game_task(p);
    if (func_0887276C(D_08A62C7C, *(u8 *)(p + 0x1E8)) != 0xFF) {
        *(u8 *)(p + 0x546) = 0;
        return;
    }
    if (*ent == 0) {
        *(u8 *)(p + 0x546) = 0;
        return;
    }
    if (*(u8 *)(p + 0x298) >= 5) {
        *(u8 *)(p + 0x546) = 0;
        return;
    }
    if (*(s16 *)(p + 0x2E4) >= (s16)((f32)*(s16 *)(p + 0x41E) * rate)) {
        return;
    }
    v = D_09BCCA88_game_task[*(s8 *)(D_09BB8B02_game_task + *(u8 *)(p + 0x1E8) * 0x1D0) * 8];
    if (*(u8 *)(p + 0x544) == 1 && *(u8 *)(p + 0x545) == v) {
        return;
    }
    if (func_09AC9640_game_task(p, 0x80) != 0) {
        return;
    }
    if (list != 0 && *(u8 *)(p + 0x4B9) == 1) {
        for (; *list != -1; list++) {
            if (*(u16 *)(p + 0x29A) == conv_id(*list)) {
                return;
            }
        }
    }
    *(u8 *)(p + 0x546) = 1;
}

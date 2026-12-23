/* unit_09AD0CF8: module game_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0CF8_game_task.
 */

/* func_09AD0CF8_game_task (game_task.ovl, ULES01213)
 *
 * Chooses the action (func_09AD0F70_game_task) of the highest pending request at 0x546 -
 * 0x54A, unless the id at 0x29A is in a list of the module.
 */

#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s16 *list;
    char pad4[0x1CC];
} Rec;

typedef struct {
    s8 v;
    char pad1[0x1CF];
} Idx;

typedef struct {
    u8 v[8];
} Row;

extern char *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Rec D_09BB8B58_game_task[];
extern Idx D_09BB8B02_game_task[];
extern Row D_09BCCA88_game_task[];

extern s32 func_09AC9640_game_task(char *self, u8 flag);
extern void func_09AD0F70_game_task(char *self, u8 a1, u8 a2);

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

void func_09AD0CF8_game_task(char *self) {
    s16 *list;
    Row *r;

    list = D_09BB8B58_game_task[*(u8 *)(self + 0x1E8)].list;
    if (*(u8 *)(self + 0x53D) >= 0x80) {
        return;
    }
    if (func_09AC9640_game_task(self, 0x80) != 0) {
        return;
    }
    if (list != 0 && *(u8 *)(self + 0x4B9) == 1) {
        for (; *list != -1; list++) {
            if (*(u16 *)(self + 0x29A) == conv_id(*list)) {
                return;
            }
        }
    }
    r = &D_09BCCA88_game_task[D_09BB8B02_game_task[*(u8 *)(self + 0x1E8)].v];
    if (*(u8 *)(self + 0x546) != 0) {
        *(u8 *)(self + 0x53D) = 0x80;
        func_09AD0F70_game_task(self, r->v[0], 0x80);
    } else if (*(u8 *)(self + 0x53D) < 0x70) {
        if (*(u8 *)(self + 0x547) != 0) {
            *(u8 *)(self + 0x547) = 0;
            *(u8 *)(self + 0x53D) = 0x70;
            func_09AD0F70_game_task(self, r->v[4], 0x70);
        } else if (*(u8 *)(self + 0x53D) < 0x60) {
            if (*(u8 *)(self + 0x548) != 0) {
                *(u8 *)(self + 0x53D) = 0x60;
                func_09AD0F70_game_task(self, r->v[1], 0x60);
            } else if (*(u8 *)(self + 0x53D) < 0x50) {
                if (*(u8 *)(self + 0x549) != 0) {
                    *(u8 *)(self + 0x53D) = 0x50;
                    func_09AD0F70_game_task(self, r->v[2], 0x50);
                } else if (*(u8 *)(self + 0x53D) < 0x40) {
                    if (*(u8 *)(self + 0x54A) != 0 && *(u8 *)(self + 0x4B9) == 0) {
                        *(u8 *)(self + 0x53D) = 0x40;
                        func_09AD0F70_game_task(self, r->v[3], 0x40);
                    }
                }
            }
        }
    }
}

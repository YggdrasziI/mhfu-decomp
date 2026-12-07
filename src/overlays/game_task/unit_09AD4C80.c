/* unit_09AD4C80: 0x09AD4C80-0x09AD4E58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4C80_game_task.
 */

#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern s8 D_09BB8B02_game_task[];
extern s16 *D_09BB8B58_game_task[];
extern u8 D_09BCCA88_game_task[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

static inline u16 get_id(u16 id) {
    return id == 0xFFFF ? id : func_id(id);
}

void func_09AD4C80_game_task(u8 *self) {
    s32 t;
    s16 *list;

    if (self[0x544] == 1) {
        t = self[0x1E8];
        if (self[0x545] == D_09BCCA88_game_task[D_09BB8B02_game_task[t * 0x1D0] * 8]) {
            list = *(s16 **)((u8 *)D_09BB8B58_game_task + t * 0x1D0);
            if (list != 0) {
                if (self[0x4B9] == 1) {
                    while (*list != -1) {
                        if (get_id(*list) == get_id(*(u16 *)(self + 0x29A))) {
                            self[0x546] = 0;
                            self[0x544] = 0;
                            self[0x545] = 0;
                            self[0x53D] = 0;
                            return;
                        }
                        list++;
                    }
                }
            } else {
                self[0x546] = 0;
                self[0x544] = 0;
                self[0x545] = 0;
                self[0x53D] = 0;
            }
        }
    }
}

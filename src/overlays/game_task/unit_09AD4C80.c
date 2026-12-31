/* unit_09AD4C80: 0x09AD4C80-0x09AD4E58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4C80_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"
#include "unk_objects.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 D_09BCCA88_game_task[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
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

void func_09AD4C80_game_task(Unk09AC46B0 *self) {
    s32 t;
    s16 *list;

    if (self->unk544 == 1) {
        t = self->unk1E8;
        if (self->unk545 == D_09BCCA88_game_task[D_09BB89B0_game_task[t].unk152 * 8]) {
            list = (s16 *)D_09BB89B0_game_task[t].unk1A8[0];
            if (list != 0) {
                if (self->unk4B9 == 1) {
                    while (*list != -1) {
                        if (get_id(*list) == get_id(self->unk29A)) {
                            self->unk546 = 0;
                            self->unk544 = 0;
                            self->unk545 = 0;
                            self->unk53D = 0;
                            return;
                        }
                        list++;
                    }
                }
            } else {
                self->unk546 = 0;
                self->unk544 = 0;
                self->unk545 = 0;
                self->unk53D = 0;
            }
        }
    }
}

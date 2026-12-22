/* unit_09AE83C8: 0x09AE83C8-0x09AE84D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE83C8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09AD0548_game_task(UnkObj_A *self);
extern s32 func_09AC92B0_game_task(UnkObj_A *p, u8 a, short b);

static inline u8 is_plain(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 cur_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

void func_09AE83C8_game_task(UnkObj_A *self) {
    func_09AD0548_game_task(self);
    if (self->unk1E8 == 8) {
        switch (cur_id(self->unk29A)) {
        case 0x92:
        case 0x95:
            func_09AC92B0_game_task(self, 0, 0);
            self->unk523 = 1;
            self->unk4B4 = 5;
            *(u16 *)((char *)self + 0x35E) = 5;
            *(u16 *)((char *)self + 0x2BA) = 5;
            break;
        }
    }
}

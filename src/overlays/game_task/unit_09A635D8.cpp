/* unit_09A635D8: 0x09A635D8-0x09A636A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A635D8_game_task.
 */
#include "unk_task.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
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

static inline u16 cur_id(char *g) {
    u16 id = *(u16 *)(g + 0x6AF0E);

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09A635D8_game_task(Unk09A44C5C *a0) {
    if (*(u16 *)((char *)D_089CC438 + 0x6AF0E) == 0x39 || cur_id((char *)D_089CC438) == 0x100) {
        a0->unk6C = 1;
    }
}

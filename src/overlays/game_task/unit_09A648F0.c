/* unit_09A648F0: 0x09A648F0-0x09A64C20, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A648F0_game_task.
 */
#include "unk_monsters.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_area_tables.h"
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09CE4808_game_sub[];
extern Unk09CE4E50 D_09CE4E50_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern u16 D_09BB74B0_game_task[];

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
}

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

static inline u16 get_id(void) {
    u16 id = D_089CC438->unk6AF0E;
    return id == 0xFFFF ? id : func_id(id);
}

u16 func_09A648F0_game_task(Unk08A62D90 *p) {
    s32 idx = D_089CC438->unk6AF10;
    u16 k = D_09CE4808_game_sub[(u8)idx];
    u16 v;
    s32 i;
    Unk09AC46B0 *e;
    s32 j;
    u16 found;

    k = (k != 0xFFFF) ? k : idx;
    if (k != 1) {
        v = 0xFFFF;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0) {
                for (j = 0; j < 15; j++) {
                    if (D_09CE4E50_game_sub[j].unk0 == e->unk1E8) {
                        v = D_09CE4E50_game_sub[j].unk2;
                        if (D_089CC438->unk6AF0E == 0x109) {
                            v = 0x19E9;
                        }
                        break;
                    }
                }
                if (v != 0xFFFF) {
                    break;
                }
            }
        }
        if (v == 0xFFFF) {
            v = D_09BB74B0_game_task[idx];
        }
    } else {
        found = 0;
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0) {
                if ((s32)(e->unk1E8 == 0x37) != 0) {
                    found = 1;
                    break;
                }
            }
        }
        if (found == 0) {
            switch (get_id()) {
            case 0xE:
                return 0x19D1;
            case 0x1E:
                return 0x19D1;
            case 0x1C:
                return 0x19D2;
            case 0xB:
                return 0x19D2;
            case 0xC:
                return 0x19C9;
            }
            return 0x19CA;
        }
        switch (get_id()) {
        case 0xC:
            return 0x19E3;
        }
        return 0x19E2;
    }
    return v;
}

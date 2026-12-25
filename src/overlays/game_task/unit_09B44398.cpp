/* unit_09B44398: 0x09B44398-0x09B44838, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44398_game_task, and its jump
 * table jtbl_09C0F128_game_task (7 words, 0x1C bytes).
 * Returns a per-kind status of the object. Names and structures are
 * hypotheses.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk09C121B0 *D_09C121B0_game_task;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u8 func_09B31FB0_game_task(UnkObj_A *self);
extern bool func_09B31C18_game_task(UnkObj_A *p, u16 kind);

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

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline u8 same_id(char *a, char *b) {
    return *(u16 *)(a + 0x29A) == *(u16 *)(b + 0x29A);
}

u8 func_09B44398_game_task(char *self, u8 kind) {
    char *sub = self + 0x790;
    s16 i;
    char *e;

    switch (kind) {
    case 0:
        return *(u8 *)(sub + 0x4C) >= 4;
    case 1:
        switch (cur_id(*(u16 *)(self + 0x29A))) {
        case 0x30:
        case 0x31:
        case 0x33:
        case 0x37:
        case 0x52:
        case 0x60:
        case 0x61:
        case 0x64:
        case 0x8E:
        case 0x8F:
        case 0x91:
        case 0x95:
        case 0xDA:
        case 0xDB:
        case 0xDE:
        case 0xDF:
            if (func_08865BAC((UnkObj_A *)self) == 1) {
                return *(u8 *)(self + 0x292) == 1;
            }
            break;
        default:
            return 0;
        }
        break;
    case 2:
        return func_09B31FB0_game_task((UnkObj_A *)self) == 1;
    case 3:
        return *(u8 *)(sub + 0x5A);
    case 4:
        for (i = 0; i < 20; i++) {
            e = get_entry(D_09C121B0_game_task, i);
            if (e != 0 && same_id(self, e)) {
                u8 k = *(u8 *)(e + 0x1E8);
                if (k == 0x33 || k == 0x54) {
                    if (func_08865CB8((UnkObj_A *)self, 0, 0x23) != 0) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    case 5:
        switch (cur_id(*(u16 *)(self + 0x540))) {
        case 0x6F: return 0;
        case 0x70: return 1;
        case 0x71: return 2;
        case 0x74: return 3;
        case 0x77: return 4;
        case 0x78: return 5;
        case 0x99: return 6;
        case 0x9C: return 7;
        case 0x9D: return 8;
        case 0x9E: return 9;
        case 0x9F: return 10;
        case 0xA0: return 11;
        case 0xC9: return 12;
        case 0xCA: return 13;
        case 0xCB: return 14;
        case 0xCF: return 15;
        case 0xD3: return 16;
        }
        return 0xFF;
    case 6:
        if (func_09B31C18_game_task((UnkObj_A *)self, 0) == 1) {
            return 1;
        }
        if (func_09B31C18_game_task((UnkObj_A *)self, 2) == 1) {
            return 2;
        }
        if (func_09B31C18_game_task((UnkObj_A *)self, 1) == 1) {
            return 3;
        }
        return 0;
    }
    return 0;
}
}

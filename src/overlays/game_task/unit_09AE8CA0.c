/* unit_09AE8CA0: 0x09AE8CA0-0x09AE9028, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE8CA0_game_task.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

#include "unk_records.h"

typedef struct Hdr {
    s16 h0;
    s16 h2;
} Hdr;

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern Hdr *func_09AD1BB8_game_task(char *, char *, s32);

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

static inline u16 get_id(char *o) {
    u16 id = *(u16 *)(o + 0x29A);
    return id == 0xFFFF ? id : func_id(id);
}

void func_09AE8CA0_game_task(char *o, u8 dir) {
    char *rec = (char *)D_09BB89B0_game_task[*(u8 *)(o + 0x1E8)].unk158;
    Hdr *h;

    if (*(u8 *)(o + 0x1E8) == 0x22) {
        switch (get_id(o)) {
        case 0x8D:
        case 0x91:
        case 0x92:
        case 0xD4:
        case 0xDE:
        case 0xDF:
            if ((*(u16 *)(o + 0x322) & 7) == 0) {
                *(u16 *)(o + 0x50E) += 2;
                *(u16 *)(o + 0x50E) &= 3;
            }
            break;
        case 0x8E:
            break;
        }
    } else {
        switch (get_id(o)) {
        case 0x8D:
            if ((*(u16 *)(o + 0x322) & 7) == 0) {
                switch (*(u16 *)(o + 0x50E)) {
                case 0:
                    *(u16 *)(o + 0x50E) = 3;
                    return;
                case 1:
                    *(u16 *)(o + 0x50E) = 4;
                    return;
                case 3:
                    *(u16 *)(o + 0x50E) = 0;
                    return;
                case 4:
                    *(u16 *)(o + 0x50E) = 1;
                    return;
                }
            }
            break;
        case 0x91:
            if ((*(u16 *)(o + 0x322) & 7) == 0) {
                switch (*(u16 *)(o + 0x50E)) {
                case 0:
                    *(u16 *)(o + 0x50E) = 2;
                    return;
                case 1:
                    *(u16 *)(o + 0x50E) = 4;
                    return;
                case 2:
                    *(u16 *)(o + 0x50E) = 0;
                    return;
                case 4:
                    *(u16 *)(o + 0x50E) = 1;
                    return;
                }
            }
            break;
        case 0x8E:
            break;
        case 0xD4:
        case 0xDE:
        case 0xDF:
            if ((*(u16 *)(o + 0x322) & 7) == 0) {
                *(u16 *)(o + 0x50E) += 2;
                *(u16 *)(o + 0x50E) &= 3;
            }
            break;
        }
    }
    if (dir == 0) {
        *(u16 *)(o + 0x50E) += 1;
    } else {
        *(u16 *)(o + 0x50E) -= 1;
    }
    h = func_09AD1BB8_game_task(o, *(char **)(rec + 8), *(s16 *)(o + 0x29A));
    if (h != 0) {
        if (*(u16 *)(o + 0x50E) >= h->h2) {
            do {
                *(u16 *)(o + 0x50E) -= (u16)h->h2;
            } while (*(u16 *)(o + 0x50E) >= h->h2);
        }
    } else {
        *(u16 *)(o + 0x50E) = 0;
    }
}

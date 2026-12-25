/* unit_09A7CB38: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7CB38_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef int s32;

typedef struct Data { s32 w[31]; } Data;

/* One entry of the queue (8 of them, 0x84 bytes each). */
typedef struct Entry {
    s32 state; /* 0x00 */
    s32 id;    /* 0x04 */
    Data data; /* 0x08 */
} Entry;

extern "C" {

extern Unk09A4F0C4 *D_09A4F0C4;
extern char *D_089CC438;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);

/* Removes entry i, the next ones move down. */
static inline void remove_entry(Entry *q, s32 i) {
    for (; i < 7; i++) {
        q[i].state = q[i + 1].state;
        q[i].id = q[i + 1].id;
        q[i].data = q[i + 1].data;
    }
    q[7].state = 0;
}

void func_09A7CB38_lobby_task(Entry *arg0, s32 arg1) {
    bool found = false;
    bool first;

    if (func_088DCEBC(D_09A4F0C4, arg1) != 0) {
        found = true;
    } else {
        for (s32 i = 7; i > 0; i--) {
            if (arg0[i].state == 1 && arg0[i].id == arg1) {
                remove_entry(arg0, i);
            }
        }
    }
    if (arg0[0].state == 1 && arg0[0].id == arg1) {
        found = true;
    }
    if (found) {
        first = false;
        for (s32 i = 7; i >= 0; i--) {
            if (arg0[i].state == 1 && arg0[i].id == arg1) {
                if (i == 0) {
                    first = true;
                } else {
                    remove_entry(arg0, i);
                    return;
                }
            }
        }
        for (s32 i = 0; i < 8; i++) {
            if (arg0[i].state == 2 && arg0[i].id == arg1) {
                return;
            }
        }
        if (first) {
            for (s32 i = 0; i < 8; i++) {
                if (arg0[i].state == 0) {
                    arg0[i].state = 2;
                    arg0[i].id = arg1;
                    return;
                }
            }
        } else {
            func_088DB534(D_09A4F0C4, arg1);
            func_088DBA0C(D_09A4F0C4, arg1);
            *(D_089CC438 + arg1 * 0x8C + 0x30) = 0;
        }
    }
}

}

/* unit_09BB1088: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB1088_game_task.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef float f32;

extern u8 D_09C0BC38_game_task[][4];
extern void func_09BB11B0_game_task(char *, u8, u8);

static inline u8 match(UnkObj_A *o, u8 c, u8 k) {
    u8 r = 0;

    if (c == 0) {
        r = 1;
    } else if (c & 0x80) {
        if ((c & 0x7F) != *(u8 *)((char *)o + k + 0x1103)) {
            r = 1;
        }
    } else if ((c & 0x7F) == *(u8 *)((char *)o + k + 0x1103)) {
        r = 1;
    }
    return r;
}

void func_09BB1088_game_task(UnkObj_A *o) {
    s32 i;
    u8 *p;
    s16 n;
    u8 k;
    s32 j;

    for (i = 0, p = D_09C0BC38_game_task[0]; i < 0x2F; i++, p += 4) {
        n = 0;
        k = 0;
        j = 0;
        do {
            if (match(o, p[n], k) == 1) {
                n++;
                if (n >= 4) {
                    o->unk5F1 = i;
                    func_09BB11B0_game_task((char *)o, o->unk5F1, 0);
                    *(s32 *)((char *)o + 0x111C) |= 0x4000;
                    break;
                }
            } else {
                if (n > 0) {
                    break;
                }
                if (j == 0) {
                    break;
                }
            }
            j++;
            k++;
        } while (j < 8);
    }
}

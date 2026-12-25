/* unit_09A7F320: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F320_lobby_task.
 *
 * C++: the record copies are member by member (structure assignment).
 */

#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Ent {
    s32 price;  /* 0x00 */
    char *name; /* 0x04 */
    s16 state;  /* 0x08 */
    u16 unkA;   /* 0x0A */
    u16 id;     /* 0x0C */
    u16 padE;
} Ent; /* 0x10 */

extern "C" {

void func_09A7F320_lobby_task(Unk09B23698 *self, u32 n) {
    char *obj = (char *)self;
    Ent t;
    Ent *a;
    s32 j;
    Ent *dst;
    s32 i;
    s32 h;
    s32 count;
    Ent *src;

    src = (Ent *)(obj + 0x6C);
    count = 0;
    dst = src;
    for (i = 0; i < n; i++, src++) {
        if (src->id != 0) {
            *dst = *src;
            count++;
            dst++;
        }
    }
    for (i = count; i < n; i++, dst++) {
        dst->state = 2;
    }
    a = (Ent *)(obj + 0x6C);
    h = 1;
    if (count > 1) {
        do {
            h = h * 3 + 1;
        } while (h < count);
    }
    for (h /= 3; h > 0; h /= 3) {
        for (i = h; i < count; i++) {
            t = a[i];
            for (j = i - h; j >= 0; j -= h) {
                if (!(a[j].id > t.id)) {
                    break;
                }
                a[j + h] = a[j];
            }
            a[j + h] = t;
        }
    }
}

}

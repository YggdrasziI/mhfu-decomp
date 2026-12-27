/* unit_09AE8858: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8858_lobby_task.
 */
#include "unk_equip.h"
#include "unk_box.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern u32 func_09AE8A88_lobby_task(Unk09B22D70_A888 *, Unk089CC438_4C0 *);

static inline void equip_copy(Unk089CC438_4C0 *d, Unk089CC438_4C0 *s) {
    d->unk0 = s->unk0;
    d->unk1 = s->unk1;
    d->unk2 = s->unk2;
    d->unk4 = s->unk4;
    d->unk6 = s->unk6;
}

/* Shell sort of an equipment list by sort key. */
void func_09AE8858_lobby_task(Unk09B22D70_A888 *self, Unk089CC438_4C0 *list, u32 n) {
    Unk089CC438_4C0 tmp;
    s32 j;
    s32 h;
    u32 i;
    u32 key;

    for (h = 1; h < n; h = h * 3 + 1) {
    }
    for (h /= 3; h > 0; h /= 3) {
        for (i = h; i < n; i++) {
            equip_copy(&tmp, &list[i]);
            key = func_09AE8A88_lobby_task(self, &tmp);
            for (j = i - h; j >= 0; j -= h) {
                if (key >= func_09AE8A88_lobby_task(self, &list[j])) {
                    break;
                }
                equip_copy(&list[j + h], &list[j]);
            }
            equip_copy(&list[j + h], &tmp);
        }
    }
}

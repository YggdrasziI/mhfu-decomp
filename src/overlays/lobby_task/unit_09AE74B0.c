/* unit_09AE74B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE74B0_lobby_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Slot {
    u16 id;
    s16 num;
} Slot;

typedef struct Deco {
    s16 d[3];
} Deco;

typedef struct Equip {
    u8 kind;
    u8 level;
    u16 id;
    u16 unk4;
    Deco deco;
} Equip;

extern Unk089CC438 *D_089CC438;

extern void memset(void *, s32, s32);
extern s16 func_08850EC4(Unk089CC438 *);
extern void func_0885C5DC(Slot *, u32);
extern u16 func_09AE7660_lobby_task(char *, Slot *, u16, u16, u32);
extern void func_09AE8858_lobby_task(char *, Equip *, s32);

static inline s32 is_used(Equip *e) {
    return e->kind != 0;
}

char *func_09AE74B0_lobby_task(char *self, s32 kind) {
    s32 i;
    char *save = (char *)D_089CC438 + 0x4A0;
    s32 n = func_08850EC4(D_089CC438);

    if ((u8)kind == 0) {
        Slot *s;
        Slot *d;

        memset(self + 0xA2, 0, n * 4);
        s = (Slot *)(save + 0x2F88);
        d = (Slot *)(self + 0xA2);
        for (i = n; i != 0; i--, s++) {
            if (s->id != 0 && func_09AE7660_lobby_task(self, d, s->id, s->num, n) != 0) {
                return save + 0x2F88;
            }
        }
        for (i = 0; n != 0; n--, i++, d++) {
            if (d->id == 0) {
                break;
            }
        }
        func_0885C5DC((Slot *)(self + 0xA2), i);
        return self + 0xA2;
    } else {
        Equip *s = (Equip *)(save + 0xA8);
        Equip *d = (Equip *)(self + 0xA2);
        s32 num;

        for (i = n, num = 0; i != 0; i--, s++) {
            if (*(volatile u8 *)s != 0) {
                num++;
                d->kind = s->kind;
                d->level = s->level;
                d->id = s->id;
                d->unk4 = s->unk4;
                d->deco = s->deco;
                d++;
            }
        }
        memset(self + num * 12 + 0xA2, 0, (n - num) * 12);
        func_09AE8858_lobby_task(self, (Equip *)(self + 0xA2), num);
        return self + 0xA2;
    }
}

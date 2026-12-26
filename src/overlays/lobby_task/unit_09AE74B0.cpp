/* unit_09AE74B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE74B0_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern void memset(void *, s32, s32);
extern s16 func_08850EC4(Unk089CC438 *);
extern void func_0885C5DC(Unk089CC438_390 *, u32);
extern u16 func_09AE7660_lobby_task(char *, Unk089CC438_390 *, u16, u16, u32);
extern void func_09AE8858_lobby_task(char *, Unk089CC438_4C0 *, s32);

static inline s32 is_used(Unk089CC438_4C0 *e) {
    return e->unk0 != 0;
}

char *Unk09B22D70_A888::func_09AE74B0_lobby_task(u8 kind) {
    char *obj = (char *)this;
    s32 i;
    Unk089CC438_4A0 *save = &D_089CC438->unk4A0;
    s32 n = func_08850EC4(D_089CC438);

    if ((u8)kind == 0) {
        Unk089CC438_390 *s;
        Unk089CC438_390 *d;

        memset(obj + 0xA2, 0, n * 4);
        s = (Unk089CC438_390 *)save->unk2F88;
        d = (Unk089CC438_390 *)(obj + 0xA2);
        for (i = n; i != 0; i--, s++) {
            if (s->unk0 != 0 && func_09AE7660_lobby_task(obj, d, s->unk0, s->unk2, n) != 0) {
                return (char *)save->unk2F88;
            }
        }
        for (i = 0; n != 0; n--, i++, d++) {
            if (d->unk0 == 0) {
                break;
            }
        }
        func_0885C5DC((Unk089CC438_390 *)(obj + 0xA2), i);
        return obj + 0xA2;
    } else {
        Unk089CC438_4C0 *s = (Unk089CC438_4C0 *)save->unkA8;
        Unk089CC438_4C0 *d = (Unk089CC438_4C0 *)(obj + 0xA2);
        s32 num;

        for (i = n, num = 0; i != 0; i--, s++) {
            if (*(volatile u8 *)s != 0) {
                num++;
                d->unk0 = s->unk0;
                d->unk1 = s->unk1;
                d->unk2 = s->unk2;
                d->unk4 = s->unk4;
                d->unk6 = s->unk6;
                d++;
            }
        }
        memset(obj + num * 12 + 0xA2, 0, (n - num) * 12);
        func_09AE8858_lobby_task(obj, (Unk089CC438_4C0 *)(obj + 0xA2), num);
        return obj + 0xA2;
    }
}

}

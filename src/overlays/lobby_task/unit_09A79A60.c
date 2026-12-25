/* unit_09A79A60: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A79A60_lobby_task.
 */
#include "unk_shop.h"
#include "unk_parts.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C60 *D_08A62C60;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
extern u8 func_09A79DF0_lobby_task(Unk09B22D70 *, UnkObj_A *, UnkObj_A *, char **, f32, u32);
extern s32 func_09A7A508_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);

void func_09A79A60_lobby_task(Unk09B22D70 *arg0) {
    char *list;
    char *p;
    char *old;
    UnkObj_A *o;
    u16 id;
    s32 i;
    s32 n;
    f32 range;

    p = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    old = *(char **)(p + 0x2F4);
    id = D_089CC438->unk6AF0E;
    list = 0;
    if (*(u8 *)(p + 0x299) == 0x1F) {
        return;
    }
    if (*(u8 *)(p + 0x299) == 0xD || *(u8 *)(p + 0x299) == 0xE) {
        *(char **)(p + 0x2F4) = 0;
        return;
    }
    if (arg0->unk8 == 1 || *(s32 *)arg0 != 0) {
        if (D_089CC438->unk10 != 0 || D_08A62C60->unk74 == 1 || *(s32 *)arg0 != 0) {
            arg0->unk1F = 1;
        }
        return;
    }
    if (*(s32 *)(p + 0x484) & 0x80) {
        arg0->unk12D90 = 2;
    } else if (*(s32 *)(p + 0x484) & 0x20) {
        arg0->unk12D90 = 1;
    }
    n = 0;
    if (id == 0xD || id == 0x42 || id == 0x55 || id == 0x11) {
        range = 250.0f;
    } else {
        range = 400.0f;
    }
    i = 0;
    do {
        o = (UnkObj_A *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, i);
        if (o == 0) {
            break;
        }
        if ((o->unk4 & 1) && *(s8 *)&o->unk482 != 1) {
            if ((id == 0x8B || id == 0x42) && o->unk1E8 == 4 && arg0->unk1C != 0) {
                continue;
            }
            n += func_09A79DF0_lobby_task(arg0, (UnkObj_A *)p, (UnkObj_A *)o, &list, range, 0x2AAB);
        }
    } while (++i < 0x14);
    for (i = 0; i < 4; i++) {
        o = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, i);

        if (o != 0 && (o->unk4 & 1) && o->unk1E6 != D_089CC438->unk28 &&
            func_09A7A508_lobby_task(arg0, (UnkObj_A *)o) != 0) {
            n += func_09A79DF0_lobby_task(arg0, (UnkObj_A *)p, (UnkObj_A *)o, &list, 300.0f, 0x238E);
        }
    }
    if (list == 0) {
        if (*(char **)(p + 0x2F4) != 0) {
            *(u8 *)(*(char **)(p + 0x2F4) + 0x2FE) = 0;
        }
        *(char **)(p + 0x2F4) = 0;
        return;
    }
    if (*(char **)(p + 0x2F4) != 0) {
        *(u8 *)(*(char **)(p + 0x2F4) + 0x2FE) = 0;
        if (*(s32 *)(p + 0x484) & 0xA0) {
            char *next = *(char **)(*(char **)(p + 0x2F4) + 0x2F4);

            if (next == 0) {
                *(char **)(p + 0x2F4) = list;
            } else {
                *(char **)(p + 0x2F4) = next;
            }
        } else if (*(s16 *)(*(char **)(p + 0x2F4) + 0x2FC) == -1) {
            *(char **)(p + 0x2F4) = list;
        }
        if (old != *(char **)(p + 0x2F4)) {
            func_09A7BA50_lobby_task(arg0, 0xA);
        }
    } else {
        *(char **)(p + 0x2F4) = list;
        func_09A7BA50_lobby_task(arg0, 0xA);
    }
    *(u8 *)(*(char **)(p + 0x2F4) + 0x2FE) = 1;
}

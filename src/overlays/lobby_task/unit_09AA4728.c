/* unit_09AA4728: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4728_lobby_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 a, b, c; } Gems;
typedef struct { u8 used; u8 kind; u16 id; u16 level; Gems gems; } Equip;
typedef struct { char pad[0x10]; u16 next; char pad12[10]; } Rec;

extern Unk089CC438 *D_089CC438;
extern Rec D_0894F9C4[];
extern Rec D_0895778C[];

extern s32 func_08850704(char *, s32);
extern s32 func_09AA65F8_lobby_task(char *, u8, u16);

u8 func_09AA4728_lobby_task(char *o) {
    s32 i = *(s32 *)(o + 0x40);
    Equip *eq = (Equip *)((char *)D_089CC438 + i * 12 + 0x548);
    u16 id;
    u8 kind;
    s32 ret;
    Rec *r;

    kind = eq->kind;
    id = eq->id;

    if ((u8)func_08850704((char *)D_089CC438, i) == 1) {
        return 0xFF;
    }
    if (kind < 5) {
        return 0xFF;
    }
    if (kind == 5) {
        r = &D_0894F9C4[id];
        ret = 0;
        if (r->next != 0) {
            ret = 1;
        }
    } else if ((u8)func_09AA65F8_lobby_task(o, kind, id) == 1) {
        r = &D_0895778C[id];
        ret = 0;
        if (r->next != 0) {
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}

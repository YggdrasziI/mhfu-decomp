/* unit_09A5FBC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5FBC0_lobby_task.
 */
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    s16 x, y, z;
} Svec;

typedef struct {
    u8 kind;
    u8 level;
    u16 id;
    u16 color;
    Svec v;
} Equip;

static inline void equip_copy(Equip *d, Equip *s) {
    d->kind = s->kind;
    d->level = s->level;
    d->id = s->id;
    d->color = s->color;
    d->v = s->v;
}

extern char *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern char *D_09B23690_lobby_task;

extern void func_08813320(char *, f32, f32);
extern void func_08850910(Unk089CC438 *);
extern void func_09A7D290_lobby_task(char *);

void func_09A5FBC0_lobby_task(char *arg0) {
    char *p;
    s32 n;

    *(u8 *)(arg0 + 0x9) = 0;
    *(u8 *)(arg0 + 0xA) = 2;
    *(u8 *)(arg0 + 0x3F) = 0;
    *(u8 *)(arg0 + 0x12) = *(u8 *)(arg0 + 0x9) + 0xA;
    p = (char *)D_089CC438 + 0x4A0;
    n = 0;
    *(u16 *)(arg0 + 0x20) = *(u16 *)(p + 0x4024);
    *(u16 *)(arg0 + 0x22) = *(u16 *)(p + 0x4022);
    *(u16 *)(arg0 + 0x24) = *(u16 *)(p + 0x4026);
    *(u16 *)(arg0 + 0x26) = *(u16 *)(p + 0x4028);
    *(u16 *)(arg0 + 0x28) = *(u16 *)(p + 0x402A);
    if (*(u16 *)(arg0 + 0x20) != 0xFFFF) {
        *(u16 *)(p + 0x4024) = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x22) != 0xFFFF) {
        *(u16 *)(p + 0x4022) = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x24) != 0xFFFF) {
        *(u16 *)(p + 0x4026) = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x26) != 0xFFFF) {
        *(u16 *)(p + 0x4028) = 0xFFFF;
        n++;
    }
    if (*(u16 *)(arg0 + 0x28) != 0xFFFF) {
        *(u16 *)(p + 0x402A) = 0xFFFF;
        n++;
    }
    if (n != 0) {
        func_08850910(D_089CC438);
        equip_copy((Equip *)((char *)D_089CC438 + 0x78), (Equip *)(p + 0x38));
        equip_copy((Equip *)((char *)D_089CC438 + 0x6C), (Equip *)(p + 0x2C));
        equip_copy((Equip *)((char *)D_089CC438 + 0x84), (Equip *)(p + 0x44));
        equip_copy((Equip *)((char *)D_089CC438 + 0x90), (Equip *)(p + 0x50));
        equip_copy((Equip *)((char *)D_089CC438 + 0x9C), (Equip *)(p + 0x5C));
        func_09A7D290_lobby_task(D_09B23690_lobby_task);
        *(u8 *)(arg0 + 0x3E) = 1;
    } else {
        *(u8 *)(arg0 + 0x3E) = 0;
    }
    func_08813320(D_089CBBE4, 120.0f, 300.0f);
}

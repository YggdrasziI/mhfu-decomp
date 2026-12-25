/* unit_09A7E1F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E1F8_lobby_task.
 */
#include "unk_shop.h"
#include "unk_models.h"
#include "unk_player.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Info {
    u8 b0;
    u8 slot;       /* 0x01 */
    u16 h2;        /* 0x02 */
    u16 h4;        /* 0x04 */
} Info;

typedef struct Queue {
    char pad0[0x8];
    char pad8[0x2C];
    Info info;     /* 0x34 */
    char pad3A[0x3E6];
    s32 step;      /* 0x420 */
} Queue;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern u16 D_089B6524[][6];
extern u16 D_089B650C[][6];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_088516A4(Unk089CC438 *, u8, u8, u16, u8);
extern u16 func_088D6388(u8, u8, u16, u8, u8);
extern void func_088DB5C0(Unk09A4F0C4 *, u8, u8);
extern s32 func_088DB4C8(Unk09A4F0C4 *, u8, u8, u8, u16, s32, u8, s32);
extern void func_09A7D420_lobby_task(Unk09B23690 *);

static inline u16 loaded_file(Unk08A62C5C *g, s32 idx) {
    if ((g->unk803D8)[idx] == 3) {
        return g->unk80408[idx];
    }
    return 0xFFFF;
}

static inline u16 equip_file(u8 kind, u8 slot, u16 id, u8 alt, u8 sex, u8 mode) {
    if (mode == 1 || (mode == 0 && D_089B6524[kind][slot] == 0xFFFF)) {
        return D_089B650C[kind][slot] + func_088D6388(kind, slot, id, alt, sex);
    }
    return D_089B6524[kind][slot] + func_088D6388(kind, slot, id, alt, sex);
}

void func_09A7E1F8_lobby_task(Unk09B23690 *arg0) {
    char *obj;
    Info *info;
    s32 slot;
    s32 id;
    u16 cur;
    u16 id2;
    s32 mode;

    obj = (char *)func_088DCEBC(D_09A4F0C4, 0);
    info = (Info *)((Queue *)arg0)->pad8;
    info = (Info *)((char *)info + 0x2C);
    slot = ((Queue *)arg0)->info.slot;
    id = func_088516A4(D_089CC438, *(u8 *)(obj + 0x4E0), slot, ((Queue *)arg0)->info.h2, ((Queue *)arg0)->info.h4 != 0);
    if (info->h4 != 0 && id == 0) {
        id = *(u8 *)(obj + 0x532);
        mode = 0;
    } else {
        mode = info->h4 != 0;
    }
    switch (arg0->unk420) {
    case 0:
        cur = loaded_file(D_08A62C5C, (u16)((u8)slot + 8));
        id2 = equip_file(*(u8 *)(obj + 0x4E0), slot, id, 0, *(u8 *)(obj + 0x530), mode);
        if (id2 != cur) {
            func_088DB5C0(D_09A4F0C4, 1, slot);
            arg0->unk420++;
        } else {
            arg0->unk420 = 2;
            break;
        }
    case 1:
        if ((u8)func_088DB4C8(D_09A4F0C4, 1, *(u8 *)(obj + 0x4E0), slot, id, 0, *(u8 *)(obj + 0x530), mode) == 1) {
            arg0->unk420++;
        }
        break;
    case 2:
        func_09A7D420_lobby_task(arg0);
        break;
    }
}

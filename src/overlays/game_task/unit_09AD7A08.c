/* unit_09AD7A08: 0x09AD7A08-0x09AD7C88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7A08_game_task.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    float x, y, z, w;
    u16 type;
    u16 count;
    u16 kind;
    u16 pad16;
    u16 v18;
    u8 v1A;
    u8 pad1B;
    s16 v1C;
    u16 pad1E;
} Ent;

typedef struct {
    u16 pad[14];
    u16 ids[12]; /* row size 0x34 */
} Row;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Row D_09CD8FB0[];
extern s32 D_09BCFB70_game_task[][3];
extern s32 D_09BCFBC8_game_task[];
extern s32 D_09BCFBD4_game_task[];
extern s32 D_09BCFBE0_game_task[];
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A54(char *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, void *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09AD7A08_game_task(char *arg0, void *arg1, s32 arg2) {
    Ent e;
    Row *row;
    s32 mode;
    s32 id;

    if (*(s8 *)(arg0 + 0x630) != -1) {
        return;
    }
    if (*(s8 *)(arg0 + 0x631) <= 0
        || *(u16 *)(arg0 + 0x29A) != D_089CC438->unk6AF0E) {
        *(s8 *)(arg0 + 0x630) = -1;
        return;
    }
    id = *(u8 *)(arg0 + 0x1E8);
    row = &D_09CD8FB0[id - 1];
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    switch (id) {
    case 0x3A:
        if (mode == 5) {
            e.type = 0x433;
        } else {
            e.type = 0x434;
        }
        break;
    case 0x34:
        e.type = D_09BCFB70_game_task[mode][arg2];
        break;
    case 0x55:
        if (mode == 5) {
            e.type = D_09BCFBC8_game_task[arg2];
        } else if (mode == 4) {
            e.type = D_09BCFBE0_game_task[arg2];
        } else {
            e.type = D_09BCFBD4_game_task[arg2];
        }
        break;
    default:
        if (id != 0x33 && id != 0x54) {
            if (!func_088D6A54((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 0x2E)
                && (func_088900C4(D_08A631A0, 0) & 0x1F) > 0x10) {
                return;
            }
        }
        e.type = row->ids[mode];
        break;
    }
    e.v18 = *(u16 *)(arg0 + 0x29A);
    e.count = 1;
    e.w = 150.0f;
    e.v1C = 0xE10;
    e.kind = 0;
    e.v1A = 0;
    *(s8 *)(arg0 + 0x630) = func_0886CC24(D_08A62C7C, &e, arg1);
    *(s16 *)(arg0 + 0x632) = 0xE10;
    func_08883988(D_08A62D8C, 1, 0x8C, 0, 0, 0, 0, 0, 0);
}

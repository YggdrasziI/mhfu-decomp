/* unit_09AD7868: 0x09AD7868-0x09AD7A08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD7868_game_task.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_quest.h"
#include "unk_game.h"
#include "unk_objects.h"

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
    u16 ids[21];
    u8 b2A;
    u8 pad2B;
    float f2C;
    s16 h30;
    u8 b32;
    u8 b33;
} Row;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Row D_09CD8FB0[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, float *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09AD7868_game_task(Unk09AC46B0 *arg0, float *arg1) {
    Ent e;
    Row *row;
    s32 mode;
    s32 k;
    Unk089CC438 *g;

    g = D_089CC438;
    if (arg0->unk29A != g->unk6AF0E) {
        return;
    }
    k = arg0->unk1E8;
    row = &D_09CD8FB0[k - 1];
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    if (k == 0x33 || k == 0x54 || k == 0x34 || k == 0x55 ||
        func_088D6A54((UnkObj_A *)func_088DCEBC(D_09A4F0C4, g->unk28), 0x2E) ||
        (func_088900C4(D_08A631A0, 0) & 0x1F) < 0x11) {
        e.type = row->ids[mode + 14];
        e.v18 = arg0->unk29A;
        e.count = 1;
        e.kind = 0;
        e.w = 150.0f;
        e.v1C = 0xE10;
        e.v1A = 0;
        func_0886CC24(D_08A62C7C, &e, arg1);
        func_08883988(D_08A62D8C, 1, 0x8C, 0, 0, 0, 0, 0, 0);
    }
}

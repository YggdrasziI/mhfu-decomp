/* unit_09AC93D8: 0x09AC93D8-0x09AC9558, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC93D8_game_task.
 */
#include "unk_quest.h"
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
    float x, y, z, w;
} Vec;

typedef struct {
    u16 ids[21];
    u8 b2A;
    u8 pad2B;
    float f2C;
    s16 h30;
    u8 b32;
    u8 b33;
} Row;

extern Unk08A62C7C *D_08A62C7C;
extern Row D_09CD8FB0[];
extern u8 func_088698EC(Unk08A62C7C *);
extern void func_08865F24(UnkObj_A *, Vec *, s32);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, float *);

s32 func_09AC93D8_game_task(UnkObj_A *arg0) {
    Ent e;
    Vec pos;
    Row *row;
    s32 mode;
    s32 k;

    row = &D_09CD8FB0[arg0->unk1E8 - 1];
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    e.type = row->ids[mode];
    e.count = row->b2A;
    e.w = (float)arg0->unk274 * (row->f2C * arg0->unk270) / 100.0f;
    if (arg0->unk1E8 == 0x46 && func_088698EC(D_08A62C7C)) {
        e.type = 0x405;
    }
    e.kind = 2;
    e.v18 = arg0->unk29A;
    e.v1C = row->h30;
    e.v1A = row->b32;
    *(u8 *)&arg0->unk502 = row->b33;
    k = *(u8 *)&arg0->unk502;
    if (k) {
        func_08865F24(arg0, &pos, k);
        pos.y = arg0->unk2CC;
        arg0->unk510 = func_0886CC24(D_08A62C7C, &e, &pos.x);
    } else {
        arg0->unk510 = func_0886CC24(D_08A62C7C, &e, (float *)&arg0->unk200);
    }
    return arg0->unk510;
}

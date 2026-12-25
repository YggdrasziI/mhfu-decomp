/* unit_09C68FE8: 0x09C68FE8-0x09C690A4, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C68FE8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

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
    u8 pad[0xE];
    u16 ids[14];
    u8 pad2A;
    u8 b2B;
    u8 pad2C[0x34 - 0x2C];
} Row;

extern Unk08A62C7C *D_08A62C7C;
extern Row D_09CD8FB0_game_sub[];
extern void func_09C690A8_game_sub(Unk09D19760_19030_0 *, float *);
extern s32 func_0886CC24(Unk08A62C7C *, Ent *, float *);

void func_09C68FE8_game_sub(Unk09D19760_19030_0 *arg0) {
    Ent e;
    float pos[4];
    Row *row;
    s32 mode;

    row = &D_09CD8FB0_game_sub[*(u8 *)(((char *)arg0->unkC) + 0x1E8) - 1];
    e.kind = 2;
    if (D_08A62C7C->unk28 & 0x400000) {
        mode = 6;
    } else {
        mode = *(s8 *)(((char *)D_08A62C7C->unk4C) + 0x44);
    }
    e.type = row->ids[mode];
    e.count = row->b2B;
    e.v18 = *(u16 *)((char *)arg0 + 0x64);
    e.w = 200.0f;
    e.v1A = 1;
    e.v1C = 0;
    func_09C690A8_game_sub(arg0, pos);
    func_0886CC24(D_08A62C7C, &e, pos);
}

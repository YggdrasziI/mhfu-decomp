/* unit_09C2B008: 0x09C2B008-0x09C2B26C, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2B008_game_sub.
 * D_09CD3258_game_sub is a 0x14-byte record copied whole (C++ struct copy);
 * splat names its fields one by one, so it needs // size:0x14.
 */
#include "unk_village.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C2B008_game_sub */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 x;
    u16 y;
    u16 w;
    u16 h;
    u8 b[4];
    u16 tx;
    u16 ty;
    s32 n;
} Box;

typedef struct {
    u16 id;
    u16 r2;
    u16 r4;
} Ent;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CBBEC *D_089CBBEC;
extern Box D_09CD3258_game_sub;
extern char D_09CD3270_game_sub[];
extern u8 D_0899D198[][0x18];
extern u16 D_089AC864;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_0883DF88(Unk089CBBEC *, s32, s32, s32, Ent *, s32);
extern void func_0882FC50(Unk089CBBEC *, Box *, char *, s32);
extern char *func_08851534(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, s32);
extern u8 func_088303A0(Unk089CBBEC *, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);

void func_09C2B008_game_sub(Unk09CFBBF0 *a0, s32 idx, s32 a2, s32 a3, Ent *tbl, s32 count);
}

void func_09C2B008_game_sub(Unk09CFBBF0 *a0, s32 idx, s32 a2, s32 a3, Ent *tbl, s32 count) {
    Box box;
    Unk089CBBEC *g;
    u16 id;
    u8 *rec;

    box = D_09CD3258_game_sub;
    g = D_089CBBEC;
    ((char *)g)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)g);
    func_0883DF88(D_089CBBEC, idx, a2, a3, tbl, count);
    func_0882FC50(D_089CBBEC, &box, 0, 0xFF);
    if (idx < count) {
        id = tbl[idx].id;
        if (id != 0) {
            func_088920A8(D_08A631A8, (s16)(box.tx + 0x2A), box.ty, D_09CD3270_game_sub,
                          func_08851534(D_089CC438, id));
            func_0882E2C0(D_089CBBEC, id, box.tx, box.ty, 0x20, 0x20, 1, 0xFF);
            rec = D_0899D198[id];
            func_08890E38(D_08A631A8, func_088303A0(D_089CBBEC, rec[2]));
            func_08890DE8(D_08A631A8, 0xC, 0xC);
            func_08891474(D_08A631A8, (s16)(box.tx - 2), (s16)(box.ty + box.n * 2 + 2),
                          func_0885151C(D_089CC438, D_089AC864), rec[2] + 1);
        }
    }
}

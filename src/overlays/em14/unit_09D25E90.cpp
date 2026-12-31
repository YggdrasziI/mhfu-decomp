/* unit_09D25E90: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D25E90_em14.
 * Close relative of func_09D27D68_em20 (src/overlays/em20/unit_09D27D68.cpp).
 */
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma opt_rebuildconditionals off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];
extern f32 D_09BCC5A8_game_task[];

extern s32 func_0886A58C(Unk08A62C7C *arg0, UnkObj_A *arg1);

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 map_id(void) {
    s32 v;

    v = D_09CE5220_game_sub[90];
    return (v != 0xFFFF) ? v : 0x5A;
}

static inline u16 base_id(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[90]) {
        return 0x5A;
    }
    return map_id();
}

static inline u16 map_id2(void) {
    s32 v;

    v = D_09CE5220_game_sub[82];
    return (v != 0xFFFF) ? v : 0x52;
}

static inline u16 base_id2(Unk09A4F060 *g) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[82]) {
        return 0x52;
    }
    return map_id2();
}

void func_09D25E90_em14(Unk089BBD80 *p) {
    s32 idx;
    u16 k;

    switch (p->unk1D5) {
    case 0:
        if (func_0886A58C(D_08A62C7C, p) != 0) {
            idx = D_089CC438->unk6AF10;
            k = D_09CE4808_game_sub[idx];
            k = (k != 0xFFFF) ? k : idx;
            switch (k) {
            case 9:
                p->unk29A = base_id(D_09A4F060);
                switch ((s16)(p->unk322 % 4)) {
                case 0:
                    *(s32 *)&p->unk200.x = 0x460B2ACD;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x4627DA66;
                    p->unk1F4 = 0x5BB5;
                    break;
                case 1:
                    *(s32 *)&p->unk200.x = 0x46151F33;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x45FA7CCD;
                    p->unk1F4 = 0x24FB;
                    break;
                case 2:
                    *(s32 *)&p->unk200.x = 0x46428D33;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x45FDDB33;
                    p->unk1F4 = 0xCB61;
                    break;
                case 3:
                    *(s32 *)&p->unk200.x = 0x4646BE66;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x46177533;
                    p->unk1F4 = 0xCFA3;
                    break;
                }
                p->unk280 = 4;
                p->vfunc_88(2, 2, 0);
                break;
            case 0x16:
                p->unk29A = base_id2(D_09A4F060);
                switch ((s16)(p->unk322 % 4)) {
                case 0:
                    *(s32 *)&p->unk200.x = 0x462A1C66;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x4632DACD;
                    p->unk1F4 = 0x91D3;
                    break;
                case 1:
                    *(s32 *)&p->unk200.x = 0x4619959A;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x46084666;
                    p->unk1F4 = 0x1B78;
                    break;
                case 2:
                    *(s32 *)&p->unk200.x = 0x46057266;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x461F8D9A;
                    p->unk1F4 = 0x73BF;
                    break;
                case 3:
                    *(s32 *)&p->unk200.x = 0x4612F666;
                    *(s32 *)&p->unk200.y = 0xC47A0000;
                    *(s32 *)&p->unk200.z = 0x461D6CCD;
                    p->unk1F4 = 0x7556;
                    break;
                }
                p->unk280 = 4;
                p->vfunc_88(2, 2, 0);
                break;
            default:
                p->unk200.y = D_09BCC5A8_game_task[p->unk29A];
                p->unk280 = 2;
                p->vfunc_88(2, 0xC, 0);
                break;
            }
        } else {
            p->unk1D4 = 2;
        }
        break;
    }
}

}

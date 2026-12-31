/* unit_08873CC0: 0x08873CC0-0x08874124 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_main.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u16 id;
    u16 flag;
} Slot;

typedef struct {
    u8 b0 : 2;
    u8 b2 : 1;
    u8 b3 : 5;
} Bits5C;

#include "unk_records.h"
#include "unk_quest.h"
#include "unk_types_boot.h"

extern Unk09A0B540 *D_09A0B540;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern u32 D_0893162C[];
extern u32 D_08931644[];
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk09CD8FB0 D_09CD8FB0_game_sub[];
extern Unk0899D198 D_0899D198[];

extern u16 *func_08898694(Unk09A0B540 *, s32, s32);
extern void func_08898748(Unk09A0B540 *, s32);
extern Unk089CC438_696FC *func_08857C38(Unk089CC438 *);
extern s32 func_0886D26C(Unk08A62C7C *, u16);
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_08873CC0(Unk08A62C7C *arg0) {
    u16 *buf;
    s32 v;
    s32 count;
    Slot *dst;
    s32 mode;
    u16 id;
    s32 i;
    s32 k;
    u16 item;
    u32 thr;
    s32 a;
    s32 b;
    u16 tmp;
    u8 rank;

    buf = func_08898694(D_09A0B540, 0x19, 0xB4);
    mode = D_08A62C7C->unk4C->unk44;
    if (mode == 1) {
        mode = 0;
    } else if (mode == 2) {
        mode = 1;
    } else if (mode == 5) {
        mode = 2;
    }
    v = func_08857C38(D_089CC438)->unk2A;
    if (v < 1000) {
        rank = 0;
    } else if (v < 2500) {
        rank = 1;
    } else if (v < 4500) {
        rank = 2;
    } else if (v < 6000) {
        rank = 3;
    } else if (v < 7000) {
        rank = 4;
    } else {
        rank = 5;
    }
    count = 0;
    for (i = 0; i < 0x5A; i++) {
        if (i > 0 && (u8)arg0->unk7CC[i] != 0) {
            Unk09CD8FB0 *row = &D_09CD8FB0_game_sub[i - 1];
            if (i == 2) {
                switch (mode) {
                case 1:
                    id = 0x430;
                    break;
                case 2:
                    id = 0x3EF;
                    break;
                default:
                    id = 0x3EF;
                    break;
                }
            } else if (i == 0x47) {
                switch (mode) {
                case 1:
                    id = 0x432;
                    break;
                case 2:
                    id = 0x3F1;
                    break;
                default:
                    id = 0x417;
                    break;
                }
            } else if (i == 0x24) {
                switch (mode) {
                case 1:
                    id = 0x431;
                    break;
                case 2:
                    id = 0x3F0;
                    break;
                default:
                    id = 0x3F0;
                    break;
                }
            } else {
                id = row->unk0[mode];
            }
            if (id != 0xFFFF) {
                item = func_0886D26C(arg0, id & 0x7FFF);
                if (item != 0 && !(D_0899D198[item].unk4 & 6)) {
                    if (((Bits5C *)D_09BB89B0_game_task[i].unk5C)->b2) {
                        thr = D_0893162C[rank];
                    } else {
                        thr = D_08931644[rank];
                    }
                    if ((u16)func_088900C4(D_08A631A0, 0) % 100 < thr) {
                        buf[count] = item;
                        count++;
                    }
                }
            }
        }
    }
    for (i = 0; i < count; i++) {
        a = (u16)func_088900C4(D_08A631A0, 0) % count;
        b = (u16)func_088900C4(D_08A631A0, 0) % count;
        tmp = buf[a];
        buf[a] = buf[b];
        buf[b] = tmp;
    }
    if (count > 8) {
        count = 8;
    }
    dst = (Slot *)(&D_089CC438->unk390[8]);
    for (k = 0; k < count; k++) {
        dst->id = buf[k];
        dst->flag = 1;
        dst++;
    }
    func_08898748(D_09A0B540, 0x19);
    arg0->unk680 += (s8)count;
}

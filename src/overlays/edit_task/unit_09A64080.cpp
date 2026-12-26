/* unit_09A64080: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64080_edit_task.
 */
#include "unk_task.h"
#include "unk_empty.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    u8 unk0[2];
    u8 type;
    u8 unk3[0xD];
    s32 price;
    s32 unk14;
} Item;

extern "C" {
extern Item D_0899D198[];
extern Unk08A62C50 *D_08A62C50;
extern Unk089CC438 *D_089CC438;
extern u16 func_08853ABC(Unk089CC438 *, s32, s32, u16);
extern u16 func_0885ACA8(Unk08A62C50 *, u16, s16);
extern void func_0884FBA4(Unk089CC438 *, s32);
}

void Unk089BAA80::func_09A64080_edit_task(Unk089CC438_390 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        Item *item = &D_0899D198[arg1->unk0];

        switch (item->type) {
            case 0:
            case 1:
            case 2: {
                u16 left = func_08853ABC(D_089CC438, arg1->unk0, (u16)arg1->unk2, 0xFFFF);

                if (left > 0) {
                    func_0885ACA8(D_08A62C50, arg1->unk0, left);
                }
                break;
            }
            case 3:
            case 4:
            case 5:
            case 6:
                func_0884FBA4(D_089CC438, item->price * arg1->unk2);
                break;
        }
        arg1++;
    }
}

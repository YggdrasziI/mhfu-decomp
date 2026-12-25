/* unit_09AE7760: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7760_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct EntU {
    u16 v;
    u16 unk2[3];
} EntU;

typedef struct EntS {
    s16 v;
    s16 unk2[3];
} EntS;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern const u16 D_089AC9FE;
extern EntU D_09B0B078_lobby_task[];
extern EntU D_09B0B07A_lobby_task[];
extern EntS D_09B0B07C_lobby_task[];
extern EntS D_09B0B07E_lobby_task[];

extern void func_0882A9DC(Unk089CBBEC *, u16, u16, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);

static inline u8 has_flag(u32 x, u32 k) {
    return (x & k) != 0;
}

void func_09AE7760_lobby_task(Unk09B22D70_A888 *self) {
    s32 i = 0;

    if (has_flag(self->unk30, 1) == 1) {
        i = 1;
    }
    func_0882A9DC(D_089CBBEC, D_09B0B078_lobby_task[i].v, D_09B0B07A_lobby_task[i].v, 0x35);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088915B0(D_08A631A8, D_09B0B07C_lobby_task[i].v, D_09B0B07E_lobby_task[i].v, 0, func_0885151C(D_089CC438, D_089AC9FE));
}

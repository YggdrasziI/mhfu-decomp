/* unit_09AE6AC0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE6AC0_lobby_task.
 */
#include "unk_text.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Pos {
    s16 v;
    s16 unk2;
} Pos;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern u16 D_089AC588[];
extern char D_09B0AE20_lobby_task[];
extern Pos D_09B0AFF8_lobby_task[];
extern Pos D_09B0AFFA_lobby_task[];

extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

static inline u8 has_flag(u32 x, u32 k) {
    return (x & k) != 0;
}

void func_09AE6AC0_lobby_task(char *self) {
    s32 i = 0;

    if (has_flag(*(s32 *)(self + 0x30), 1) == 1) {
        i = 1;
    }
    if (has_flag(*(s32 *)(self + 0x30), 2) == 1) {
        i = 2;
    }
    if (has_flag(*(s32 *)(self + 0x30), 4) == 1) {
        i = 3;
    }
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_088920A8(D_08A631A8, D_09B0AFF8_lobby_task[i].v, D_09B0AFFA_lobby_task[i].v, D_09B0AE20_lobby_task,
                  func_0885151C(D_089CC438, D_089AC588[*(u8 *)(self + 0x47)]));
}

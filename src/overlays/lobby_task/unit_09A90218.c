/* unit_09A90218: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90218_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_09A902E8_lobby_task(Unk09B22D70_A780 *);
extern void func_09A90858_lobby_task(Unk09B22D70_A780 *);

static inline void draw_begin(void) {
    Unk089CBBEC *gfx = D_089CBBEC;

    gfx->unk534 = 0xA;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)gfx);
    func_08890E38(D_08A631A8, 0);
}

/* Draws the entry list (step 4) or the quest sheet (step 7). */
void func_09A90218_lobby_task(Unk09B22D70_A780 *self) {
    switch (*(s8 *)self) {
    case 4:
        draw_begin();
        func_09A902E8_lobby_task(self);
        break;
    case 7:
        draw_begin();
        func_09A90858_lobby_task(self);
        break;
    }
}

/* unit_09A6A988: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6A988_lobby_task.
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
extern void func_09A6AA88_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6AAC0_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6AEB0_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6B140_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6B280_lobby_task(Unk09B22D70_DA88 *);
extern s32 func_09A6B488_lobby_task(Unk09B22D70_DA88 *);
extern void func_09A6B498_lobby_task(Unk09B22D70_DA88 *);

void func_09A6A988_lobby_task(Unk09B22D70_DA88 *self) {
    Unk089CBBEC *dl = D_089CBBEC;

    ((char *)dl)[0x534] = 10;
    func_08890E08(D_08A631A8, 1);
    func_08825DA8((Unk089CBBEC *)dl);
    switch (self->unk1) {
    case 0:
        func_09A6AA88_lobby_task(self);
        break;
    case 1:
        switch (self->unk5) {
        case 0:
            func_09A6AAC0_lobby_task(self);
            break;
        case 1:
            func_09A6AEB0_lobby_task(self);
            break;
        case 2:
            func_09A6B140_lobby_task(self);
            break;
        case 3:
            func_09A6B280_lobby_task(self);
            break;
        case 4:
            func_09A6B488_lobby_task(self);
            break;
        case 5:
            func_09A6B498_lobby_task(self);
            break;
        }
        break;
    }
}

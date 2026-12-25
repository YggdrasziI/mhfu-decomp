/* unit_09A79E28: 0x09A79E28-0x09A79FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A79E28_game_task.
 */
#include "unk_quest.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;

extern Unk08A62C7C *D_08A62C7C;

extern void func_09A75930_game_task(Unk09A652A0 *p, s32 a, s32 b, s32 c);
extern void func_09A77750_game_task(Unk09A652A0 *p, u8 a);
extern void func_09A6FB78_game_task(Unk09A652A0 *p);
extern void func_09C60CA0(char *, s32, s32, s32, s32, float);

void func_09A79E28_game_task(Unk09A652A0 *p)
{
    switch (p->unk120C) {
    case 0:
        func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45D, 2, 0);
        p->unk120C = 1;
        p->unk15FC = 0;
        return;
    case 1:
        if ((s32)((p->unkBC & 1) != 0) != 0) return;
        if (++p->unk15FC >= 2) {
        func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45E, 2, 0);
        *(s16 *)((char *)p + 0x13C2) += 0x1518;
        (D_08A62C7C->unk67E)++;
        p->unk120C = 2;
        if (p->unk110E == 0) {
            *(u8 *)((char *)p + 0x3D8) = 40;
            *(s16 *)((char *)p + 0x3DA) = 0x1518;
        } else {
            func_09A6FB78_game_task(p);
        }
        func_09C60CA0((char *)p, 0, 3, 10, 0, 4.0f);
        if (*(s16 *)(((char *)p->unk1214) + 0x110E) == 0) {
            *(u8 *)(((char *)p->unk1214) + 0x3D8) = 40;
            *(s16 *)(((char *)p->unk1214) + 0x3DA) = 0x1518;
        } else {
            func_09A6FB78_game_task((Unk09A652A0 *)((char *)p->unk1214));
        }
        func_09C60CA0(((char *)p->unk1214), 0, 3, 10, 0, 4.0f);
            return;
        } else {
            func_09A75930_game_task((Unk09A652A0 *)(char *)p, 0x45D, 0, 0x2C);
        }
        return;
    case 2:
    default:
        if ((s32)((p->unkBC & 1) != 0) == 0) {
            func_09A77750_game_task((Unk09A652A0 *)(char *)p, 0x11);
        }
        return;
    }
}

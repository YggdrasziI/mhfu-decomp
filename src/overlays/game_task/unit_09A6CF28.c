/* unit_09A6CF28: 0x09A6CF28-0x09A6CFD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A6CF28_game_task.
 */
#include "unk_objects.h"

typedef signed short s16;
typedef unsigned char u8;

extern void func_09A703A8_game_task(char *);
extern void func_09BB0E08_game_task(Unk09A652A0 *);
extern void func_09A681B8_game_task(char *);

void func_09A6CF28_game_task(char *p)
{
    *(s16 *)(p + 0x622) = 0;
    *(s16 *)(p + 0x624) = 0;
    *(s16 *)(p + 0x626) = 0;
    *(s16 *)(p + 0x628) = 0;
    *(s16 *)(p + 0x62A) = 0;
    *(s16 *)(p + 0x10F6) = 0;
    *(s16 *)(p + 0x10F8) = 0;
    *(s16 *)(p + 0x442) = 0;
    *(s16 *)(p + 0x440) = 0;
    func_09A703A8_game_task(p);
    *(s16 *)(p + 0x1146) = 0;
    *(s16 *)(p + 0x10FA) = 0;
    *(s16 *)(p + 0x1144) = 0;
    *(s16 *)(p + 0x446) = 0;
    *(s16 *)(p + 0x458) = 0;
    *(s16 *)(p + 0x113C) = 0;
    *(s16 *)(p + 0x110E) = 0;
    *(s16 *)(p + 0x1112) = 0;
    *(u8 *)(p + 0x38A) = 0;
    *(u8 *)(p + 0x38B) = 0;
    *(u8 *)(p + 0x3D4) = 0;
    *(u8 *)(p + 0x3D8) = 0;
    *(s16 *)(p + 0x3D6) = 0;
    *(s16 *)(p + 0x3DA) = 0;
    *(s16 *)(p + 0x1140) = 0;
    func_09BB0E08_game_task((Unk09A652A0 *)p);
    func_09A681B8_game_task(p);
    *(s16 *)(p + 0x610) = 0;
    if (*(u8 *)(p + 0x1E8) != 9) {
        *(s16 *)(p + 0x672) = 0;
    }
}

/* unit_09AC1A90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AC1A90_lobby_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_classes.h"

/* Villager: looping animation, sometimes replaced by a second one. */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ABD108_lobby_task(Unk089BB034 *, s32, s32, s32, s32);

void func_09AC1A90_lobby_task(Unk089BB034 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk4EF = p->unk299;
        p->unk4EE = 2;
        func_09ABD108_lobby_task(p, 0x421, 4, 0, 0);
        p->unk1D5++;
    case 1:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            switch (func_088900C4(D_08A631A0, 1) & 3) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                func_09ABD108_lobby_task(p, 0x422, 4, 0, 0);
                p->unk1D5++;
                break;
            }
        }
        break;
    case 2:
        if ((p->unk80.unk10[0].unk2C & 1) == 0) {
            func_09ABD108_lobby_task(p, 0x421, 4, 0x82, 0);
            p->unk1D5 = 1;
        }
        break;
    }
}

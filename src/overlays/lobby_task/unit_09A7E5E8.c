/* unit_09A7E5E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7E5E8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    s16 unk8;
    char padA[2];
    u16 unkC;
    char padE[2];
} Entry;

extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_088D893C(Unk088CE05C *);
extern void func_09A7E758_lobby_task(Unk09B23698 *);
extern s32 func_09A7E7B8_lobby_task(Unk09B23698 *);
extern void func_09A7FC50_lobby_task(Unk09B23698 *);
extern void func_09A7FF78_lobby_task(Unk09B23698 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);

void func_09A7E5E8_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk20) {
    case 0:
        func_09A7FF78_lobby_task(arg0);
        arg0->unk27 = 3;
        arg0->unk23 = 0;
        func_09A7FC50_lobby_task(arg0);
        func_09A95C08_lobby_task(D_09B22D70_lobby_task, (UnkObj_A *)((char *)arg0->unk4));
        arg0->unk20++;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 2:
        switch (func_09A7E7B8_lobby_task(arg0)) {
        case 0:
        case 3:
            arg0->unk20++;
            if (*(u8 *)(((char *)arg0->unk4) + 0x480) == 4) {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 13, 0);
            } else {
                func_09A9F840_lobby_task(D_09B22D70_lobby_task, 2, 0);
            }
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 4:
        func_088D893C((Unk088CE05C *)arg0->unk0);
        func_09A7E758_lobby_task(arg0);
        break;
    }
}

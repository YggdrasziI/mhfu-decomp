/* unit_09AA1A18: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1A18_lobby_task.
 */
#include "unk_objects.h"
#include "unk_shop.h"
#include "unk_lobby.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s16 v[3];
} Slots;

typedef struct {
    u8 unk0;
    u8 unk1;
    u16 unk2;
    u16 unk4;
    Slots unk6;
} Rec;

typedef struct {
    s32 unk0;
    char pad4[4];
    s16 unk8;
    u16 unkA;
    u16 unkC;
    char padE[2];
} Entry;

extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_088D893C(char *);
extern void func_09A7E758_lobby_task(Unk09B23698 *);
extern void func_09A7FF78_lobby_task(Unk09B23698 *);
extern void func_09A85428_lobby_task(Unk09B23698 *);
extern void func_09A85A48_lobby_task(Unk09B23698 *);
extern void func_09A95C08_lobby_task(Unk09B22D70 *, UnkObj_A *);
extern s32 func_09A9F0C0_lobby_task(Unk09B22D70 *, s32);
extern void func_09A9F840_lobby_task(Unk09B22D70 *, s32, s32);
extern s32 func_09AA1B70_lobby_task(Unk09B23698 *);
extern void func_09AA6AB8_lobby_task(Unk09B23698 *);

void func_09AA1A18_lobby_task(Unk09B23698 *arg0) {
    switch (arg0->unk20) {
    case 0:
        func_09A7FF78_lobby_task(arg0);
        arg0->unk27 = 0;
        arg0->unk23 = 2;
        arg0->unk44 = 1;
        func_09A85428_lobby_task(arg0);
        func_09AA6AB8_lobby_task(arg0);
        func_09A95C08_lobby_task(D_09B22D70_lobby_task, (UnkObj_A *)((char *)arg0->unk4));
        arg0->unk20++;
        break;
    case 1:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 2:
        switch (func_09AA1B70_lobby_task(arg0)) {
        case 0:
        case 3:
            arg0->unk20++;
            func_09A9F840_lobby_task(D_09B22D70_lobby_task, 3, 0);
            break;
        }
        break;
    case 3:
        if (func_09A9F0C0_lobby_task(D_09B22D70_lobby_task, 0) == 0) {
            arg0->unk20++;
        }
        break;
    case 4:
        func_088D893C(((char *)arg0->unk0));
        func_09A85A48_lobby_task(arg0);
        func_09A7E758_lobby_task(arg0);
        break;
    }
}

/* unit_09AE4D98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE4D98_lobby_task.
 */
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B05096_lobby_task;
extern u16 D_09B05098_lobby_task;
extern s16 D_09B0AEF8_lobby_task;
extern s16 D_09B0AEFA_lobby_task;
extern s16 D_09B0AF04_lobby_task;
extern s16 D_09B0AF06_lobby_task;
extern s16 D_09B0AF08_lobby_task;
extern s16 D_09B0AF0A_lobby_task;
extern s16 D_09B0AF0C_lobby_task;
extern s16 D_09B0AF0E_lobby_task;

extern void func_08819CF8(Unk089CBBEC *, u8);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern int func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08825EE8(Unk089CBBEC *, char *, char *, s16, s16, s32, s32);
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AEC6A0_lobby_task(char *, s16, s32, s32);
extern void func_09AE6698_lobby_task(char *, s32);
extern void func_09AE6AC0_lobby_task(char *);
extern void func_09AE92D8_lobby_task(char *);
extern void func_09AE9140_lobby_task(char *, s16, s16, s32);
extern void func_09AE93F0_lobby_task(char *, char *, s16, s16, s32);
extern void func_09AE9A20_lobby_task(char *, s32, s32, s32);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void func_09AE4D98_lobby_task(char *o) {
    u32 flags;
    s32 attr;
    char *name;

    func_08890DE8(D_08A631A8, 14, 14);
    switch (*(u8 *)(o + 0x3A)) {
    case 0:
        if (*(u8 *)(o + 0x5F) != 0) {
            flags = 0x100;
            func_09AE6AC0_lobby_task(o);
        } else {
            flags = 0x88000000;
            if (*(u8 *)(o + 0x5D) == 0) {
                func_09AE92D8_lobby_task(o);
                func_08819CF8(D_089CBBEC, 3);
            } else {
                func_088920A8(D_08A631A8, D_09B0AF0C_lobby_task, D_09B0AF0E_lobby_task, TXT(D_09B05096_lobby_task));
            }
        }
        break;
    case 1: {
        s16 shift[7] = {0, 0, 20, 6, 6, 0, 0};
        s32 lang = D_08A631A0->unkF7A574;

        func_088920A8(D_08A631A8, D_09B0AF08_lobby_task - shift[lang], D_09B0AF0A_lobby_task, TXT(D_09B05098_lobby_task));
        flags = 0x8000000;
        break;
    }
    case 2:
        flags = 0x8000000;
        break;
    }
    if (*(u8 *)(o + 0x5D) == 0) {
        attr = *(u8 *)(o + 0x54) | 0x140;
        if (*(u8 *)(o + 0x35) == 0) {
            attr |= 0x10;
            if (*(u8 *)(o + 0x61) == 0) {
                attr |= 8;
            }
        }
        name = *(char **)(o + 0x50);
        if (name != 0) {
            if (*(u8 *)name != 0) {
                func_08825EE8(D_089CBBEC, *(char **)(o + 0x4C), name, D_09B0AEF8_lobby_task, D_09B0AEFA_lobby_task, attr, 1);
            } else {
                func_09AE9140_lobby_task(o, D_09B0AEF8_lobby_task, D_09B0AEFA_lobby_task, 0xFF);
            }
        } else {
            func_08825EE8(D_089CBBEC, *(char **)(o + 0x4C), 0, D_09B0AEF8_lobby_task, D_09B0AEFA_lobby_task, attr, 1);
        }
    } else if (*(u8 *)(o + 0x61) != 0) {
        func_09AE93F0_lobby_task(o, (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), D_09B0AF04_lobby_task, D_09B0AF06_lobby_task, *(u8 *)(o + 0x63) | 0x80000000);
    } else {
        func_09AE9A20_lobby_task(o, D_09B0AF04_lobby_task, D_09B0AF06_lobby_task, 0);
    }
    func_09AEC6A0_lobby_task(o, *(s16 *)(o + 0x42), flags | 0x10000010, 2);
    func_09AE6698_lobby_task(o, 2);
}

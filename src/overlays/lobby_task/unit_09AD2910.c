/* unit_09AD2910: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2910_lobby_task.
 */
#include "unk_village.h"
#include "unk_main.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C1B7B0(Unk09CFB898 *, s32, s32);
extern void func_09AD2B00_lobby_task(Unk089BB034 *);
extern void func_09AD2B90_lobby_task(Unk089BB034 *);
extern void func_09AD2BE8_lobby_task(Unk089BB034 *);
extern void func_09AD2C78_lobby_task(Unk089BB034 *);
extern void func_09AD2CF8_lobby_task(Unk089BB034 *);

typedef struct Ent {
    s8 state;
    char pad[0x6F];
} Ent;

typedef struct Game {
    char pad[0x696FC];
    Ent ent[18];
} Game;

void func_09AD2910_lobby_task(Unk089BB034 *p) {
    if (p->unk1D5 == 0) {
        s32 base;
        s32 i;
        p->unk488 = 1.0f;
        p->unk4EE = 0;
        p->unk200.x = 4900.0f + 65.0f * p->unk1E6;
        func_09C1B7B0(D_09CFB898_game_sub, p->unk1E6, 1);
        if (*(s8 *)(&((Unk089CC438_696FC *)D_089CC438->unk4A0.unk69254.unk8)[p->unk1E6].unk0) == 3) {
            p->unk4FB = 1;
            p->unk200.y = 90.0f;
            p->unk200.z = 4940.0f;
        } else {
            p->unk4FB = 0;
            p->unk200.y = 0.0f;
            p->unk200.z = 5025.0f;
        }
        p->unk1F4 = 0;
        base = func_088900C4(D_08A631A0, 1) % 5;
        for (i = 0; i < 5; i++) {
            s32 k = (base + i) % 5;
            s32 bit = 1 << k;
            if ((D_09CFB898_game_sub->unk1 & bit) == 0) {
                D_09CFB898_game_sub->unk1 |= bit;
                p->unk1D7 = k;
                break;
            }
        }
    }
    switch (p->unk1D7) {
    case 0:
    default:
        func_09AD2B00_lobby_task(p);
        break;
    case 1:
        func_09AD2B90_lobby_task(p);
        break;
    case 2:
        func_09AD2BE8_lobby_task(p);
        break;
    case 3:
        func_09AD2C78_lobby_task(p);
        break;
    case 4:
        func_09AD2CF8_lobby_task(p);
        break;
    }
}

/* unit_09AD2D50: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD2D50_lobby_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern s16 D_09B089C0_lobby_task[];
extern void func_09AD2ED0_lobby_task(UnkObj_A *);
extern void func_09AD3010_lobby_task(UnkObj_A *);
extern void func_09AD30F8_lobby_task(UnkObj_A *);
extern void func_09AD3158_lobby_task(UnkObj_A *);
extern void func_09AD3250_lobby_task(UnkObj_A *);
extern void func_09AD3310_lobby_task(UnkObj_A *);
extern void func_09AD3460_lobby_task(UnkObj_A *);
extern void func_09AD3510_lobby_task(UnkObj_A *);
extern void func_09AD35E0_lobby_task(UnkObj_A *);
extern void func_09AD36B8_lobby_task(UnkObj_A *);

typedef struct Ent {
    s8 state;
    char pad[0x6F];
} Ent;

typedef struct Game {
    char pad[0x696FC];
    Ent ent[18];
} Game;

void func_09AD2D50_lobby_task(char *p) {
    if (*(s16 *)(p + 0x4F6) < D_09B089C0_lobby_task[*(u16 *)(p + 0x1E6)]) {
        *(s16 *)(p + 0x4F6) += 1;
    } else if (*(s8 *)(&((Unk089CC438_696FC *)D_089CC438->unk4A0.unk69254.unk8)[*(u16 *)(p + 0x1E6)].unk0) == 3) {
        switch (*(u16 *)(p + 0x1E6)) {
        case 0:
            func_09AD2ED0_lobby_task((UnkObj_A *)p);
            break;
        case 1:
            func_09AD3010_lobby_task((UnkObj_A *)p);
            break;
        case 2:
            func_09AD30F8_lobby_task((UnkObj_A *)p);
            break;
        case 3:
            func_09AD3158_lobby_task((UnkObj_A *)p);
            break;
        case 4:
            func_09AD3250_lobby_task((UnkObj_A *)p);
            break;
        }
    } else {
        switch (*(u16 *)(p + 0x1E6)) {
        case 0:
            func_09AD3310_lobby_task((UnkObj_A *)p);
            break;
        case 1:
            func_09AD3460_lobby_task((UnkObj_A *)p);
            break;
        case 2:
            func_09AD3510_lobby_task((UnkObj_A *)p);
            break;
        case 3:
            func_09AD35E0_lobby_task((UnkObj_A *)p);
            break;
        case 4:
            func_09AD36B8_lobby_task((UnkObj_A *)p);
            break;
        }
    }
}

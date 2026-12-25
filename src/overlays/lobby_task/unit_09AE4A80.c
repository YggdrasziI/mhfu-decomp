/* unit_09AE4A80: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE4A80_lobby_task.
 */
#include "unk_box.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct { s16 x, y; u8 a, b, c, d; s16 w; u16 n; s32 unk_0C; u32 color; } Box;
typedef struct { s16 w[6]; s16 x, y, h; u16 n; s16 r[10]; } Out;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern u8 D_09B0ADD0_lobby_task[][6];
extern u16 D_09B050A8_lobby_task[];

extern void func_0882FA24(Out *, Box *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Out *, char *, s32, s32, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE65F0_lobby_task(Unk09B22D70_A888 *, s32);
extern u8 func_09AEE278_lobby_task(Unk09B22D70_A888 *);
extern u8 func_09AEE2D0_lobby_task(Unk09B22D70_A888 *);
extern u8 func_09AEE320_lobby_task(Unk09B22D70_A888 *, u8, u8);
extern void func_09AE4D98_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE5050_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE5270_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE5378_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE5448_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE5978_lobby_task(Unk09B22D70_A888 *);

extern void func_08891474(Unk08A631A8 *, s32, s16, char *, ...);

#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

void func_09AE4A80_lobby_task(Unk09B22D70_A888 *o) {
    Out out;
    u8 count = func_09AEE278_lobby_task(o);
    u8 set = func_09AEE2D0_lobby_task(o);
    Box box = {0xB0, 0x37, 14, 14, 0, 3, 0x12, 4, 0, 0x8000C040};
    u8 draw;
    s16 y;
    s32 i;

    switch (o->unk39) {
    case 1:
        draw = 0;
        switch (D_09B0ADD0_lobby_task[set][o->unk37]) {
        case 0:
            func_09AE4D98_lobby_task(o);
            break;
        case 1:
            func_09AE5270_lobby_task(o);
            break;
        case 2:
            func_09AE5050_lobby_task(o);
            break;
        case 3:
            func_09AE5378_lobby_task(o);
            break;
        case 4:
            func_09AE5448_lobby_task(o);
            switch (o->unk66) {
            case 0:
            case 1:
                box.color = 0x80808080;
                draw = 1;
                break;
            }
            break;
        case 5:
            func_09AE5978_lobby_task(o);
            switch (o->unk66) {
            case 0:
            case 1:
                box.color = 0x80808080;
                draw = 1;
                break;
            }
            break;
        }
        if (draw == 0) {
            break;
        }
    case 0:
        box.n = count;
        func_0882FA24(&out, &box, 0, 0, 0);
        func_0882F580(D_089CBBEC, &out, 0, o->unk37, 0xFF, 1);
        y = out.y;
        for (i = 0; i < count; i++) {
            func_08890E38(D_08A631A8, 0);
            if (D_09B0ADD0_lobby_task[set][i] == 4) {
                if ((u8)func_09AEE320_lobby_task(o, 2, 5) == 0) {
                    func_08890E38(D_08A631A8, 9);
                }
            }
            if (D_09B0ADD0_lobby_task[set][i] == 5) {
                if ((u8)func_09AEE320_lobby_task(o, 3, 5) == 0) {
                    func_08890E38(D_08A631A8, 9);
                }
            }
            func_08891474(D_08A631A8, out.x, y, D_09B0AE20_lobby_task, TXT(D_09B050A8_lobby_task[D_09B0ADD0_lobby_task[set][i]]));
            y += out.h;
        }
        func_09AE65F0_lobby_task(o, 1);
        break;
    }
}

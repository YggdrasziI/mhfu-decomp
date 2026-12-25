/* unit_09A5F458: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F458_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    char pad0[8];
    u16 unk8;
    u16 unkA;
    u8 unkC;
    u8 unkD;
    char padE[2];
} Entry;

typedef struct {
    Entry *entries;
    u8 count;
    char pad5[3];
} Page;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A5F618_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A5FBC0_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A5FE38_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A612E0_lobby_task(Unk09B22D70_12B10 *);
extern s32 func_09A614C0_lobby_task(Unk09B22D70_12B10 *);
extern void func_09A61890_lobby_task(Unk09B22D70_12B10 *);

void func_09A5F458_lobby_task(Unk09B22D70_12B10 *arg0) {
    u16 pad;
    u8 ok;
    s32 ret;

    switch (arg0->unk1) {
    case 0:
        pad = func_0884FB6C(D_089CC438);
        if (pad & 0x4000) {
            ok = 1;
            switch (arg0->unk10) {
            case 0:
                arg0->unk6 = 0;
                break;
            case 1:
                func_09A5FBC0_lobby_task(arg0);
                break;
            case 2:
                ok = func_09A612E0_lobby_task(arg0);
                break;
            }
            if (ok == 1) {
                arg0->unk1++;
                arg0->unk2 = 0;
                arg0->unk9 = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else if (pad & 0x2000) {
            arg0->unk0 = 2;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else {
            func_0881C2E4(D_089CBBEC, &arg0->unk10, pad, arg0->unk11);
            arg0->unk12 = arg0->unk10;
        }
        break;
    case 1:
        switch (arg0->unk10) {
        case 0:
            ret = func_09A5F618_lobby_task(arg0);
            break;
        case 1:
            ret = func_09A5FE38_lobby_task(arg0);
            break;
        case 2:
            ret = func_09A614C0_lobby_task(arg0);
            break;
        }
        if (ret == 3) {
            arg0->unk1--;
            arg0->unk12 = arg0->unk10;
            arg0->unk6 = 1;
        }
        break;
    }
    func_09A61890_lobby_task(arg0);
}

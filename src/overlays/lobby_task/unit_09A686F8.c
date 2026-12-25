/* unit_09A686F8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A686F8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_village.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09CFB898 *D_09CFB898;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B030B8_lobby_task[];
extern s32 func_0884FB6C(Unk089CC438 *);
extern void func_09C1E210(Unk09CFB898 *);
extern s32 func_09C1B600(Unk09CFB898 *);
extern s32 func_0885C75C(Unk08A62C50 *, u16 *, s32, void *);
extern void func_08823DB0(Unk089CBBEC *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A7BE60_lobby_task(Unk09B22D70 *, s32, s32);
extern void func_09A6A7E8_lobby_task(Unk09B22D70_DA88 *);

void func_09A686F8_lobby_task(Unk09B22D70_DA88 *p) {
    s8 *obj = (s8 *)p;
    u16 pad = func_0884FB6C(D_089CC438);
    u8 ok;

    switch (obj[2]) {
    case 0:
        func_09C1E210(D_09CFB898);
        obj[2]++;
    case 1:
        if (pad & 0x2000) {
            obj[0] = 2;
            obj[1] = 0;
            obj[2] = 0;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        } else if (pad & 0x4000) {
            obj[4] = func_09C1B600(D_09CFB898);
            ok = 0;
            switch (obj[5]) {
            case 0:
                obj[8] = 0;
                ok = 1;
                break;
            case 1:
                obj[6] = 0;
                obj[7] = -1;
                ok = 1;
                break;
            case 2:
                obj[9] = *(u8 *)(obj + 0x11);
                ok = 1;
                break;
            case 3:
                if (D_089CC438->unk4A0.unk69254.unk238 == 0) {
                    obj[0x12] = 0;
                    obj[9] = 0;
                    ok = 1;
                    *(s32 *)(obj + 0x24) = func_0885C75C(D_08A62C50, D_09B030B8_lobby_task, 8, obj + 0x28);
                }
                break;
            case 4:
                if (D_089CC438->unk4A0.unk69254.unk238 == 2) {
                    func_09A6A7E8_lobby_task((Unk09B22D70_DA88 *)obj);
                    func_08823DB0(D_089CBBEC);
                    ok = 1;
                }
                break;
            case 5:
                obj[9] = 0;
                obj[0x23] = 0;
                ok = 1;
                break;
            }
            if (ok == 1) {
                obj[1]++;
                obj[2] = 0;
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            } else {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
            }
        } else {
            obj[5] = func_09A7BE60_lobby_task(D_09B22D70_lobby_task, obj[5], 6);
        }
        break;
    }
}

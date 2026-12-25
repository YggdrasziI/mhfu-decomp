/* unit_09AE2C00: module lobby_task (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE2C00_lobby_task.
 *
 * One step of the box sort: picks two slots and swaps their contents
 * (item pairs on the first page, equipment records on the second).
 */
#include "unk_box.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u16 func_09AE8438_lobby_task(Unk09B22D70_A888 *, u16);
extern void func_09AEA800_lobby_task(Unk09B22D70_A888 *, u16, u16);
extern u16 func_09AEC4B0_lobby_task(Unk09B22D70_A888 *, u16, u8);

u16 func_09AE2C00_lobby_task(Unk09B22D70_A888 *arg0, u16 arg1) {
    D_089CBBEC->unk5FC = arg0->unk37 + 0x14;
    switch (arg0->unk39) {
    case 0:
        func_0881C2E4(D_089CBBEC, &arg0->unk37, arg1, 2);
        if (arg1 & 0x4000) {
            if (arg0->unk34 != 0 && arg0->unk37 == 1) {
                D_089CBBEC->unk5E8 &= ~4;
                func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
            } else {
                arg0->unk5D = 0;
                arg0->unk39++;
                arg0->unk3A = 0;
                arg1 = 0;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            }
        } else {
            D_089CBBEC->unk5E8 &= ~4;
        }
        break;
    case 1:
        arg1 = func_09AEC4B0_lobby_task(arg0, arg1, arg0->unk37);
        if (arg0->unk5F != 0) {
            arg0->unk3A = 0;
        } else {
            switch (arg0->unk3A) {
            case 0:
                arg1 = func_09AE8438_lobby_task(arg0, arg1);
                if (arg1 & 0x2000) {
                    D_089CBBEC->unk5E8 &= ~4;
                    arg1 = 0;
                    arg0->unk39 = 0;
                } else if (arg1 & 0x4000) {
                    arg0->unk44 = arg0->unk40[arg0->unk37];
                    arg0->unk3A++;
                    func_08883988(D_08A62D8C, 1, 0x8A, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                arg1 = func_09AE8438_lobby_task(arg0, arg1);
                if (arg1 & 0x2000) {
                    arg0->unk3A = 0;
                    arg1 = 0;
                } else if (arg1 & 0x4000) {
                    if (arg0->unk40[arg0->unk37] != arg0->unk44) {
                        Unk089CC438_4A0 *rec = &D_089CC438->unk4A0;
                        if (arg0->unk37 == 0) {
                            Unk089CC438_390 t;
                            t = rec->unk2F88[arg0->unk40[arg0->unk37]];
                            rec->unk2F88[arg0->unk40[arg0->unk37]] = rec->unk2F88[arg0->unk44];
                            rec->unk2F88[arg0->unk44] = t;
                        } else {
                            Unk089CC438_4C0 t;
                            t = rec->unkA8[arg0->unk40[arg0->unk37]];
                            rec->unkA8[arg0->unk40[arg0->unk37]] = rec->unkA8[arg0->unk44];
                            rec->unkA8[arg0->unk44] = t;
                            func_09AEA800_lobby_task(arg0, arg0->unk44, arg0->unk40[arg0->unk37]);
                        }
                        arg0->unk3A = 0;
                        func_08883988(D_08A62D8C, 1, 0x8B, 0, 0, 0, 0, 0, 0);
                    } else {
                        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                    }
                }
                break;
            }
        }
        break;
    }
    return arg1;
}

}

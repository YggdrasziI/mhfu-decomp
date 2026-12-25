/* unit_09A691C8: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A691C8_arcade_task.
 */
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Text panel of entry arg1; arg2 selects one of two text tables. */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern u16 D_089B7E94[];
extern u16 D_089B7E9C;
extern u16 D_089B7F62;
extern u16 D_089B80D0[][2];
extern u16 D_089B80F0[][2];
extern s32 D_09A6E870_arcade_task[];
extern char D_09A6E898_arcade_task[];

extern void func_08832B98(Unk089CBBEC *, s32);
extern void func_0882AF70(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_09A6E348_arcade_task(char *, u16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern int sprintf(char *, char *, ...);

void func_09A691C8_arcade_task(char *arg0, s8 arg1, s32 arg2) {
    char buf[0x80];
    char *str;
    s32 n;
    s32 k;

    func_08832B98(D_089CBBEC, 1);
    func_0882AF70(D_089CBBEC, 0x102, 8, 0xD4, 0xB8, 0xB0);
    func_08832B98(D_089CBBEC, 0);
    func_0882E6F0(D_089CBBEC, 0x148, 0x10, 0x40, 0xF0);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    k = arg2 ? 8 : 0x6E;
    n = arg1;
    str = func_09A6E348_arcade_task(arg0, D_089B7E94[k]);
    sprintf(buf, D_09A6E898_arcade_task, n + 1, str);
    func_08827918(D_089CBBEC, 0x16C, 0x10, buf, 0xE, 0x10);
    func_08890E38(D_08A631A8, 5);
    if (arg2) {
        str = func_09A6E348_arcade_task(arg0, D_089B7E9C);
    } else {
        str = func_09A6E348_arcade_task(arg0, D_089B7F62);
    }
    func_08827918(D_089CBBEC, 0x16C, 0x28, str, 0xE, 0x10);
    func_08890E38(D_08A631A8, 0);
    func_08827918(D_089CBBEC, 0x16C, 0x38,
                  func_09A6E348_arcade_task(arg0, D_089B7E94[D_09A6E870_arcade_task[arg1]]), 0xE, 0x10);
    if (arg2) {
        str = func_09A6E348_arcade_task(arg0, D_089B80D0[n][0]);
    } else {
        str = func_09A6E348_arcade_task(arg0, D_089B80F0[n][0]);
    }
    func_08891474(D_08A631A8, 0x10A, 0x64, str);
}

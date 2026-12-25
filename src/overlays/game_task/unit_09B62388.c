/* unit_09B62388: func_09B62388_game_task, overlay game_task.ovl (ULES01213)
 * Draws a list panel: frames from the layout halfwords D_09BFB680..,
 * a title, an optional bar when func_09B62818_game_task returns 11 or more,
 * then up to 2 x 5 entries {u16 id, s16 count} of page +0x7FC (0x28 bytes
 * each, from +0x796) with their name, a value of D_0899D198, a label and the
 * count, and two formatted footer lines. Offsets are raw; bounds are a
 * hypothesis.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct Entry {
    u16 id;
    s16 n;
} Entry;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A44C5C *D_09A44C5C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u16 D_089B5598;
extern u16 D_089B559A;
extern u16 D_089B559C;
extern u16 D_089B559E;
extern u8 D_0899D198[][24];
extern s16 D_09BFB680_game_task[];
extern s16 D_09BFB684_game_task;
extern s16 D_09BFB686_game_task;
extern s16 D_09BFB688_game_task;
extern s16 D_09BFB68A_game_task;
extern s16 D_09BFB68C_game_task;
extern s16 D_09BFB68E_game_task;
extern s16 D_09BFB690_game_task;
extern s16 D_09BFB692_game_task;
extern s16 D_09BFB696_game_task;
extern s16 D_09BFB698_game_task;
extern s16 D_09BFB69A_game_task;
extern s16 D_09BFB69C_game_task;
extern s16 D_09BFB69E_game_task;
extern s16 D_09BFB6A0_game_task;
extern s16 D_09BFB6A2_game_task;
extern s16 D_09BFB6A4_game_task;
extern s16 D_09BFB6A6_game_task;
extern s16 D_09BFB6A8_game_task;
extern s16 D_09BFB6AA_game_task;
extern s16 D_09BFB6AC_game_task;
extern char D_09BFB6B0_game_task[];
extern char D_09BFB6B8_game_task[];

extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_0882DCA0(Unk089CBBEC *, u16, u16, u16, u16, s32);
extern char *func_09A63198_game_task(Unk09A44C5C *, u16);
extern void func_08827918(Unk089CBBEC *, s32, s32, char *, s32, s32);
extern s32 func_09B62818_game_task(Unk09AC46B0 *);
extern s32 func_09B62848_game_task(Unk09AC46B0 *);
extern void func_0882E6F0(Unk089CBBEC *, u16, u16, u16, u8);
extern void func_0882E2C0(Unk089CBBEC *, u16, u16, u16, u16, u16, u8, u8);
extern char *func_08851528(Unk089CC438 *, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern int sprintf(char *, char *, ...);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

void func_09B62388_game_task(Unk09AC46B0 *p) {
    char buf[0x40];
    Unk089CBBEC *g;
    Entry *e;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    char *s;

    g = D_089CBBEC;
    ((char *)g)[0x534] = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)g);
    func_08890DE8(D_08A631A8, 0xE, 0xE);
    func_08890E38(D_08A631A8, 0);
    func_0882DCA0(D_089CBBEC, D_09BFB680_game_task[0], D_09BFB680_game_task[1], D_09BFB684_game_task, D_09BFB686_game_task, 0xFF);
    func_0882DCA0(D_089CBBEC, D_09BFB688_game_task, D_09BFB68A_game_task, D_09BFB68C_game_task, D_09BFB68E_game_task, 0xFF);
    func_08827918(D_089CBBEC, D_09BFB680_game_task[0] + (D_09BFB684_game_task >> 1), D_09BFB680_game_task[1] + D_09BFB690_game_task,
                  func_09A63198_game_task(D_09A44C5C, D_089B5598), 0xE, 0x10);
    if (func_09B62818_game_task(p) > 10) {
        func_0882E6F0(D_089CBBEC, D_09BFB680_game_task[0] + D_09BFB6A8_game_task, D_09BFB680_game_task[1] + D_09BFB6AA_game_task,
                      D_09BFB684_game_task + D_09BFB6AC_game_task, 0xF0);
    }
    e = (Entry *)((char *)p + ((u8 *)p)[0x7FC] * 0x28 + 0x796);
    i = 0;
    do {
        if (e->id == 0) {
            break;
        }
        j = 0;
        do {
            if (e->id == 0) {
                break;
            }
            func_0882E2C0(D_089CBBEC, e->id, D_09BFB680_game_task[0] + D_09BFB698_game_task + D_09BFB6A0_game_task * i,
                          D_09BFB680_game_task[1] + D_09BFB69A_game_task + D_09BFB6A2_game_task * j,
                          (u16)D_09BFB6A4_game_task, (u16)D_09BFB6A6_game_task, 1, 0xFF);
            x = D_09BFB680_game_task[0] + D_09BFB69C_game_task + D_09BFB6A0_game_task * i;
            y = D_09BFB680_game_task[1] + D_09BFB69E_game_task + D_09BFB6A2_game_task * j;
            func_08891474(D_08A631A8, x, y, func_08851528(D_089CC438, e->id));
            func_08891474(D_08A631A8, x + 0x77, y, D_09BFB6B0_game_task, *(char **)(D_0899D198[e->id] + 0xC));
            func_08891474(D_08A631A8, x + 0x9A, y, func_09A63198_game_task(D_09A44C5C, D_089B559E));
            func_08891474(D_08A631A8, x + 0xA8, y, D_09BFB6B8_game_task, e->n);
            j++;
            e++;
        } while (j < 5);
        i++;
    } while (i < 2);
    s = func_09A63198_game_task(D_09A44C5C, D_089B559C);
    sprintf(buf, s, func_09B62848_game_task(p));
    func_08827918(D_089CBBEC, D_09BFB680_game_task[0] + (D_09BFB684_game_task >> 1), D_09BFB680_game_task[1] + D_09BFB692_game_task, buf, 0xE, 0x10);
    s = func_09A63198_game_task(D_09A44C5C, D_089B559A);
    sprintf(buf, s, *(s32 *)((char *)(func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk1E6 * 4) + (s32)D_08A62C7C + 0x5B0));
    func_08827918(D_089CBBEC, 0xF0, D_09BFB68A_game_task + D_09BFB696_game_task, buf, 0xE, 0x10);
}

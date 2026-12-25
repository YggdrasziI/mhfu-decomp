/* unit_09A61260: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61260_install_task.
 */
#include "unk_queue.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Progress display of the data install: frame, bar (remainder of the progress over
 * 100) and one icon per full hundred, then a caption while files are being read. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct {
    char pad0[0x654];
    u32 total;          /* 0x654 */
    u32 done;           /* 0x658 */
    s32 f65C;
    s32 frame;          /* 0x660 */
    char pad664[0x678 - 0x664];
    u8 finished;        /* 0x678 */
} Task;

extern u8 D_09A62320_install_task[][4];
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;

extern void func_09A61480_install_task(Task *, s32, s32, s32, s32, s32, s32, s32);
extern void func_09A618E8_install_task(Task *, s32, s32, s32);
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_08890DE8(Unk08A631A8 *, s8, u8);
extern void func_088BA494(s32, s32, u16);
extern char *func_08851680(Unk089CC438 *, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_09A61260_install_task(Task *o) {
    s32 rate = (o->done >> 11) * 799 / (o->total >> 11);
    s32 w;
    s32 n;
    s32 i;

    func_09A61480_install_task(o, 0x27, 0x8B, 0x192, 0xA, 0, 0, 0);
    func_09A61480_install_task(o, 0x28, 0x8C, 0x190, 8, 4, 4, 4);
    if (o->finished != 0) {
        w = 0x190;
    } else {
        w = rate % 100 * 400 / 100;
    }
    func_09A61480_install_task(o, 0x28, 0x8C, w, 8, 0x1C, 0, 0);
    n = rate / 100 + 1;
    for (i = 0; i < n; i++) {
        func_09A618E8_install_task(o, i * 0x3A + 8, 0x9C,
                                   D_09A62320_install_task[i & 1][o->frame] + (i == 7 ? 4 : 0));
    }
    if (D_089CC434->unk2930C != 0) {
        Unk089CBBEC *g = D_089CBBEC;

        g->unk534 = 0xB;
        func_08890E08(D_08A631A8, 2);
        func_08825DA8((Unk089CBBEC *)g);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_088BA494(0xF0, 0x40, 0x14);
        func_088920A8(D_08A631A8, 0x10, 0xE6, func_08851680(D_089CC438, 0x55));
    }
}

/* unit_09A616A8: 0x09A616A8-0x09A61818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A616A8_game_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A616A8_game_task: a state machine on a task object (state at +0x34)
 * that ends by setting the next step at +0x4, a pointer to member function
 * tested by __ptmf_test.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_09BB73A0_game_task;
extern f32 D_09BB73A8_game_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern s32 __ptmf_test(f32 *);
extern void func_0884A6CC(Unk089CBBEC *, u8);
extern void func_08823B58(Unk089CBBEC *);
extern void func_09C41DA0(void);
extern void func_09A63380_game_task(char *);
extern void func_09A626B8_game_task(char *);
extern void func_09A627F8_game_task(char *);

void func_09A616A8_game_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x34)) {
    case 0:
        *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        D_089CC438->unk4 = 0;
        break;
    case 1:
        if (++D_089CC438->unk4 >= 0xC0) {
            *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
            D_089CC438->unk6 = 0;
            func_0884A6CC(D_089CBBEC, D_089CC438->unk2E);
        }
        break;
    case 2:
        if (++D_089CC438->unk6 >= 0x96) {
            *(s32 *)(arg0 + 0x34) = *(s32 *)(arg0 + 0x34) + 1;
        }
        break;
    case 3: {
        F3 sp14;
        sp14.a = D_09BB73A0_game_task.a;
        sp14.b = D_09BB73A0_game_task.b;
        sp14.c = D_09BB73A8_game_task;
        if (__ptmf_test((f32 *)&sp14) != 0) {
            *(F3 *)(arg0 + 0x4) = sp14;
        }
        *(s32 *)(arg0 + 0x34) = 0;
        break;
    }
    }
    func_09A63380_game_task(arg0);
    func_08823B58(D_089CBBEC);
    func_09C41DA0();
    func_09A626B8_game_task(arg0);
    func_09A627F8_game_task(arg0);
}

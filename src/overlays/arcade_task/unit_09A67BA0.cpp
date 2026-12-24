/* unit_09A67BA0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A67BA0_arcade_task.
 */
#include "unk_sound.h"
#include "unk_game.h"

/* Menu state (step at +0x8C, next step at +0x8D, cursor at +0x99): moves the
 * cursor over 8 entries, goes back to the previous state (pointer to member at
 * +0x4) on cancel, then draws the page. C++ for the pointer to member.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A62C98_arcade_task();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern s32 D_08A62C6C;
extern u16 D_089B7E9C;
extern u16 D_089B80D2[][2];

extern void func_08850FB8(Unk089CC438 *);
extern void func_0884FAC4(char *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_09A691C8_arcade_task(char *, s8, s32);
extern void func_09A6B790_arcade_task(char *, s32);
extern void func_09A6CA08_arcade_task(char *);
extern void func_09A6CA70_arcade_task(char *, char *);
extern void func_09A6CEB0_arcade_task(char *, char *);
extern void func_09A6CF20_arcade_task(char *);
extern s32 func_09A6D818_arcade_task(char *);
extern char *func_09A6E348_arcade_task(char *, u16);

}

#define STEP(p) (*(s8 *)((p) + 0x8C))
#define NEXT(p) (*(s8 *)((p) + 0x8D))
#define CURSOR(p) (*(s8 *)((p) + 0x99))

extern "C" void func_09A67BA0_arcade_task(char *arg0) {
    if (func_09A6D818_arcade_task(arg0) != 0) {
        return;
    }
    STEP(arg0) = NEXT(arg0);
    func_08850FB8(D_089CC438);
    switch (STEP(arg0)) {
    case 0:
        NEXT(arg0) = 1;
    case 1:
        func_0884FAC4((char *)D_089CC438, 6);
        if (D_08A62C6C & 0x80) {
            CURSOR(arg0)--;
            if (CURSOR(arg0) < 0) {
                CURSOR(arg0) = 7;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x20) {
            CURSOR(arg0)++;
            if (CURSOR(arg0) > 7) {
                CURSOR(arg0) = 0;
            }
            func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
        } else if (D_08A62C6C & 0x2000) {
            PMF pm = &C::func_09A62C98_arcade_task;

            if (pm) {
                *(PMF *)(arg0 + 0x4) = pm;
            }
            NEXT(arg0) = 0;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    }
    func_09A6CF20_arcade_task(arg0);
    func_09A6B790_arcade_task(arg0, 0);
    func_09A6CA08_arcade_task(arg0);
    func_09A6CEB0_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B7E9C));
    func_09A691C8_arcade_task(arg0, CURSOR(arg0), 1);
    func_09A6CA70_arcade_task(arg0, func_09A6E348_arcade_task(arg0, D_089B80D2[CURSOR(arg0)][0]));
}

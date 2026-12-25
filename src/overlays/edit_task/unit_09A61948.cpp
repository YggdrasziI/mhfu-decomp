/* unit_09A61948: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61948_edit_task.
 */
#include "unk_demo.h"
#include "unk_task.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;

struct C {
    void func_09A66100_edit_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09C1B720 *D_09C1B720;

extern void func_0884FAC4(Unk089CC438 *, s32);
extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_0884FC0C(Unk089CC438 *, s32);
extern u16 func_08850724(Unk089CC438 *, u8, s16, s16);
extern s32 func_08850868(Unk089CC438 *, u16);
extern void func_08850910(Unk089CC438 *);
extern void func_08856BC8(Unk089CC438 *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_08867048(Unk08A62C5C *, u8);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C19228(Unk09C1B720 *);
extern void func_09C19440(Unk09C1B720 *, s32);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return false;
    }
    return true;
}

static inline void set_state(char *p) {
    PMF pm = &C::func_09A66100_edit_task;

    if (pm) {
        *(PMF *)(p + 4) = pm;
    }
}

static inline void add_item(u8 kind, s16 id) {
    s16 n = func_08850724(D_089CC438, kind, id, 0);

    func_08850868(D_089CC438, n);
}

extern "C" void func_09A61948_edit_task(char *arg0) {
    Unk089CC438 *g;

    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        g = D_089CC438;
        func_08856BC8((Unk089CC438 *)g);
        if (func_0884FB38((Unk089CC438 *)g, 0xCA) == 0 && (g->unk6ADF8 & 0x1000000)) {
            func_0884FC0C((Unk089CC438 *)g, 3000);
            func_0884FAC4((Unk089CC438 *)g, 0xCA);
        }
        if (*(u8 *)(arg0 + 0x90) == 0 || *(u8 *)(arg0 + 0x39) == 0) {
            add_item(2, 0xF2);
            add_item(3, 0xED);
            add_item(4, 0xEC);
            add_item(0, 0xEB);
            func_08850910(D_089CC438);
        }
        *(s32 *)(arg0 + 0x1C) += 1;
        break;
    case 1:
        if (!busy()) {
            func_08867048(D_08A62C5C, 0);
            func_08867048(D_08A62C5C, 1);
            func_088DDF50(D_09A4F0D0, 7);
            func_08866D40(D_08A62C5C);
            func_088669F4(D_08A62C5C);
            func_088665A8(D_08A62C5C);
            func_09C19228(D_09C1B720);
            D_089CC438->unk6AF18 = -1;
            if (func_0884FB38(D_089CC438, 0x63) != 0) {
                *(u8 *)(arg0 + 0x11) = 1;
                *(s32 *)(arg0 + 0x18) = 10;
            } else {
                *(s32 *)(arg0 + 0x1C) = 0;
                set_state(arg0);
            }
            return;
        }
        break;
    }
    func_09C19440(D_09C1B720, 2);
}

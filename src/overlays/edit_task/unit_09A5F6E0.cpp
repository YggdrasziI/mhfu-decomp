/* unit_09A5F6E0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F6E0_edit_task.
 */
#include "unk_queue.h"
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_classes.h"

#pragma exceptions off

/* Loading step (state at +0x1C): creates the two models (+0x60, +0x64) as their
 * files arrive, waits for the fade, then sets the next step at +0x4. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern s32 D_09A66C00_edit_task[];

extern void memset(void *, s32, s32);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_0884B284(Unk089CBFFC *);
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void func_08860A04(Unk08A62C58 *, s32);
extern void func_088664F8(Unk08A62C5C *);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern s32 func_08866DC8(Unk08A62C5C *, s32, s32);
extern s32 func_088676D8(Unk08A62C5C *, UnkObj_A *, s32);
extern void func_088B96D8(Unk089CC434 *, s32, char *);
extern void func_088B97A0(Unk089CC434 *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
}

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

/* An object of the class T made in the heap of D_08A62C5C: the block is freed if there is no object. */
template <class T> static inline T *make(Unk08A62C5C *g, char *mem) {
    T *p;

    memset(mem, 0, sizeof(T));
    p = new (mem) T;
    if (p == 0) {
        func_08859C40(&g->unk80000, mem);
    }
    return p;
}

template <class T> static inline T *alloc_make() {
    Unk08A62C5C *g = D_08A62C5C;
    char *mem = func_08859B44(&g->unk80000, sizeof(T), 0x10);

    return mem != 0 ? make<T>(g, mem) : 0;
}

static inline char *entry(Unk09A4F0D0 *t, s32 i) {
    return (*(u16 *)((char *)t + i * 0xC) & 2) ? *(char **)((char *)t + i * 0xC + 4) : 0;
}

void Unk089BAA80::func_09A5F6E0_edit_task() {
    switch (this->unk1C) {
    case 0:
        func_0884B284(D_089CBFFC);
        func_088664F8(D_08A62C5C);
        func_08866C04(D_08A62C5C, 0x510000, 0);
        func_0886691C(D_08A62C5C, D_09A66C00_edit_task);
        func_088B96D8(D_089CC434, 3, 0);
        D_089CC438->unk6AF0E = 0;
        func_088DDBD8(D_09A4F0D0, 7, 0x151C, 0);
        func_08883A80(D_08A62D8C, 1, 0, 0, 0, 0, 0, 0);
        this->unk1C++;
    case 1:
        if (D_089CC434->vfunc_38() != 0) {
            break;
        }
        this->unk1C++;
    case 2:
    case 3: {
        s32 n = (u8)(this->unk1C - 2);

        if ((u8)func_08866DC8(D_08A62C5C, n, n) == 1) {
            Unk089BAEFC *obj = alloc_make<Unk089BAEFC>();

            this->unk60[(u8)n] = obj;
            obj->vfunc_10();
            obj->unk480 = n;
            func_088676D8(D_08A62C5C, obj, n);
            *(char **)((char *)obj + 0x1AC) = entry(D_09A4F0D0, 7);
            n = n == 0 ? 1 : 0x32B;
            obj->vfunc_24(n, obj->vfunc_20(n), -1);
            this->unk1C++;
        }
        break;
    }
    case 4:
        func_08860A04(D_08A62C58, 0);
        func_09A61150_edit_task(this->unk60[0], 0, -1);
        func_088B97A0(D_089CC434);
        this->unk1C++;
        break;
    case 5:
        if (!busy()) {
            this->unk1C = 0;
            {
                PMF pm = (PMF)&Unk089BAA80::func_09A60190_edit_task;

                if (pm) {
                    this->unk4 = pm;
                }
            }
        }
        break;
    }
    if (this->unk90 == 0) {
        func_09A61DD8_edit_task(1);
    } else {
        func_09A61DD8_edit_task(8);
    }
}

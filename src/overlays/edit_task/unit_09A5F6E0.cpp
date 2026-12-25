/* unit_09A5F6E0: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A5F6E0_edit_task.
 */
#include "unk_pad.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_game.h"

/* Loading step (state at +0x1C): creates the two models (+0x60, +0x64) as their
 * files arrive, waits for the fade, then sets the next step at +0x4. */

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A60190_edit_task();
};
typedef void (C::*PMF)();

struct Obj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual s32 v20(s32);
    virtual void v24(s32, s32, s32);
};

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual s32 v38();
};

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern Unk089CC01C *D_089CC01C;
extern VObj *D_089CC434;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C58 *D_08A62C58;
extern Unk08A62C5C *D_08A62C5C;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F0D0 *D_09A4F0D0;
extern char D_089BAEFC;
extern s32 D_09A66C00_edit_task[];

extern void memset(void *, s32, s32);
extern s32 func_08883A80(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32);
extern void func_0884B284(Unk089CBFFC *);
extern char *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, char *);
extern void func_08860A04(Unk08A62C58 *, s16);
extern char *func_08864440(UnkObj_A *);
extern char *func_08864544(s32, char *);
extern void func_088664F8(Unk08A62C5C *);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern s32 func_08866DC8(Unk08A62C5C *, s32, s32);
extern s32 func_088676D8(Unk08A62C5C *, char *, s32);
extern void func_088B96D8(VObj *, s32, s32);
extern void func_088B97A0(VObj *);
extern void func_088DDBD8(Unk09A4F0D0 *, s32, u16, s32);
extern void func_09A61150_edit_task(char *, char *, s16, s16);
extern void func_09A61DD8_edit_task(char *, s32);

}

#define STATE(p) (*(s32 *)((p) + 0x1C))

static inline bool busy(void) {
    s32 s = D_089CC01C->unk1C;

    if (s == 0 || s == 3) {
        return 0;
    }
    return 1;
}

static inline char *make(Unk08A62C5C *g, char *mem, s32 size, char *vt) {
    char *p;

    memset(mem, 0, size);
    if ((p = func_08864544(size, mem)) != 0) {
        func_08864440((UnkObj_A *)p);
        *(char **)p = vt;
    }
    if (p == 0) {
        func_08859C40(&g->unk80000, mem);
    }
    return p;
}

static inline char *alloc_make(s32 size, char *vt) {
    Unk08A62C5C *g = D_08A62C5C;
    char *mem = func_08859B44(&g->unk80000, size, 0x10);

    return mem != 0 ? make(g, mem, size, vt) : 0;
}

static inline char *entry(Unk09A4F0D0 *t, s32 i) {
    return (*(u16 *)((char *)t + i * 0xC) & 2) ? *(char **)((char *)t + i * 0xC + 4) : 0;
}

extern "C" void func_09A5F6E0_edit_task(char *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_0884B284(D_089CBFFC);
        func_088664F8(D_08A62C5C);
        func_08866C04(D_08A62C5C, 0x510000, 0);
        func_0886691C(D_08A62C5C, D_09A66C00_edit_task);
        func_088B96D8(D_089CC434, 3, 0);
        D_089CC438->unk6AF0E = 0;
        func_088DDBD8(D_09A4F0D0, 7, 0x151C, 0);
        func_08883A80(D_08A62D8C, 1, 0, 0, 0, 0, 0, 0);
        STATE(arg0)++;
    case 1:
        if (D_089CC434->v38() != 0) {
            break;
        }
        STATE(arg0)++;
    case 2:
    case 3: {
        s32 n = (u8)(STATE(arg0) - 2);

        if ((u8)func_08866DC8(D_08A62C5C, n, n) == 1) {
            char *obj = alloc_make(0x490, &D_089BAEFC);

            ((char **)(arg0 + 0x60))[(u8)n] = obj;
            ((Obj *)obj)->v10();
            *(u8 *)(obj + 0x480) = n;
            func_088676D8(D_08A62C5C, obj, n);
            *(char **)(obj + 0x1AC) = entry(D_09A4F0D0, 7);
            n = n == 0 ? 1 : 0x32B;
            ((Obj *)obj)->v24(n, ((Obj *)obj)->v20(n), -1);
            STATE(arg0)++;
        }
        break;
    }
    case 4:
        func_08860A04(D_08A62C58, 0);
        func_09A61150_edit_task(arg0, *(char **)(arg0 + 0x60), 0, -1);
        func_088B97A0(D_089CC434);
        STATE(arg0)++;
        break;
    case 5:
        if (!busy()) {
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A60190_edit_task;

                if (pm) {
                    *(PMF *)(arg0 + 0x4) = pm;
                }
            }
        }
        break;
    }
    if (*(u8 *)(arg0 + 0x90) == 0) {
        func_09A61DD8_edit_task(arg0, 1);
    } else {
        func_09A61DD8_edit_task(arg0, 8);
    }
}

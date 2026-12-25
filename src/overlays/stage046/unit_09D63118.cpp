/* unit_09D63118: module stage046 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage046.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

struct V {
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
    virtual void v38();
    virtual char *v3C(u8);
    virtual s32 v40();
    virtual char *v44();
};

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern char D_09D64A60_stage046[];
extern char D_09D65280_stage046[];
extern char D_09D65290_stage046[];
extern char D_09D652A0_stage046[];
extern char D_09D64A90_stage046[];
extern char D_09D64A80_stage046[];
extern char D_09D64C20_stage046[];

extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C507C(Unk09A4F060 *, char *);
extern void func_088C3948(Unk09A4F060 *, s32, char *, s32, s32, char *, s32);
extern void func_088C547C(Unk09A4F060 *, char *);
extern void func_088CACCC(V *);
extern void func_09C94810(char *, char *);

/* Second loop in its own inline helper: written in the body, its counter and
 * offset take swapped saved registers. */
static inline void h2(V *o, u8 *p) {
    s32 j;
    s32 off;
    char *e;
    for (j = 0, off = 0; j < o->v40() && j < p[1] + 1; off += 0x20, j++) {
        e = o->v44() + off;
        func_09C94810(e, o->v3C(j));
    }
}

void func_09D63118_stage046(V *o) {
    s32 i;
    s32 j;
    char *t;
    Unk089CC438_6A238 *p;

    func_088C3640(D_09A4F060, 0, D_09D64A60_stage046);
    func_088C493C(D_09A4F060, 1, D_09D65280_stage046, 0x200, 0, 0, 0x23, 1);
    func_088C493C(D_09A4F060, 0x11, D_09D65290_stage046, 0, 0, 0, 0x21, 1);
    if ((s32)func_088900C4(D_08A631A0, 1) % 4 == 0) {
        func_088C493C(D_09A4F060, 0, D_09D652A0_stage046, 0, 0, 0, 0x3F, 1);
    }
    func_088C493C(D_09A4F060, 0, D_09D65290_stage046, 0, 0, 0, 0x39, 1);
    for (i = 0, t = D_09D64A90_stage046; i < 5; i++) {
        for (j = 0; j < 3; j++) {
            func_088C507C(D_09A4F060, t);
        }
        t += 0x50;
    }
    p = &D_089CC438->unk4A0.unk69D98;
    if (p->unk6 & 8) {
        func_088C3948(D_09A4F060, 2, D_09D64A80_stage046, 0x10, 0x29, 0, 0);
    }
    h2(o, (u8 *)p);
    if (p->unk6 & 1) {
        func_088C547C(D_09A4F060, D_09D64C20_stage046);
    }
    func_088CACCC(o);
}

}

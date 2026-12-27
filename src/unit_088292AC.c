/* unit_088292AC: 0x088292AC-0x088295C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * The compaction source pointer is volatile: the original reads its key
 * again after the zero test.
 * The three saved keys are Unk089CC438_390 locals never set on every path: their
 * initial values are loaded from the stack in the prologue.
 */
#include "unk_equip.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern Unk089CC438_390 *func_08856884(Unk089CC438 *, s32);
extern s32 func_088295C0(Unk089CBBEC *, Unk09A652A0 *);
extern u16 func_088D7AD8(UnkObj_A *, u16, u8);
extern void func_088D8000(Unk09A652A0 *);
extern void func_0885C5DC(Unk089CC438_390 *, u32);
extern void func_088D893C(Unk09A652A0 *);

void func_088292AC(Unk089CBBEC *arg0, u8 arg1) {
    Unk089CC438_390 a;
    Unk089CC438_390 b;
    Unk089CC438_390 c;
    Unk09A652A0 *p;
    Unk089CC438_390 *tbl;
    Unk089CC438_390 *e;
    volatile Unk089CC438_390 *f;
    u32 i;
    u32 j;
    u32 n;
    u32 flags;
    u8 s0;
    u8 s1;

    p = (Unk09A652A0 *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (arg1 == 0) {
        tbl = func_08856884(D_089CC438, 0);
    } else {
        tbl = (Unk089CC438_390 *)D_089CC438->unk4A0.unk3F28;
    }
    flags = D_089CC438->unk6AF14;
    if (!((s32)((flags & 1) != 0) != 0 || (s32)((flags & 8) != 0) != 0)) {
        if (func_088295C0(arg0, p) < 0) {
            return;
        }
        p->unk686 = (u8)func_088D7AD8((UnkObj_A *)p, *(u8 *)&p->unk686, 2);
        s0 = p->unk67C;
        s1 = p->unk5F6;
        func_088D8000(p);
        p->unk67C = s0;
        p->unk5F6 = s1;
        a.unk0 = func_08856884(D_089CC438, p->unk648)->unk0;
        if (*(u8 *)&p->unk686 != 0xFF) {
            b.unk0 = func_08856884(D_089CC438, *(u8 *)&p->unk686)->unk0;
        } else {
            b.unk0 = 0;
        }
        if (p->unk5F6 != 0xFF) {
            c.unk0 = func_08856884(D_089CC438, p->unk5F6)->unk0;
        }
    }
    j = 0x18;
    e = tbl;
    n = 0;
    for (i = 0x18; i != 0 && j != 0; i--, e++) {
        if (e->unk0 != 0) {
            n++;
        } else {
            j = i - 1;
            f = e + 1;
            if (j != 0) {
                do {
                    if (f->unk0 != 0) {
                        n++;
                        e->unk0 = f->unk0;
                        e->unk2 = f->unk2;
                        f->unk2 = 0;
                        f->unk0 = 0;
                        break;
                    }
                    j--;
                    f++;
                } while (j != 0);
            }
        }
    }
    func_0885C5DC(tbl, n);
    flags = D_089CC438->unk6AF14;
    if (!((s32)((flags & 1) != 0) != 0 || (s32)((flags & 8) != 0) != 0)) {
        if (arg1 == 0) {
            e = func_08856884(D_089CC438, 0);
            i = 0;
            do {
                    if (e->unk0 == a.unk0) {
                        p->unk648 = i;
                        break;
                    }
                    i++;
                    e++;
            } while (i < 0x18);
            e = func_08856884(D_089CC438, 0);
            i = 0;
            do {
                    if (e->unk0 == b.unk0) {
                        p->unk686 = (u8)i;
                        break;
                    }
                    i++;
                    e++;
            } while (i < 0x18);
            if (p->unk5F6 != 0xFF) {
                e = func_08856884(D_089CC438, 0);
                i = 0;
                do {
                        if (e->unk0 == c.unk0) {
                            p->unk5F6 = i;
                            break;
                        }
                        i++;
                        e++;
                } while (i < 0x18);
            }
        }
    } else if (arg1 != 0 && p != 0) {
        func_088D893C(p);
    }
}

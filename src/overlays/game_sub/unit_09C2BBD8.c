/* unit_09C2BBD8: 0x09C2BBD8-0x09C2BD08, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BBD8_game_sub.
 */

/* func_09C2BBD8_game_sub: stores the work block in D_09D19760_game_sub,
 * sets up four arrays with func_0890BEC0 (element sizes 0x140 and 0x30),
 * calls func_08859AE4 on +0x19004 / +4 / 0x19000, clears a few fields and
 * returns the block. */

#include "unk_nodes.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09D19760 *D_09D19760_game_sub;
extern int func_0890BEC0(UnkObj_A_80 *, char *, char *, s32, s32);
extern void func_08859AE4(void *, char *, s32);
extern void *func_09C2BDC8_game_sub(void *);
extern void *func_09C2BD80_game_sub(void *, short);
extern void *func_09C2BD38_game_sub(void *p);
extern void *func_09C2BD08_game_sub(void *p);

Unk09D19760 *func_09C2BBD8_game_sub(Unk09D19760 *p) {
    D_09D19760_game_sub = p;
    func_0890BEC0(p->unk190A0, (char *)func_09C2BDC8_game_sub, (char *)func_09C2BD80_game_sub, 0x140, 3);
    func_0890BEC0(p->unk19520, (char *)func_09C2BDC8_game_sub, (char *)func_09C2BD80_game_sub, 0x140, 4);
    func_0890BEC0((UnkObj_A_80 *)p->unk19BC0, (char *)func_09C2BD38_game_sub, (char *)func_09C2BD08_game_sub, 0x30, 0x52);
    func_0890BEC0((UnkObj_A_80 *)p->unk1AB20, (char *)func_09C2BD38_game_sub, (char *)func_09C2BD08_game_sub, 0x30, 0x100);
    func_08859AE4(&p->unk19004, p->unk4, 0x19000);
    p->unk19030.unk0 = 0;
    p->unk19030.unk4 = 0;
    p->unk19490 = 0;
    p->unk19491 = 0;
    p->unk19492 = 0;
    p->unk19493 = 0;
    return p;
}

/* unit_088B57A0: 0x088B57A0-0x088B5AC8 (ULES01213)
 *
 * Bounds (hypothesis): 4 functions between unit_088B5568 (NonMatching) and
 * unit_088B5AC8 (NonMatching).
 *
 * Message builders on the buffer of func_088AFE78 (kinds 0x12 and 0x13),
 * as func_088B4950. func_088B5968 reads the record list of a message from
 * func_088AFE84 into D_09A28E54 (count at D_09A28863) and, while not
 * hosting in state 2, copies it to D_09A29364 for an unknown sender.
 * func_088B5A70 answers with error 0x8014 unless D_09A28876 is set.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A2887C D_09A28E54[];
extern char D_09A29364[];
extern u8 D_09A28863;
extern u8 D_09A28876;
extern s32 D_09A2886C;

extern void memcpy(void *, void *, s32);
extern void memset(void *, s32, s32);
extern void func_088AEF64(Unk088AEF64_0 *);
extern s32 func_088AEFE4(s8);
extern Unk088AFE78_r *func_088AFE78(void);
extern char *func_088AFE84(void);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFBC(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, Unk088AEF64_0 *);
extern char *func_088B0318(char *, char *);
extern char *func_088B0324(Unk09A291BC *, char *);
extern char *func_088B0370(Unk09A2889C *, char *);
extern char *func_088B03BC(u8 *, char *);
extern void func_088B6B14(s32);
extern s32 func_088B7A10(Unk088AEF64_0 *);
extern void func_088B7D78(u16, Unk088AEF64_0 *, Unk088B21D0_0 *);

void func_088B5AC8(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2);

void func_088B57A0(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1, u16 arg2) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x12);
    func_088AFFBC(h, arg2);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
        func_088B7D78(1, arg1, &id);
    }
    *arg0 = id;
}

void func_088B5898(Unk088B21D0_0 *arg0, Unk088AEF64_0 *arg1) {
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x13);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}

void func_088B5968(void) {
    Unk088AEF64_0 own;
    u8 n;
    char *src;
    s32 i;
    Unk09A2887C *p;

    src = func_088AFE84();
    if (func_088AEFE4(0) == 0) {
        func_088AEF64(&own);
        src = func_088B03BC(&n, src);
        D_09A28863 = n;
        p = D_09A28E54;
        i = 0;
        if (n > 0) {
            do {
                src = func_088B0318((char *)p, src);
                src = func_088B0324(&p->unk8, src);
                src = func_088B0370(&p->unk20, src);
                src = func_088B03BC(&p->unkC5, src);
                i++;
                p++;
            } while (i < n);
        }
        if (D_09A28876 == 0 && D_09A2886C == 2 && func_088B7A10(&own) == 0) {
            memcpy(D_09A29364, D_09A28E54, 0x320);
        }
    }
    func_088B6B14(0);
}

void func_088B5A70(void) {
    Unk088AEF64_0 own;
    Unk088B21D0_0 id;
    u16 err;

    err = 0;
    func_088AFE84();
    if (D_09A28876 == 0) {
        err = 0x8014;
    }
    func_088AEF64(&own);
    func_088B5AC8(&id, &own, err);
}

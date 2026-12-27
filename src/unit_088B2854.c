/* unit_088B2854: 0x088B2854-0x088B29A4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B27C8 and unit_088B29A4.
 *
 * Request 0x20 for arg1 with the two bytes of arg2 and, for each of the
 * arg2[1] 0xC8-byte records of arg3, its byte at +0xC4 and its three parts
 * (func_088B0240, func_088B0284, func_088B02C8); then returns through arg0
 * the 20 bytes at +4 of the reply when func_088B012C returns 0, zeroes
 * otherwise (as func_088B1204).
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;

typedef struct {
    char unk0[0xC4];
    u8 unkC4;
    char padC5[3];
} Rec;

extern Unk088AFE78_r *func_088AFE78(void);
extern void memset(void *, s32, s32);
extern void func_088AFE90(Unk088AFE78_r *, u16);
extern void func_088AFFD0(Unk088AFE78_r *);
extern s32 func_088B012C(Unk088AFE78_r *);
extern void func_088B01BC(u8, char *);
extern void func_088AFFE8(Unk088AFE78_r *, u8);
extern void func_088B0240(Unk088AFE78_r *, char *);
extern void func_088B0284(Unk088AFE78_r *, char *);
extern void func_088B02C8(Unk088AFE78_r *, char *);

void func_088B2854(Unk088B21D0_0 *arg0, char *arg1, u8 *arg2, Rec *arg3) {
    s32 i;
    Unk088AFE78_r *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(1, arg1);
    func_088AFE90(h, 0x20);
    func_088AFFE8(h, arg2[0]);
    func_088AFFE8(h, arg2[1]);
    i = 0;
    if (arg2[1] > 0) {
        do {
            func_088AFFE8(h, arg3->unkC4);
            func_088B0240(h, arg3->unk0);
            func_088B0284(h, arg3->unk0 + 8);
            func_088B02C8(h, arg3->unk0 + 0x20);
            i++;
            arg3++;
        } while (i < arg2[1]);
    }
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = h->unk4.unk0;
    }
    *arg0 = id;
}

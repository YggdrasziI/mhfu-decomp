/* unit_088B5EDC: 0x088B5EDC-0x088B5FC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B5D3C (NonMatching) and
 * unit_088B5FC8.
 *
 * Message builder (kind 0x18) with the console address D_09A2887C and
 * arg1, as func_088B4950.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern char D_09A2887C[];

extern void memset(void *, s32, s32);
extern char *func_088AFE78(void);
extern void func_088AFE90(char *, unsigned short);
extern void func_088AFFD0(char *);
extern s32 func_088B012C(char *);
extern void func_088B01BC(unsigned char, char *);
extern void func_088B0240(char *, char *);

void func_088B5EDC(Unk088B21D0_0 *arg0, char *arg1) {
    char *h;
    Unk088B21D0_0 id;

    h = func_088AFE78();
    memset(&id, 0, sizeof(id));
    func_088B01BC(0, 0);
    func_088AFE90(h, 0x18);
    func_088B0240(h, D_09A2887C);
    func_088B0240(h, arg1);
    func_088AFFD0(h);
    if (func_088B012C(h) == 0) {
        id = *(Unk088B21D0_0 *) (h + 4);
    }
    *arg0 = id;
}

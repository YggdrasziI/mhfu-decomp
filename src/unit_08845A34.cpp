/* unit_08845A34: 0x08845A34-0x08845C68 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: `(bool) (x & 1) == 0` keeps the `sltu` before the flag tests.
 */
#include "unk_text.h"
#include "unk_types_boot.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Pair { u16 key; s16 val; } Pair;

extern "C" {

extern Unk08A631A8 *D_08A631A8;
extern Unk089CC438 *D_089CC438;
extern Unk0899D198 D_0899D198[];
extern u16 D_0893B644;
extern u16 D_0893B646;
extern u16 D_0893B648;
extern u16 D_0893B64A;
extern char D_0893B64C[];
extern char D_0893B650[];

extern void func_08845C68(Unk089CBBEC *);
extern void func_08845EA8(Unk089CBBEC *);
extern void func_08832B98(Unk089CBBEC *, s32);
extern u8 func_0882693C(Unk089CBBEC *, s32);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_08890E38(Unk08A631A8 *, s8);
extern Pair *func_08856884(Unk089CC438 *, s32);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_08890E48(Unk08A631A8 *, char *);

void func_08845A34(Unk089CBBEC *arg0) {
    Unk088CE05C *s1;
    Pair *p;
    u16 key;
    s16 n;
    u16 x;

    if (arg0->unk1194 & 8) {
        return;
    }
    s1 = arg0->unk530;
    if ((bool)((u32)s1->unk4 & 1) == 0) {
        return;
    }
    if (arg0->unk5DB != 0) {
        return;
    }
    if ((bool)((u32)s1->unk614 & 1) == 0) {
        func_08845C68(arg0);
    } else {
        func_08845EA8(arg0);
    }
    func_08832B98(arg0, 0);
    if ((u8)func_0882693C(arg0, s1->unk648) == 1) {
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08890E38(D_08A631A8, 0);
        p = func_08856884(D_089CC438, 0);
        n = p[s1->unk648].val;
        key = p[s1->unk648].key;
        if (n > 0 && D_0899D198[key].unk3 > 1) {
            if (n >= D_0899D198[key].unk3) {
                func_08890E38(D_08A631A8, 2);
            }
            func_08891474(D_08A631A8, D_0893B648, D_0893B64A, D_0893B64C, p[s1->unk648].val);
        }
        x = D_0893B644 - ((func_08890E48(D_08A631A8, func_08851528(D_089CC438, key)) * 14) >> 2);
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, (s16)x, D_0893B646, D_0893B650, func_08851528(D_089CC438, key));
    }
    if (arg0->unk598 > 0) {
        (arg0->unk598)--;
    }
    if (arg0->unk59A > 0) {
        (arg0->unk59A)--;
    }
}

}

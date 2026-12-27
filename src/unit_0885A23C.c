/* unit_0885A23C: 0x0885A23C-0x0885A8E0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_types_boot.h"

/* func_0885A23C */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0;
    u8 type;
    u8 count;
    u8 state;
    f32 speed;
    s16 arg8;
    s16 index;
    s16 xC;
    s16 xE;
    f32 pos;
    s16 x14;
    s16 x16;
    s16 timer;
    u8 pad1A[6];
    s32 x20;
} Banner;

extern u16 D_0899D144;
extern u16 D_0899D146;
extern u16 D_0899D148;
extern u16 D_0899D14A;
extern u8 D_0899D14C;
extern u8 D_0899D14D;
extern u8 D_0899D14E;
extern u8 D_0899D14F;
extern u16 D_0899D150;
extern u16 D_0899D152;
extern u32 D_0899D154;
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_0899D114[];
extern char D_0899D118[];
extern char D_0899D120[];
extern char D_0899D138[];
extern char D_0899D158[];
extern u16 D_089ACA0C[];
extern u16 D_089ACA40[];
extern u16 D_089ACA68[];
extern u16 D_089ACA7C[];
extern u16 D_089ACA84;
extern u16 D_089ACA86;
extern u16 D_089ACA88;
extern u16 D_089ACA8A;
extern u16 D_089AD058[];
extern Unk09A0B544 *D_09A0B544;

extern void func_0882FC50(Unk089CBBEC *, Unk0893B0F4 *, char *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern char *func_0885151C(Unk089CC438 *, u16);
extern char *func_08851528(Unk089CC438 *, u16);
extern char *func_08851598(Unk089CC438 *, u16);
extern s32 func_08890E48(Unk08A631A8 *, char *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088912BC(Unk08A631A8 *, s16, s16, char *);

void func_0885A23C(Banner *p) {
    Unk0893B0F4 box;
    char *s0;
    char *s2;
    s32 w;
    s16 t;

    box.unk2 = D_0899D146;
    box.unk4 = D_0899D148;
    box.unk6 = D_0899D14A;
    box.unk8 = D_0899D14C;
    box.unk9 = D_0899D14D;
    box.unkA = D_0899D14E;
    box.unkB = D_0899D14F;
    box.unkC = D_0899D150;
    box.unkE = D_0899D152;
    box.unk10 = D_0899D154;
    box.unk0 = D_0899D144;
    box.unk0 = p->xC;
    box.unk4 = p->xE;
    box.unk6 = p->x14;
    box.unkC = p->x16;
    box.unk2 = p->pos;
    box.unkE = box.unk2 + 9;
    func_0882FC50(D_089CBBEC, &box, 0, 0xFF);

    switch (p->type) {
    case 0:
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D114,
                      func_0885151C(D_089CC438, D_089ACA0C[p->index]));
        break;
    case 1:
        func_08890E38(D_08A631A8, 0);
        s0 = func_0885151C(D_089CC438, D_089ACA40[p->index]);
        s2 = func_08851528(D_089CC438, p->arg8);
        func_088920A8(D_08A631A8, (s16)box.unkC, (s16)box.unkE, s0, s2);
        break;
    case 2:
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D114,
                      func_0885151C(D_089CC438, D_089ACA68[p->index]));
        w = func_08890E48(D_08A631A8, func_0885151C(D_089CC438, D_089ACA68[p->index]));
        func_08890E38(D_08A631A8, 2);
        func_08891474(D_08A631A8, (s16)(box.unkC + w * 7), box.unkE, D_0899D114,
                      func_08851528(D_089CC438, p->arg8));
        break;
    case 3:
        func_08890E38(D_08A631A8, 2);
        func_08890DE8(D_08A631A8, 0x10, 0xE);
        func_088912BC(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_09A0B544->unkBBC.unk4[(u8)p->arg8].unk8.unk0);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_08890E38(D_08A631A8, 0);
        func_08891474(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D118, D_0899D120,
                      func_0885151C(D_089CC438, D_089ACA7C[p->index]));
        break;
    case 4:
    case 6:
        func_08890E38(D_08A631A8, 0);
        func_088920A8(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D114, p->x20);
        break;
    case 5:
        s0 = func_08851528(D_089CC438, (u16)p->index);
        s2 = func_0885151C(D_089CC438, D_089ACA84);
        func_088920A8(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D158, s0, s2, (s16)p->arg8,
                      func_0885151C(D_089CC438, D_089ACA86));
        break;
    case 7:
        func_08890E38(D_08A631A8, 0);
        s0 = func_0885151C(D_089CC438, D_089ACA88);
        s2 = func_0885151C(D_089CC438, D_089AD058[p->index]);
        func_08891474(D_08A631A8, (s16)box.unkC, (s16)box.unkE, D_0899D138, s0, s2,
                      func_0885151C(D_089CC438, D_089ACA8A));
        break;
    case 8:
        func_08890E38(D_08A631A8, 0);
        s0 = func_0885151C(D_089CC438, D_089ACA40[p->index]);
        s2 = func_08851598(D_089CC438, p->arg8);
        func_088920A8(D_08A631A8, (s16)box.unkC, (s16)box.unkE, s0, s2);
        break;
    }

    switch (p->state) {
    case 0:
        p->pos += p->speed;
        if (p->pos >= (f32)(0x88 - (p->x14 >> 1))) {
            p->state++;
            p->pos = (f32)(0x88 - (p->x14 >> 1));
        }
        break;
    case 1:
        t = --p->timer;
        if (t <= 0 || (t < 0x1F && D_089CBBEC->unk10F8 > 0)) {
            p->speed *= -1.0f;
            D_089CC438->unk381 = 0xFF;
            p->state++;
        }
        break;
    case 2:
        p->pos += p->speed;
        if (p->pos <= 0.0f) {
            p->count++;
        }
        break;
    }
}

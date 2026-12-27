/* unit_08816BE4: 0x08816BE4-0x08816F24 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_quest.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern f32 D_08938A7C[];
extern f32 D_0893887C[];
extern f32 D_08938880[];
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0883D274(Unk089CBBEC *);
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern u8 func_08829674(Unk089CBBEC *);
extern void func_088306DC(Unk089CBBEC *);

void func_08816BE4(Unk089CBBEC *p) {
    u8 idx;
    s32 k;
    f32 f;

    p->unk530 = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    p->unk52F = 0;
    p->unk52E = 0;
    p->unk52D = 0;
    p->unk52C = 0;
    p->unk528 &= ~0x2400;
    p->unk57C = 0;
    D_089CC438->unk10 = 0;
    p->unk554 = 0;
    func_0883D274(p);
    p->unk604 = 0;
    p->unk600 = 0;
    p->unk5E8 &= ~0x80;
    p->unk5E8 &= ~2;
    p->unk5FA = 0;
    p->unk607 = 0;
    p->unk5E8 |= 0x10;
    p->unk5E8 &= ~8;
    p->unk57D = 0;
    p->unk5E8 &= ~4;
    p->unk528 &= ~4;
    p->unk590 = 0;
    p->unk528 &= ~8;
    *(s32 *)((char *)p + 0x5EC) = 0;
    p->unk5F4 = -1;
    p->unk5F0 = 0;
    if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
        p->unk608 = D_089CC438->unk6ADE3;
        D_089CC438->unk422 = 0;
    } else {
        idx = D_089CC438->unk6AF10;
        f = D_08938A7C[idx];
        k = idx;
        k = k + k;
        p->unk568 = f;
        p->unk564 = f;
        p->unk564 *= 1.0f / D_0893887C[k];
        p->unk568 *= 1.0f / D_08938880[k];
        p->unk576 = 0;
        p->unk577 = 0;
        p->unk548 = p->unk53C = p->unk56C[0] = -1;
        p->unk54A = p->unk53E = p->unk56C[1] = -1;
        p->unk54C = p->unk540 = p->unk56C[2] = -1;
        p->unk54E = p->unk542 = p->unk56C[3] = -1;
        p->unk579 = 4;
        p->unk57A = 0;
        p->unk528 &= ~1;
        p->unk596 = *(u16 *)(((char *)p->unk530) + 0x648);
        p->unk59C = *(u8 *)(((char *)p->unk530) + 0x686);
        p->unk5DC = 0;
        p->unk5DD = 0;
        p->unk5DF = D_089CC438->unk6ADDF;
        p->unk5E1 = D_089CC438->unk6ADE0;
        p->unk5DE = D_089CC438->unk6ADE1;
        p->unk5E0 = D_089CC438->unk6ADE2;
        p->unk5E2 = D_089CC438->unk6ADE4;
        p->unk5E3 = D_089CC438->unk6ADE5;
        p->unk558 = func_0886A35C(D_08A62C7C, 0);
        p->unk55C = func_0886A35C(D_08A62C7C, 1);
        func_08829674(p);
        p->unk528 &= ~0x20;
        p->unk11AE = 0;
    }
    func_088306DC(p);
    p->unk112A[0].unk2 = 0;
    p->unk112A[1].unk2 = 0;
    p->unk112A[2].unk2 = 0;
    p->unk112A[3].unk2 = 0;
    p->unk112A[4].unk2 = 0;
    p->unk112A[5].unk2 = 0;
    p->unk538 = 0;
    p->unk11AC = 0;
    p->unk11AB = 0;
    p->unk1194 = 0;
}

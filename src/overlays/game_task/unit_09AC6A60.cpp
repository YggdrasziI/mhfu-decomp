/* unit_09AC6A60: 0x09AC6A60-0x09AC6EF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC6A60_game_task.
 */
#include "unk_objects.h"

/* func_09AC6A60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Slot {
    u8 pad0[0x6E8];
    s16 h6E8;
    u8 pad6EA[3];
    u8 b6ED;
    s16 h6EE;
    s16 h6F0;
    u8 pad6F2[2];
    s32 w6F4;
    s32 w6F8;
    s32 w6FC;
    s16 h700;
    s16 h702;
    s16 h704;
    u8 pad706[0x18];
    u8 b71E;
    u8 b71F;
    s16 h720;
    s16 h722;
    u8 pad724[2];
    u8 lo726 : 4;
    u8 hi726 : 4;
    u8 pad727[0x19];
} Slot;

typedef struct Nib {
    u8 lo : 4;
    u8 hi : 4;
} Nib;

#include "unk_game.h"
#include "unk_records.h"
#include "unk_types_game_task.h"

extern "C" {
extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk09BC7E90 D_09BC7E90_game_task[];
extern Unk09BC7E90 D_09BC7F20_game_task[];
extern Unk09BC7E90 D_09BC7F50_game_task[];

extern void func_09ABAAC0_game_task(Unk09AC46B0 *p);
extern void func_09AC7668_game_task(UnkObj_A *p);
extern void func_09AC9608_game_task(UnkObj_A *p);
extern void func_09ACC020_game_task(Unk09AC46B0 *p);
extern f32 func_09AC9180_game_task(UnkObj_A *p);
extern f32 func_09AC9218_game_task(UnkObj_A *p);
extern void func_09AD0A38_game_task(Unk09AC46B0 *p);
extern void func_09AD0B88_game_task(Unk09AC46B0 *p);
void func_09AC6A60_game_task(Unk09AC46B0 *p);
}

void func_09AC6A60_game_task(Unk09AC46B0 *p) {
    s32 i;
    Slot *s;
    u8 k;
    Unk09BC7E90 *e1;
    Unk09BC7E90 *e2;
    Unk09BC7E90 *e3;

    for (i = 0, s = (Slot *)(char *)p; i < 2; i++, s = (Slot *)((char *)s + 0x40)) {
        s->h6E8 = 0;
        s->w6F4 = 0;
        s->w6F8 = 0;
        s->w6FC = 0;
        s->h700 = 0;
        s->h702 = 0;
        s->h704 = 0;
        s->b71E = 0;
        s->b71F = 0;
        s->b6ED = 0;
        s->h6F0 = 0;
        s->h6EE = 0;
        s->lo726 = 0;
        s->h720 = 0;
        s->h722 = 0;
    }
    func_09ABAAC0_game_task(p);
    p->unk292 = 1;
    p->unk43E = 0;
    p->unk638 |= 0x8000;
    *(s32 *)&p->unk80.unk10[0].unk4 = 0x40000000;
    *(s32 *)&p->unk80.unk10[1].unk4 = 0x40000000;
    *(s32 *)&p->unk80.unk10[2].unk4 = 0x40000000;
    *(s32 *)&p->unk80.unk10[3].unk4 = 0x40000000;
    p->unk220.x = p->unk270 = D_09BB89B0_game_task[p->unk1E8].unk40[0];
    p->unk220.y = p->unk270;
    p->unk220.z = p->unk270;
    p->unk220.w = 0;
    k = p->unk1E8;
    if (k != 0x12 && k != 0xA && k != 0x4A) {
        func_09AC7668_game_task(p);
    }
    if (D_089CC438->unk6AF12 == 0) {
        p->unk1F0 = 0;
        p->unk1F4 = 0;
        p->unk1F8 = 0;
    }
    p->unk230 = 0xFF;
    p->unk3D0 = 0;
    p->unk3F4 = 0;
    func_09AC9608_game_task(p);
    p->unk2C8 = ((Nib *)D_09BB89B0_game_task[p->unk1E8].unk5C)->hi;
    p->unk5FC[0] = 0;
    p->unk5FC[1] = 0;
    p->unk5FC[2] = 0;
    p->unk5FC[3] = 0;
    *(s32 *)&p->unk4B0 = 0x3F800000;
    p->unk769 = 0;
    p->unk480 = 0;
    p->unk2B8 = 0;
    p->unk57A = 0;
    p->unk512 = 0;
    p->unk4BE = 0;
    p->unk4B9 = 0;
    p->unk544 = 0;
    p->unk545 = 0;
    p->unk513 = 0;
    p->unk503 = 0;
    p->unk514[0] = 0;
    p->unk514[1] = 0;
    p->unk514[2] = 0;
    p->unk514[3] = 0;
    e1 = &D_09BC7E90_game_task[D_09BB89B0_game_task[p->unk1E8].unk14C[1]];
    e3 = D_09BC7F50_game_task;
    e2 = &D_09BC7F20_game_task[D_09BB89B0_game_task[p->unk1E8].unk14C[2]];
    p->unk4A0 = e2->unk0;
    p->unk4A4 = e1->unk0;
    p->unk4A8 = e3->unk0;
    if (p->unk498 <= 0) {
        p->unk498 = e2->unk4;
    }
    if (p->unk494 <= 0) {
        p->unk494 = e1->unk4;
    }
    if (p->unk49C <= 0) {
        p->unk49C = e3->unk4;
    }
    p->unk638 &= ~0x20;
    p->unk56C = 0;
    p->unk56E = 0;
    p->unk638 &= ~0x400;
    p->unk638 &= ~0x40;
    p->unk4C0 = 0;
    p->unk638 &= ~0x1000;
    p->unk523 = 0;
    p->unk56A = 0;
    p->unk52B = 0;
    p->unk52C = 0;
    p->unk52A = 0;
    p->unk52D = 0;
    p->unk774 = 0;
    p->unk776 = 0;
    p->unk688[0] = 0;
    p->unk688[1] = 0;
    p->unk688[2] = 0;
    p->unk688[3] = 0;
    p->unk6D8 = 0;
    p->unk6D9 = 0;
    p->unk6DA = 1;
    p->unk4BB = 0;
    p->unk554[0] = 0;
    p->unk554[1] = 0;
    p->unk554[2] = 0;
    p->unk554[3] = 0;
    p->unk4C4 = 0;
    p->unk638 &= ~0x2000;
    p->unk579 = 0;
    p->unk5F1 = 0;
    p->unk77A = 0;
    p->unk575 = 0;
    p->unk4B4 = 0;
    p->unk53D = 0;
    p->unk546 = 0;
    p->unk547 = 0;
    p->unk549 = 0;
    p->unk548 = 0;
    p->unk54A = 0;
    p->unk5F0 = 0;
    p->unk5F2 = 0;
    p->unk529 = 0;
    p->unk634 = 0;
    p->unk635 = 0;
    p->unk638 &= ~0x80;
    func_09ACC020_game_task(p);
    p->unk446 = 0;
    p->unk448 = 0;
    p->unk524 = 0;
    p->unk44C = 0;
    p->unk44E = 0;
    p->unk527 = 0;
    p->unk458 = 0;
    p->unk45A = 0;
    p->unk526 = 0;
    p->unk440 = 0;
    p->unk442 = 0;
    p->unk528 = 0;
    p->unk388 = 0;
    p->unk452 = 0;
    p->unk525 = 0;
    p->unk454 = 0;
    p->unk521 = 0;
    p->unk522 = 0;
    p->unk3CF = 0;
    p->unk4B6 = 0;
    p->unk276 = 0;
    p->unk380 = func_09AC9180_game_task(p);
    p->unk384 = func_09AC9218_game_task(p);
    p->unk410 |= 1;
    *(s32 *)&p->unk5C4 = 0;
    p->unk576 = 0;
    p->unk638 &= ~0x800;
    p->unk481 = 0;
    p->unk778 = 0;
    p->unk613 = 0;
    p->unk57B = 0;
    p->unk630 = -1;
    p->unk632 = 0;
    p->unk631 = 1;
    func_09AD0A38_game_task(p);
    func_09AD0B88_game_task(p);
    p->unk77C = 0;
    p->unk77E = 0;
    p->unk780 = 0;
    p->unk782 = 0;
}

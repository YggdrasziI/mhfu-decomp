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

typedef struct Pair {
    s32 a;
    s32 b;
    u8 pad[0x10];
} Pair;

#include "unk_game.h"
#include "unk_records.h"

extern Unk089CC438 *D_089CC438;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Pair D_09BC7E90_game_task[];
extern Pair D_09BC7F20_game_task[];
extern Pair D_09BC7F50_game_task[];

extern void func_09ABAAC0_game_task(char *p);
extern void func_09AC7668_game_task(UnkObj_A *p);
extern void func_09AC9608_game_task(UnkObj_A *p);
extern void func_09ACC020_game_task(char *p);
extern f32 func_09AC9180_game_task(UnkObj_A *p);
extern f32 func_09AC9218_game_task(UnkObj_A *p);
extern void func_09AD0A38_game_task(UnkObj_A *p);
extern void func_09AD0B88_game_task(UnkObj_A *p);

void func_09AC6A60_game_task(char *p) {
    s32 i;
    Slot *s;
    u8 k;
    Pair *e1;
    Pair *e2;
    Pair *e3;

    for (i = 0, s = (Slot *)p; i < 2; i++, s = (Slot *)((char *)s + 0x40)) {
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
    *(s16 *)(p + 0x292) = 1;
    *(u8 *)(p + 0x43E) = 0;
    *(u32 *)(p + 0x638) |= 0x8000;
    *(s32 *)(p + 0x94) = 0x40000000;
    *(s32 *)(p + 0xD4) = 0x40000000;
    *(s32 *)(p + 0x114) = 0x40000000;
    *(s32 *)(p + 0x154) = 0x40000000;
    *(f32 *)(p + 0x220) = *(f32 *)(p + 0x270) = D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk40[0];
    *(f32 *)(p + 0x224) = *(f32 *)(p + 0x270);
    *(f32 *)(p + 0x228) = *(f32 *)(p + 0x270);
    *(s32 *)(p + 0x22C) = 0;
    k = *(u8 *)(p + 0x1E8);
    if (k != 0x12 && k != 0xA && k != 0x4A) {
        func_09AC7668_game_task((UnkObj_A *)p);
    }
    if (D_089CC438->unk6AF12 == 0) {
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F4) = 0;
        *(s32 *)(p + 0x1F8) = 0;
    }
    *(u8 *)(p + 0x230) = 0xFF;
    *(u8 *)(p + 0x3D0) = 0;
    *(s32 *)(p + 0x3F4) = 0;
    func_09AC9608_game_task((UnkObj_A *)p);
    *(u8 *)(p + 0x2C8) = ((Nib *)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk5C)->hi;
    *(s32 *)(p + 0x5FC) = 0;
    *(s32 *)(p + 0x600) = 0;
    *(s32 *)(p + 0x604) = 0;
    *(s32 *)(p + 0x608) = 0;
    *(s32 *)(p + 0x4B0) = 0x3F800000;
    *(u8 *)(p + 0x769) = 0;
    *(u8 *)(p + 0x480) = 0;
    *(u8 *)(p + 0x2B8) = 0;
    *(u8 *)(p + 0x57A) = 0;
    *(u8 *)(p + 0x512) = 0;
    *(s16 *)(p + 0x4BE) = 0;
    *(u8 *)(p + 0x4B9) = 0;
    *(u8 *)(p + 0x544) = 0;
    *(u8 *)(p + 0x545) = 0;
    *(u8 *)(p + 0x513) = 0;
    *(u8 *)(p + 0x503) = 0;
    *(s16 *)(p + 0x514) = 0;
    *(s16 *)(p + 0x516) = 0;
    *(s16 *)(p + 0x518) = 0;
    *(s16 *)(p + 0x51A) = 0;
    e1 = &D_09BC7E90_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk14C[1]];
    e3 = D_09BC7F50_game_task;
    e2 = &D_09BC7F20_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk14C[2]];
    *(s32 *)(p + 0x4A0) = e2->a;
    *(s32 *)(p + 0x4A4) = e1->a;
    *(s32 *)(p + 0x4A8) = e3->a;
    if (*(s32 *)(p + 0x498) <= 0) {
        *(s32 *)(p + 0x498) = e2->b;
    }
    if (*(s32 *)(p + 0x494) <= 0) {
        *(s32 *)(p + 0x494) = e1->b;
    }
    if (*(s32 *)(p + 0x49C) <= 0) {
        *(s32 *)(p + 0x49C) = e3->b;
    }
    *(u32 *)(p + 0x638) &= ~0x20;
    *(s16 *)(p + 0x56C) = 0;
    *(s16 *)(p + 0x56E) = 0;
    *(u32 *)(p + 0x638) &= ~0x400;
    *(u32 *)(p + 0x638) &= ~0x40;
    *(u8 *)(p + 0x4C0) = 0;
    *(u32 *)(p + 0x638) &= ~0x1000;
    *(u8 *)(p + 0x523) = 0;
    *(u8 *)(p + 0x56A) = 0;
    *(u8 *)(p + 0x52B) = 0;
    *(u8 *)(p + 0x52C) = 0;
    *(u8 *)(p + 0x52A) = 0;
    *(u8 *)(p + 0x52D) = 0;
    *(s16 *)(p + 0x774) = 0;
    *(s16 *)(p + 0x776) = 0;
    *(s32 *)(p + 0x688) = 0;
    *(s32 *)(p + 0x68C) = 0;
    *(s32 *)(p + 0x690) = 0;
    *(s32 *)(p + 0x694) = 0;
    *(u8 *)(p + 0x6D8) = 0;
    *(u8 *)(p + 0x6D9) = 0;
    *(u8 *)(p + 0x6DA) = 1;
    *(u8 *)(p + 0x4BB) = 0;
    *(s32 *)(p + 0x554) = 0;
    *(s32 *)(p + 0x558) = 0;
    *(s32 *)(p + 0x55C) = 0;
    *(s32 *)(p + 0x560) = 0;
    *(s16 *)(p + 0x4C4) = 0;
    *(u32 *)(p + 0x638) &= ~0x2000;
    *(u8 *)(p + 0x579) = 0;
    *(u8 *)(p + 0x5F1) = 0;
    *(s16 *)(p + 0x77A) = 0;
    *(u8 *)(p + 0x575) = 0;
    *(u8 *)(p + 0x4B4) = 0;
    *(u8 *)(p + 0x53D) = 0;
    *(u8 *)(p + 0x546) = 0;
    *(u8 *)(p + 0x547) = 0;
    *(u8 *)(p + 0x549) = 0;
    *(u8 *)(p + 0x548) = 0;
    *(u8 *)(p + 0x54A) = 0;
    *(u8 *)(p + 0x5F0) = 0;
    *(u8 *)(p + 0x5F2) = 0;
    *(u8 *)(p + 0x529) = 0;
    *(u8 *)(p + 0x634) = 0;
    *(u8 *)(p + 0x635) = 0;
    *(u32 *)(p + 0x638) &= ~0x80;
    func_09ACC020_game_task(p);
    *(s16 *)(p + 0x446) = 0;
    *(s16 *)(p + 0x448) = 0;
    *(u8 *)(p + 0x524) = 0;
    *(s16 *)(p + 0x44C) = 0;
    *(s16 *)(p + 0x44E) = 0;
    *(u8 *)(p + 0x527) = 0;
    *(s16 *)(p + 0x458) = 0;
    *(s16 *)(p + 0x45A) = 0;
    *(u8 *)(p + 0x526) = 0;
    *(s16 *)(p + 0x440) = 0;
    *(s16 *)(p + 0x442) = 0;
    *(u8 *)(p + 0x528) = 0;
    *(s16 *)(p + 0x388) = 0;
    *(s16 *)(p + 0x452) = 0;
    *(u8 *)(p + 0x525) = 0;
    *(s16 *)(p + 0x454) = 0;
    *(u8 *)(p + 0x521) = 0;
    *(u8 *)(p + 0x522) = 0;
    *(u8 *)(p + 0x3CF) = 0;
    *(u8 *)(p + 0x4B6) = 0;
    *(u8 *)(p + 0x276) = 0;
    *(f32 *)(p + 0x380) = func_09AC9180_game_task((UnkObj_A *)p);
    *(f32 *)(p + 0x384) = func_09AC9218_game_task((UnkObj_A *)p);
    *(u32 *)(p + 0x410) |= 1;
    *(s32 *)(p + 0x5C4) = 0;
    *(u8 *)(p + 0x576) = 0;
    *(u32 *)(p + 0x638) &= ~0x800;
    *(u8 *)(p + 0x481) = 0;
    *(s16 *)(p + 0x778) = 0;
    *(u8 *)(p + 0x613) = 0;
    *(u8 *)(p + 0x57B) = 0;
    *(s8 *)(p + 0x630) = -1;
    *(s16 *)(p + 0x632) = 0;
    *(u8 *)(p + 0x631) = 1;
    func_09AD0A38_game_task((UnkObj_A *)p);
    func_09AD0B88_game_task((UnkObj_A *)p);
    *(s16 *)(p + 0x77C) = 0;
    *(s16 *)(p + 0x77E) = 0;
    *(s16 *)(p + 0x780) = 0;
    *(s16 *)(p + 0x782) = 0;
}

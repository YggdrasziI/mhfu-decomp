/* unit_09AAA688: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AAA688_lobby_task.
 */
#include "unk_net.h"
#include "unk_main.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A0B544 *D_09A0B544;
extern s32 func_08838AB4(Unk089CBBEC *, u8, u8);
extern u8 *func_0889C518(Unk09A0B544 *);
extern void func_0889D6EC(Unk09A0B544 *);
extern void func_09AAEEA8_lobby_task(UnkObj_A *, s32, s32);
extern void func_09AAE308_lobby_task(UnkObj_A *);
extern s32 func_09AAAB10_lobby_task(u8 *, u8 *);
extern u8 *func_09AAAB60_lobby_task(Unk09A0B544 *, s32);
extern u8 *func_09AAAB88_lobby_task(Unk09A0B544 *, u8 *);
extern s32 func_09AAAC28_lobby_task(Unk09A0B544 *);
extern void func_09AAAC60_lobby_task(UnkObj_A *);
extern void func_09AAAD60_lobby_task(UnkObj_A *);
extern void func_09AAAF88_lobby_task(UnkObj_A *);
extern void func_09AAB218_lobby_task(UnkObj_A *);
extern void func_09AAB2E8_lobby_task(UnkObj_A *);
extern void func_09AAB3B8_lobby_task(UnkObj_A *);
extern void func_09AAB5C0_lobby_task(UnkObj_A *);
extern void func_09AAB6E0_lobby_task(UnkObj_A *);
extern void func_09AAB7B8_lobby_task(UnkObj_A *);
extern void func_09AAB890_lobby_task(UnkObj_A *);
extern void func_09AABAC0_lobby_task(UnkObj_A *);
extern void func_09AABBC0_lobby_task(UnkObj_A *);
extern void func_09AABCA8_lobby_task(UnkObj_A *);
extern void func_09AABDD0_lobby_task(UnkObj_A *);
extern void func_09AABEC8_lobby_task(UnkObj_A *);
extern void func_09AABFA8_lobby_task(UnkObj_A *, s32);
extern void func_09AAC2C0_lobby_task(UnkObj_A *);
extern void func_09AAC358_lobby_task(UnkObj_A *);
extern void func_09AAC400_lobby_task(UnkObj_A *);
extern void func_09AAC4A0_lobby_task(UnkObj_A *);
extern void func_09AAC570_lobby_task(UnkObj_A *);
extern void func_09AAC610_lobby_task(UnkObj_A *);
extern void func_09AAC6E0_lobby_task(UnkObj_A *);
extern void func_09AAC768_lobby_task(UnkObj_A *);
extern void func_09AAC838_lobby_task(UnkObj_A *);
extern void func_09AAC8D8_lobby_task(UnkObj_A *);
extern void func_09AAC9D0_lobby_task(UnkObj_A *);
extern void func_09AACA70_lobby_task(UnkObj_A *, s32);
extern void func_09AACB98_lobby_task(UnkObj_A *);
extern void func_09AACCD0_lobby_task(UnkObj_A *);
void func_09AAA688_lobby_task(UnkObj_A *p);
}

static inline s32 id_compare(u8 *a, u8 *b) {
    s32 i;

    for (i = 0; i < 6; i++) {
        u8 y = b[i];
        u8 x = a[i];
        if (x < y) {
            return -1;
        }
        if (y < x) {
            return 1;
        }
    }
    return 0;
}

static inline u8 *member_find(Unk09A0B544 *o, u8 *id) {
    s32 i;

    for (i = 0; i < o->unkEE3; i++) {
        if (id_compare(id, (u8 *)((char *)&o->unk57C[i])) == 0) {
            return (u8 *)((char *)&o->unk57C[i]);
        }
    }
    return 0;
}

static inline s32 member_conflict(Unk09A0B544 *o) {
    u8 n;
    s32 i;

    if (func_09AAAC28_lobby_task(o) != 0) {
        n = func_09AAAB88_lobby_task(o, func_0889C518(o))[0xAC];
        if (n != 0) {
            for (i = 0; i < o->unkEE3; i++) {
                if (func_09AAAB60_lobby_task(o, i) != 0 &&
                    func_09AAAB10_lobby_task(func_0889C518(o), func_09AAAB60_lobby_task(o, i)) != 0 &&
                    n == func_09AAAB88_lobby_task(o, func_09AAAB60_lobby_task(o, i))[0xAC]) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

static inline void member_clear(Unk09A0B544 *o) {
    member_find(o, func_0889C518(o))[0xAC] = 0;
}

void func_09AAA688_lobby_task(UnkObj_A *p) {
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        if (p->unk1E6 == D_089CC438->unk28 &&
            func_08838AB4(D_089CBBEC, p->unk298, p->unk299) != 0 &&
            member_conflict(D_09A0B544) != 0) {
            func_09AAEEA8_lobby_task(p, 0, 0);
            member_clear(D_09A0B544);
            func_0889D6EC(D_09A0B544);
        }
    }
    switch (p->unk299) {
    case 0:
        func_09AAAC60_lobby_task(p);
        break;
    case 1:
        func_09AAAD60_lobby_task(p);
        break;
    case 2:
        func_09AAAF88_lobby_task(p);
        break;
    case 3:
        func_09AAB218_lobby_task(p);
        break;
    case 4:
        func_09AAB2E8_lobby_task(p);
        break;
    case 5:
        func_09AAB3B8_lobby_task(p);
        break;
    case 6:
        func_09AAB5C0_lobby_task(p);
        break;
    case 7:
        func_09AAB6E0_lobby_task(p);
        break;
    case 8:
        func_09AAB7B8_lobby_task(p);
        break;
    case 9:
        func_09AAB890_lobby_task(p);
        break;
    case 10:
        func_09AABAC0_lobby_task(p);
        break;
    case 11:
        func_09AABBC0_lobby_task(p);
        break;
    case 12:
        func_09AABCA8_lobby_task(p);
        break;
    case 13:
        func_09AABDD0_lobby_task(p);
        break;
    case 14:
        func_09AABEC8_lobby_task(p);
        break;
    case 15:
        func_09AABFA8_lobby_task(p, 0xF);
        break;
    case 16:
        func_09AABFA8_lobby_task(p, 0x10);
        break;
    case 17:
        func_09AAC2C0_lobby_task(p);
        break;
    case 18:
        func_09AAC358_lobby_task(p);
        break;
    case 19:
        func_09AAC400_lobby_task(p);
        break;
    case 20:
        func_09AAC4A0_lobby_task(p);
        break;
    case 21:
        func_09AAC570_lobby_task(p);
        break;
    case 22:
        func_09AAC610_lobby_task(p);
        break;
    case 23:
        func_09AAC6E0_lobby_task(p);
        break;
    case 24:
        func_09AAC768_lobby_task(p);
        break;
    case 25:
        func_09AAC838_lobby_task(p);
        break;
    case 26:
        func_09AAC8D8_lobby_task(p);
        break;
    case 27:
        func_09AAC9D0_lobby_task(p);
        break;
    case 28:
        func_09AACA70_lobby_task(p, 0x1C);
        break;
    case 29:
        func_09AACA70_lobby_task(p, 0x1D);
        break;
    case 30:
        func_09AACB98_lobby_task(p);
        break;
    case 31:
        func_09AACCD0_lobby_task(p);
        break;
    }
    if (p->unk1E6 != D_089CC438->unk28) {
        func_09AAE308_lobby_task(p);
    }
}

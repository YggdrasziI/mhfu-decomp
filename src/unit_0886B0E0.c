/* unit_0886B0E0: 0x0886B0E0-0x0886B7C0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_quest.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

typedef struct {
    u8 type;
    u8 pad1;
    s16 a;
    s16 b;
    s16 c;
    s16 d;
    s16 pad;
} Msg;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_089AC5A0[];
extern u16 D_089AC5A2;
extern u16 D_089AC5A4;
extern u16 D_089AC5B4;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_0886CADC(Unk08A62C7C *);
extern void func_088AB514(Unk09A1DAEC *, u8, Msg *);
extern void func_0886E36C(Unk08A62C7C *);
extern s32 func_0886E828(Unk08A62C7C *, s32);
extern void func_08872B7C(Unk08A62C7C *);
extern s16 func_0886E9F4(Unk08A62C7C *, s32, s16);
extern void func_0886B918(Unk08A62C7C *);
extern void func_0886BCD0(Unk08A62C7C *);
extern void func_0886A648(Unk08A62C7C *);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern s32 func_08872B40(Unk08A62C7C *);
extern u8 func_0884FCB0(Unk089CC438 *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_08873554(Unk08A62C7C *, char *);

static inline u8 isFlag4(void) {
    return (D_089CC438->unk6AF14 & 4) != 0;
}

static inline u8 isActive(u8 i) {
    return *(u8 *)&D_089CC438->unk30[i] != 0;
}

s32 func_0886B0E0(Unk08A62C7C *arg0) {
    Unk088CE05C *r;
    s32 i;
    Msg m;

    r = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    for (i = 0; i < 4; i++) {
        if (!isActive(i)) {
            *(u32 *)&arg0->unk110 |= 1 << (i + 8);
        }
    }
    func_0886CADC(arg0);
    if (D_089CC438->unk6AF12 == 0) {
        return 0;
    }
    if (arg0->unk6 == 7) {
        return -2;
    }
    if (arg0->unk6 == 8) {
        return -2;
    }
    if (arg0->unk5AC != 0) {
        u32 v;
        s64 w;
        m.type = 0xF;
        m.a = 0;
        v = ((u32 *)&arg0->unk5AC)[arg0->unk5AC];
        m.c = v;
        m.b = v >> 16;
        func_088AB514(D_09A1DAEC, 6, &m);
        arg0->unk5AC = 0;
        m.type = 0x10;
        m.a = 0;
        w = *(s64 *)&arg0->unk5B8;
        m.b = w;
        m.c = w >> 16;
        m.d = w >> 32;
        func_088AB514(D_09A1DAEC, 6, &m);
    }
    switch (arg0->unk0) {
    case 0:
        if (arg0->unk6 == 4) {
            return 1;
        }
        if (arg0->unk6 == 6) {
            return -1;
        }
        if (arg0->unk1C == -1) {
            return 1;
        }
        func_0886E36C(arg0);
        func_0886E828(arg0, 1);
        func_08872B7C(arg0);
        arg0->unk1C = func_0886E9F4(arg0, (s32 )r, arg0->unk1C);
        func_0886B918(arg0);
        func_0886BCD0(arg0);
        func_0886A648(arg0);
        return 0;
    case 1:
        switch (arg0->unk1) {
        case 0:
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438,
                D_089AC5A0[(arg0->unk28 & 0x10) ? 0x1A : 0xC]));
            arg0->unk1 += 1;
            arg0->unk710 = 0x96;
            break;
        case 1:
            if (--arg0->unk710 > 0) {
                break;
            }
            arg0->unk1 += 1;
            if (arg0->unk28 & 0x80000) {
                if ((arg0->unk28 & 0x200000) && func_08872B40(arg0) == 0) {
                    arg0->unk710 = 0x708;
                    func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5A2));
                } else {
                    arg0->unk710 = 0x258;
                    func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5A0[0]));
                    if (arg0->unk28 & 0x10) {
                        func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5B4));
                    }
                }
            } else {
                arg0->unk710 = 0x708;
                func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5A2));
            }
            break;
        case 2:
            if (--arg0->unk710 > 0) {
                break;
            }
            arg0->unk0 += 1;
            arg0->unk1 = 0;
            func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089AC5A4));
            if (isFlag4() != 1) {
                func_08830728(D_089CBBEC, 0, 0xF, 0);
            }
            arg0->unk767 = 0;
            break;
        }
        break;
    case 2:
        switch (arg0->unk1) {
        case 0:
            arg0->unk1 += 1;
            arg0->unk6 = 4;
            arg0->unk84[D_089CC438->unk28][0] = func_0884FCB0(D_089CC438);
            m.type = 0xC;
            m.a = 0;
            m.b = arg0->unk84[D_089CC438->unk28][0];
            m.c = 0;
            func_088AB514(D_09A1DAEC, 6, &m);
            *(u32 *)&arg0->unk110 |= 1 << D_089CC438->unk28;
            arg0->unk118 = 0x1518;
            break;
        case 1:
            if (arg0->unk118 > 0) {
                arg0->unk118 -= 1;
            }
            for (i = 0; i < 4; i++) {
                if (!isActive(i)) {
                    *(u32 *)&arg0->unk110 |= 1 << i;
                }
            }
            if (((u32)arg0->unk110 & 0xF) == 0xF || arg0->unk118 <= 0) {
                arg0->unk1 += 1;
                m.type = 0xD;
                m.a = 0;
                m.c = (u32)arg0->unk10C;
                m.b = (u32)arg0->unk10C >> 16;
                func_088AB514(D_09A1DAEC, 6, &m);
                *(u32 *)&arg0->unk110 |= 1 << (D_089CC438->unk28 + 4);
                arg0->unk118 = 0x708;
            }
            break;
        case 2:
            if (arg0->unk118 > 0) {
                arg0->unk118 -= 1;
            }
            for (i = 0; i < 4; i++) {
                if (!isActive(i)) {
                    *(u32 *)&arg0->unk110 |= 1 << (i + 4);
                }
            }
            if (*(u8 *)&arg0->unk110 == 0xFF || arg0->unk118 <= 0) {
                arg0->unk1 += 1;
                D_089CC438->unk2E = 4;
                arg0->unk14 /= arg0->unk70C;
                func_08873554(arg0, (char *)arg0->unk4B8);
            }
            break;
        case 3:
            break;
        }
        break;
    case 3:
        break;
    }
    return 0;
}

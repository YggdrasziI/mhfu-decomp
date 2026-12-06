/* unit_09A87930: 0x09A87930-0x09A87C78, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A87930_game_task.
 */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;

struct Obj;

struct Link {
    char pad0[0xC];
    u8 bC;
    u8 bD;
    char padE[0x2];
    Obj *owner;
};

struct Obj {
    char pad0[0x1F4];
    u16 h1F4;
    char pad1F6[0x8A];
    u8 b280;
    char pad281[0x6F];
    Link *link;
    char pad2F4[0x6C];
    u16 h360;
    char pad362[0x56];
    s16 h3B8;
    char pad3BA[0x10];
    u16 h3CA;
    u16 h3CC;
    u8 b3CE;
    char pad3CF[0x22C];
    u8 b5FB;
    char pad5FC[0x6];
    u8 b602;
    char pad603[0xBDD];
    u64 flags;
    char pad11E8[0x1E0];
    u8 b13C8;
    char pad13C9[0x201];
    u8 b15CA;
};

extern "C" {

extern s32 func_09A6CA50_game_task(Obj *, u16, u16);
extern s32 func_088DAE98(Obj *, s32);

u8 func_09A87930_game_task(Obj *p);

}

u8 func_09A87930_game_task(Obj *p) {
    if (p->h3B8 < 0) {
        p->b13C8 = 0;
    }
    if (p->h3CA == 11) {
        p->b13C8 = 0;
    }
    if (p->h3CA == 14) {
        p->b13C8 = 0;
    }
    if (p->h3CA == 15) {
        p->b13C8 = 0;
    }
    if (p->h3CA == 16) {
        p->b13C8 = 0;
    }
    if (p->h3CA == 21) {
        p->b13C8 = 0;
    }
    if (p->b3CE & 0xC0) {
        p->b13C8 = 0;
    }
    if (p->link != 0 && p->link->bC == 9 && p->link->bD == 0x38 && p->link->owner == p) {
        p->b13C8 = 0;
    }
    if ((u8)func_09A6CA50_game_task(p, p->h1F4, p->h360) == 0) {
        p->b13C8 = 0;
    }
    if (p->b280 == 1 && (u32)(p->h3CA - 5) < 2) {
        p->b13C8 = 0;
    }
    if ((bool)(p->flags & 0x400000000LL) == 1 && (u32)(p->h3CA - 5) < 2) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->b5FB > 0 && p->h3CA == 6) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->b5FB >= 2 && p->h3CA == 5) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x10) == 1 && p->b5FB >= 3 && p->h3CA == 7) {
        p->b13C8 = 0;
    }
    if ((bool)(p->flags & 0x800000000LL) == 1 && (u32)(p->h3CA - 0x16) < 9) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x200) == 1 && p->b602 > 0 && (u32)(p->h3CA - 0x16) < 4) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x200) == 1 && p->b602 >= 2 && (u32)(p->h3CA - 0x1A) < 5) {
        p->b13C8 = 0;
    }
    if ((u8)func_088DAE98(p, 0x1000) == 1 && (u32)(p->h3CA - 0x13) < 2) {
        p->b13C8 = 0;
    }
    if (p->b13C8 == 1) {
        if (p->h3CC >= 0x1F) {
            p->b13C8 = 0;
            p->b15CA = 1;
        } else {
            p->b15CA = 0;
        }
    }
    return p->b13C8;
}

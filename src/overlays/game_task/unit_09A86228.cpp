/* unit_09A86228: 0x09A86228-0x09A86300, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86228_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned long long u64;

typedef struct Obj {
    u8 pad0[0x1E1];
    u8 b1E1;
    u8 pad1E2[0x280 - 0x1E2];
    u8 b280;
    u8 pad281[0x298 - 0x281];
    u8 b298;
    u8 pad299[0x35E - 0x299];
    u16 h35E;
    u8 pad360[0x388 - 0x360];
    s16 h388;
    u8 pad38A[0x452 - 0x38A];
    s16 h452;
    s16 h454;
    u8 pad456[0x114B - 0x456];
    u8 b114B;
    u8 pad114C[0x11E0 - 0x114C];
    u64 flags;
} Obj;

extern "C" void func_09CB23F0(Obj *, s32, s32);

/* Clears the byte at +0x114B, then, unless the state bytes forbid it or bit
 * 33 of the flags is set, sets it again, raises the halfword at +0x388 to at
 * least 10 (setting +0x452/+0x454 to 30 when it was 0) and calls
 * func_09CB23F0 with (1, 1). */
extern "C" void func_09A86228_game_task(Obj *o)
{
    o->b114B = 0;
    switch (o->b298) {
    case 4:
        break;
    case 3:
        break;
    default:
        if (o->b280 == 2) {
            break;
        }
        if (o->h35E > 0) {
            break;
        }
        switch (o->b1E1) {
        case 0:
        case 2:
            break;
        case 1:
            if ((bool)(o->flags & 0x200000000LL) != 0) {
                break;
            }
            o->b114B = 1;
            if (o->h388 == 0) {
                o->h452 = 30;
                o->h454 = 30;
            }
            if (o->h388 < 10) {
                o->h388 = 10;
            }
            func_09CB23F0(o, 1, 1);
            break;
        }
        break;
    }
}

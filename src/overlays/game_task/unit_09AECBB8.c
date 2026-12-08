/* unit_09AECBB8: 0x09AECBB8-0x09AECC50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECBB8_game_task.
 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

/* Placeholder layout; field names are their offsets. */
typedef struct Obj {
    char pad0[0x1D5];
    u8 f1D5;
    char pad1D6[0x280 - 0x1D6];
    u8 f280;
    char pad281[0x410 - 0x281];
    u32 f410;
    s32 f414;
} Obj;

extern void func_09AC5228_game_task(Obj *, s32, s32, s32);
extern void func_09AE93E8_game_task(Obj *);

void func_09AECBB8_game_task(Obj *p)
{
    switch (p->f1D5) {
    case 0:
        p->f1D5++;
        p->f410 &= ~2;
        func_09AC5228_game_task(p, 0x64, 0, 0);
        p->f280 = 4;
        p->f414 = 14;
        break;
    case 1:
        if (--p->f414 <= 0) {
            p->f1D5++;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}

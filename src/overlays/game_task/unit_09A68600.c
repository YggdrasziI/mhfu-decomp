/* unit_09A68600: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A68600_game_task.
 */

typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

#define B(o, off) (*(u8 *)((char *)(o) + (off)))
#define H(o, off) (*(s16 *)((char *)(o) + (off)))
#define W(o, off) (*(s32 *)((char *)(o) + (off)))
#define F(o, off) (*(f32 *)((char *)(o) + (off)))

void func_09A68600_game_task(void *p) {
    W(p, 0x1D4) = 0;
    W(p, 0x614) &= ~0x180;
    H(p, 0x45C) = 0;
    W(p, 0x3F4) = 0;
    B(p, 0x426) = 0;
    B(p, 0x427) = 0;
    W(p, 0x288) &= 0x100;
    W(p, 0x28C) = 0;
    H(p, 0x45E) = 0;
    H(p, 0x35E) = 0;
    W(p, 0x414) = 0;
    B(p, 0x282) = 0;
    W(p, 0x410) &= ~2;
    W(p, 0x614) &= ~0x800;
    if (B(p, 0x1E8) != 9) {
        H(p, 0x672) = 0;
    }
    H(p, 0x1138) = 0;
    F(p, 0x94) = 2.0f;
    F(p, 0xD4) = 2.0f;
    F(p, 0x69C) = 1.0f;
}

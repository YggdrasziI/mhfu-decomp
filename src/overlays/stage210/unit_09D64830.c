/* unit_09D64830: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D64830_stage210.
 */
/* func_09D64830_stage210: turns the angle at 0x38 by 0xB6 (one degree) to
 * the left or right. Structure is a hypothesis read from the code.
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Self {
    char pad0[0x38];
    u16 ang; /* 0x38 */
} Self;

void func_09D64830_stage210(Self *s, u8 dir) {
    if (dir == 0) {
        s->ang -= 0xB6;
    } else {
        s->ang += 0xB6;
    }
}

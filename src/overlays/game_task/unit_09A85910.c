/* unit_09A85910: 0x09A85910-0x09A85A58, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85910_game_task.
 */

typedef unsigned char u8;
typedef signed char s8;

typedef struct Sub {
    u8 pad0[0x285];
    u8 f285;
    u8 pad286[0x298 - 0x286];
    u8 f298;
    u8 f299;
} Sub;

typedef struct Self {
    u8 pad0[0x1214];
    Sub *f1214;
    u8 pad1218[0x15C8 - 0x1218];
    s8 f15C8;
    u8 f15C9;
} Self;

s8 func_09A85910_game_task(Self *self)
{
    s8 r;
    u8 v;

    r = 0;
    if (self->f1214->f285 != 0) {
        self->f15C9 = 1;
    }
    if (self->f1214->f298 == 2) {
        v = self->f1214->f299;
        if (v == 0x15 || v == 0x13 || v == 0x1B || v == 0x1C || v == 0x1E ||
            v == 0x1F || v == 0x20 || v == 0x21 || v == 0x22 || v == 0x23 ||
            v == 0x24 || v == 0x10 || v == 0x11 || v == 0x12 || v == 0x19 ||
            v == 0x1D || v == 0x25 || v == 4 || v == 0xF || v == 0x1A) {
            int k = 1;
            if (self->f15C9 == k) {
                self->f15C8 = k;
                self->f15C9 = 0;
                r = 2;
            } else {
                r = k;
            }
        }
    }
    return r;
}

/* unit_09B1D3E0: 0x09B1D3E0-0x09B1D578, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1D3E0_game_task.
 */

/* func_09B1D3E0_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Self {
    char pad0[0x50];
    char *f50;
    char pad54[0x4];
    char *f58;
    char pad5C[0x230 - 0x5C];
    u8 f230;
    char pad231[0x579 - 0x231];
    s8 f579;
    char pad57A[0x5AA - 0x57A];
    u8 f5AA;
    char pad5AB[0x5B2 - 0x5AB];
    u8 f5B2;
} Self;

extern s32 func_08862748(char *, s32);
extern u8 *func_08862768(char *, s32, s32);

void func_09B1D3E0_game_task(Self *self, s16 kind) {
    s32 n;
    u8 *e;
    s32 i;
    char *t;

    n = (u8)func_08862748(self->f50, kind);
    e = func_08862768(self->f50, kind, 0);
    for (i = 0; i < n; i++, e++) {
        t = self->f58 + *e * 16;
        t[3] = self->f230;
        switch (kind) {
        case 0:
            switch (i) {
            case 1:
                if (self->f5B2 >= 2) {
                    t[3] = 0;
                }
                break;
            case 2:
                if (self->f5AA >= 2) {
                    t[3] = 0;
                }
                break;
            case 3:
                if (self->f5B2 < 2) {
                    t[3] = 0;
                }
                break;
            case 4:
                if (self->f5AA < 2) {
                    t[3] = 0;
                }
                break;
            }
            break;
        case 5:
            switch (i) {
            case 1:
                if (self->f579 > 0) {
                    t[3] = 0;
                }
                break;
            case 2:
                if (self->f579 <= 0) {
                    t[3] = 0;
                }
                break;
            case 3:
                if (self->f579 >= 2) {
                    t[3] = 0;
                }
                break;
            case 4:
                if (self->f579 < 2) {
                    t[3] = 0;
                }
                break;
            }
            break;
        }
    }
}

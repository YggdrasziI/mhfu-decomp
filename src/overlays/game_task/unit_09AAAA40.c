/* unit_09AAAA40: 0x09AAAA40-0x09AAACC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AAAA40_game_task.
 */

/* func_09AAAA40_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Rec {
    f32 x;
    f32 y;
    f32 z;
    f32 r;
    u16 id;
    u16 n;
    char pad_14[0x2];
    u16 t;
} Rec;

extern char *D_08A62C7C;
extern char *D_08A631A0;

extern Rec *func_08869570(char *a, u16 b);
extern s32 func_08870AC4(char *, s32);
extern s32 func_088D6AC8(char *, s32);
extern u8 func_088D6A1C(char *, s32);
extern s32 func_088D6A54(char *, s32);
extern u16 func_088900C4(char *, s32);

u16 func_09AAAA40_game_task(char *self) {
    u16 id;
    u16 s1;
    Rec *r;
    f32 dx, dz;

    r = func_08869570(D_08A62C7C, *(u16 *)(self + 0x29A));
    if (r == 0) {
        return 0xFFFF;
    }
    while (r->x != -1.0f) {
        if (*(f32 *)(self + 0x204) >= r->y - 200.0f && *(f32 *)(self + 0x204) < 100.0f + r->y) {
            dx = *(f32 *)(self + 0x200) - r->x;
            dz = *(f32 *)(self + 0x208) - r->z;
            if (dx * dx + dz * dz <= r->r * r->r) {
                if (r->n > 0) {
                id = func_08870AC4(D_08A62C7C, r->id & 0x7FFF);
                if (id != 0 && id != 0xFFFF) {
                    s1 = 4;
                    if ((u8)func_088D6AC8(self, 0x34)) {
                        if (func_088D6A1C(self, 0x88) == 1) {
                            s1 = 0;
                        } else if (func_088D6A1C(self, 0x87) == 1) {
                            s1 = 2;
                        } else if (func_088D6A1C(self, 0x89) == 1) {
                            s1 = 8;
                        } else if (func_088D6A1C(self, 0x8A) == 1) {
                            s1 = 12;
                        }
                    }
                    if (func_088D6A54(self, 0x11) != 0) {
                        if (s1 > 0) {
                            s1 -= 2;
                        }
                    }
                    if (r->n != 0xFF) {
                        if (r->t > 0) {
                            r->t--;
                        }
                        if (r->t > 0) {
                            r->n--;
                        } else if ((func_088900C4(D_08A631A0, 1) & 0x1F) > s1) {
                            r->n--;
                        } else {
                            r->n = 0;
                        }
                    }
                }
                return id;
                }
                return 0xFFFE;
            }
        }
        r++;
    }
    return 0;
}

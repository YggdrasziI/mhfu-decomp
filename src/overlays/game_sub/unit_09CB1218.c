/* unit_09CB1218: 0x09CB1218-0x09CB1390, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB1218_game_sub.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned char u8;
typedef short s16;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern f32 func_088526B4(Unk089CC438 *);
extern f32 func_088526F8(Unk089CC438 *);

typedef struct Src {
    Unk09D19760_19030_0 base;
    char pad60[0x4];
    f32 f64;
} Src;

typedef struct Out {
    u8 b0;
    char pad1[7];
    s16 h8;
    s16 hA;
    s16 hC;
    s16 hE;
    f32 f10;
} Out;

void func_09CB1218_game_sub(Src *p, Out *out, u8 c)
{
    f32 t = (200.0f + 100.0f * func_088526B4(D_089CC438)) / 30.0f;
    out->f10 = t * p->f64;
    out->b0 = c * -5;
    out->h8 = (s32)(0.5f + 65536.0f * (70.0f + 50.0f * func_088526B4(D_089CC438)) / 360.0f);
    out->hA = (s32)(0.5f + 65536.0f * (360.0f * func_088526B4(D_089CC438)) / 360.0f);
    out->hC = 0;
    out->hE = (s32)(0.5f + 65536.0f * (10.0f * func_088526F8(D_089CC438) / 30.0f) / 360.0f);
}

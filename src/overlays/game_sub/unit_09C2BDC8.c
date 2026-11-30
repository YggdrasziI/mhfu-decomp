/* unit_09C2BDC8: 0x09C2BDC8-0x09C2BE24, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2BDC8_game_sub.
 */

/* func_09C2BDC8_game_sub: initialiser; sets the table pointer at offset 0
 * and clears the fields at 0x110-0x13F. */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct {
    void *vt;
    char pad4[0x10C];
    s32 f110;
    s32 f114;
    s32 f118;
    s32 f11C;
    s16 f120;
    s16 f122;
    char pad124[4];
    u8 b128[4];
    char pad12C[4];
    s16 h130[4];
    s16 h138[4];
} Obj;

extern char D_089BDB1C[];

Obj *func_09C2BDC8_game_sub(Obj *p)
{
    s32 i;

    p->vt = D_089BDB1C;
    p->f110 = 0;
    p->f114 = 0;
    p->f118 = 0;
    p->f11C = 0;
    for (i = 0; i < 4; i++) {
        p->b128[i] = 0;
        p->h130[i] = 0;
        p->h138[i] = 0;
    }
    p->f120 = 0;
    p->f122 = 0;
    return p;
}

/* unit_09C23428: 0x09C23428-0x09C235F0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C23428_game_sub.
 */

/* func_09C23428_game_sub (game_sub.ovl, ULES01213), 0x09C23428-0x09C235F0.
 * Copies the 0x70-byte entry a1 to a0 member by member (C++ struct
 * assignment, the record of func_09C1BBC8_game_sub) and returns a0.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct { u8 a, b, c; } Tri;
typedef struct { s16 a, b; } S16Pair;
typedef struct { f32 a, b; } F32Pair;
typedef struct { s8 a, b; } S8Pair;

typedef struct {
    s8 unk0;
    u8 unk1;
    s8 unk2;
    s8 unk3;
    s16 unk4;
    s8 unk6;
    Tri unk7;
    Tri unkA;
    s8 unkD;
    s8 unkE;
    u8 unkF;
    u16 unk10;
    S16Pair unk12;
    u8 unk16;
    f32 unk18;
    f32 unk1C;
    u16 unk20;
    u16 unk22;
    u8 unk24;
    u8 unk25;
    u16 unk26;
    u8 unk28;
    s8 unk29;
    s16 unk2A;
    u8 unk2C;
    s32 unk30;
    F32Pair unk34;
    F32Pair unk3C;
    Tri unk44;
    Tri unk47;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    S8Pair unk4E[9];
    S8Pair unk60[8];
} Ent;

extern "C" Ent *func_09C23428_game_sub(Ent *dst, Ent *src)
{
    *dst = *src;
    return dst;
}

/* unit_09BA43F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA43F8_game_task.
 */
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define U8(p, o) (*(u8 *)((p) + (o)))
#define S8(p, o) (*(s8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S16(p, o) (*(s16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))

typedef struct { u16 id; char pad[2]; u32 mask; } Ent;
typedef struct { u32 mask; f32 f; u8 b8; u8 b9; char pad[2]; } Row;
extern Ent D_08979488[];
extern Row D_08931238[];



s32 func_09BA43F8_game_task(char *p) {
    Ent *e;
    s32 i;

    for (e = D_08979488; e->id != 999; e++) {
        if (e->id == U16(p, 0x4EA)) {
            for (i = 0; i < 32; i++) {
                if (e->mask & (1 << i)) {
                    if (i >= 0x16) {
                        return 0;
                    }
                    if (D_08931238[i].mask & (1 << U8(p, 0x55C))) {
                        return i;
                    }
                }
            }
        }
    }
    return 0;
}

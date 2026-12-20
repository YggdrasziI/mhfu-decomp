/* unit_09AE7E30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE7E30_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 v;
    u8 pad[0x17];
} ItemByte;

typedef struct {
    u16 id;
    s16 n;
} Stack;

extern char *D_089CC438;
extern ItemByte D_0899D19D[];

/* 1 when the item of the cell can be used here. */
s32 func_09AE7E30_lobby_task(char *self, u16 cell) {
    u16 id = ((Stack *)(D_089CC438 + 0x3428))[cell].id;

    if (id == 0) {
        return 0;
    }
    return D_0899D19D[id].v != 0xFF;
}

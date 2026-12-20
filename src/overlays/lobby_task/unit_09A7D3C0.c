/* unit_09A7D3C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D3C0_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Req {
    s32 kind;      /* 0x00 */
    char pad4[0x80];
} Req;             /* 0x84 */

void func_09A7D3C0_lobby_task(Req *arg0) {
    arg0[1].kind = 0;
    arg0[2].kind = 0;
    arg0[3].kind = 0;
    arg0[4].kind = 0;
    arg0[5].kind = 0;
    arg0[6].kind = 0;
    arg0[7].kind = 0;
}

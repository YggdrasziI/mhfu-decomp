/* unit_09A7D420: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D420_lobby_task.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Data {
    s32 w[31];
} Data;

typedef struct Req {
    s32 kind;      /* 0x00 */
    s32 slot;      /* 0x04 */
    Data data;     /* 0x08 */
} Req;             /* 0x84 */

typedef struct Queue {
    Req req[8];    /* 0x000 */
    s32 step;      /* 0x420 */
} Queue;

void func_09A7D420_lobby_task(Queue *arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        arg0->req[i].kind = arg0->req[i + 1].kind;
        arg0->req[i].slot = arg0->req[i + 1].slot;
        arg0->req[i].data = arg0->req[i + 1].data;
    }
    arg0->req[7].kind = 0;
    arg0->step = 0;
}

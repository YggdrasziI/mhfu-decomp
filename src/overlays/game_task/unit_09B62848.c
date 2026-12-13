/*
 * func_09B62848_game_task (game_task.ovl, text 0x09B62848..0x09B628A0).
 * Unit bounds are a hypothesis; names are placeholders.
 */
typedef short s16;
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u8 pad0[0xC];
    s32 price;
    u8 pad10[0x8];
} Item18;

extern Item18 D_0899D198[];

s32 func_09B62848_game_task(char *arg0) {
    s32 sum = 0;
    s32 i;

    for (i = 0; i < 24; i++) {
        u16 id = *(u16 *)(arg0 + 0x796);
        if (id != 0) {
            sum += *(s16 *)(arg0 + 0x798) * D_0899D198[id].price;
        }
        arg0 += 4;
    }
    return sum;
}

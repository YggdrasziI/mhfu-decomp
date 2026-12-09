/*
 * game_task.ovl: func_09B0DD60_game_task.
 * Unit bounds are a hypothesis (one function).
 */

typedef unsigned char u8;

void func_09B0D820_game_task(void *self, int arg1);
void func_09B0D9E0_game_task(void *self, int arg1);
void func_09B0DBA0_game_task(void *self, int arg1);

void func_09B0DD60_game_task(void *self, int arg1)
{
    switch (*(u8 *)((char *)self + 0x299)) {
    case 0:
        func_09B0D820_game_task(self, arg1);
        break;
    case 1:
        func_09B0D9E0_game_task(self, arg1);
        break;
    case 2:
        func_09B0DBA0_game_task(self, arg1);
        break;
    }
}

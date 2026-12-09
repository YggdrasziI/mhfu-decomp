/* unit_09B0BC50: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B0BC50_game_task.
 * Owns the jump table jtbl_09C0DED8_game_task (6 words, cases 0-5).
 */

typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x299];
    u8 b299; /* 0x299 */
} Obj;

void func_09B0BCE8_game_task(Obj *self, int arg1);
void func_09B0BD70_game_task(Obj *self, int arg1);
void func_09B0BEF8_game_task(Obj *self, int arg1);
void func_09B0BF60_game_task(Obj *self, int arg1);
void func_09B0BFC8_game_task(Obj *self, int arg1);
void func_09B0C030_game_task(Obj *self, int arg1);

void func_09B0BC50_game_task(Obj *self, int arg1) {
    switch (self->b299) {
    case 0:
        func_09B0BCE8_game_task(self, arg1);
        break;
    case 1:
        func_09B0BD70_game_task(self, arg1);
        break;
    case 2:
        func_09B0BEF8_game_task(self, arg1);
        break;
    case 3:
        func_09B0BF60_game_task(self, arg1);
        break;
    case 4:
        func_09B0BFC8_game_task(self, arg1);
        break;
    case 5:
        func_09B0C030_game_task(self, arg1);
        break;
    }
}

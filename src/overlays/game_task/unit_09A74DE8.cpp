/* unit_09A74DE8: 0x09A74DE8-0x09A74F30, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A74DE8_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} V4;

extern "C" {
void func_09A85EB0_game_task(Unk089BB330 *);
void func_09A84238_game_task(Unk089BB330 *);
void func_09A84588_game_task(Unk089BB330 *);
void func_09A6E878_game_task(Unk09A652A0 *);
void func_09A86300_game_task(Unk089BB330 *);
void func_09A867F8_game_task(Unk089BB330 *);
void func_09A85BD8_game_task(Unk089BB330 *);
void func_09A85C98_game_task(Unk09A652A0 *);
void func_09A74F30_game_task(Unk089BB330 *);
signed char func_09A85910_game_task(Unk089BB330 *);
void func_09A828F0_game_task(Unk09A652A0 *);
void func_09A86228_game_task(Unk089BB330 *);
void func_09A829E0_game_task(Unk09A652A0 *);
void func_09A75A80_game_task(Unk09A652A0 *);
void func_09A77AD0_game_task(Unk089BB330 *);
void func_08865E94(Unk09A652A0 *);
void func_08865648(Unk09A652A0 *);
void func_09A85718_game_task(Unk089BB330 *);
void func_09A857D0_game_task(Unk089BB330 *);
void func_08865BD0(Unk09A652A0 *);
void func_09A86FC0_game_task(Unk09A652A0 *);
void func_09A85848_game_task(Unk089BB330 *);
void func_09A86090_game_task(Unk089BB330 *);
void func_09A87068_game_task(Unk089BB330 *);
void func_09A87118_game_task(Unk089BB330 *);
void func_09A871E8_game_task(Unk09A652A0 *);

void Unk089BB330::func_09A74DE8_game_task() {
    if (this->unk15CF != 0) {
        return;
    }
    *(V4 *)&this->unk210.x = *(V4 *)&this->unk200.x;
    func_09A85EB0_game_task(this);
    func_09A84238_game_task(this);
    func_09A84588_game_task(this);
    func_09A6E878_game_task(this);
    func_09A86300_game_task(this);
    func_09A867F8_game_task(this);
    func_09A85BD8_game_task(this);
    func_09A85C98_game_task(this);
    func_09A74F30_game_task(this);
    this->vfunc_5C();
    this->vfunc_60();
    this->vfunc_64();
    func_09A85910_game_task(this);
    func_09A828F0_game_task(this);
    func_09A86228_game_task(this);
    func_09A829E0_game_task(this);
    func_09A75A80_game_task(this);
    func_09A77AD0_game_task(this);
    func_08865E94(this);
    func_08865648(this);
    func_09A85718_game_task(this);
    func_09A857D0_game_task(this);
    func_08865BD0(this);
    func_09A86FC0_game_task(this);
    func_09A85848_game_task(this);
    func_09A86090_game_task(this);
    func_09A87068_game_task(this);
    func_09A87118_game_task(this);
    func_09A871E8_game_task(this);
}
}

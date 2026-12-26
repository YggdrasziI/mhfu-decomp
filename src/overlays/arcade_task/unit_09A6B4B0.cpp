/* unit_09A6B4B0: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6B4B0_arcade_task.
 */
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_heap.h"
#include "unk_result.h"
#include "unk_sound.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC434 *D_089CC434;
extern Unk09A0B540 *D_09A0B540;
extern Unk089CC438 *D_089CC438;

extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_088B97A0(Unk089CC434 *);
extern void func_08898748(Unk09A0B540 *, s32);
extern void memcpy(void *, void *, s32);
}

void Unk089BAD98::func_09A6B4B0_arcade_task() {
    func_08882F58(D_08A62D8C, 0);
    func_09A6B3F8_arcade_task();
    if (this->unkA2 != 0) {
        func_09A6C048_arcade_task(this->unk9E, this->unk9A);
        D_08A62CB4->unk128 = this->unk9A;
        D_089CC438->unk6AF14 |= 4;
        this->unk11 = 1;
        this->unk18 = 0xB;
    } else {
        Unk089CC01C *p;

        func_09A6C3B0_arcade_task();
        p = D_089CC01C;
        if (p->unk1C == 0) {
            p->unk1C = *(s32 *)((char *)p + 0x30);
        }
        func_088B97A0(D_089CC434);
        memcpy(D_089CC438->unk4A0.unk69254.unk24E, this->unkB4, 5);
        D_089CC438->unk4A0.unk69254.unk244 = this->unkBA;
        D_089CC438->unk4A0.unk69254.unk246 = this->unkBC;
        D_089CC438->unk4A0.unk69254.unk247 = this->unkBD;
        D_089CC438->unk4A0.unk69254.unk248 = this->unkBE;
        D_089CC438->unk4A0.unk69254.unk249 = this->unkBF;
        D_089CC438->unk4A0.unk69254.unk24A = this->unkC0;
        D_089CC438->unk4A0.unk69254.unk24B = this->unkC1;
        D_089CC438->unk4A0.unk69254.unk24C = this->unkC2;
        D_089CC438->unk4A0.unk69254.unk24D = this->unkC3;
        this->unk11 = 1;
        this->unk18 = 0xA;
    }
    func_08898748(D_09A0B540, 4);
    func_08898748(D_09A0B540, 0x10);
    func_08898748(D_09A0B540, 0xF);
}

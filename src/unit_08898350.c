/* unit_08898350: 0x08898350-0x0889842C (ULES01213)
 *
 * Bounds (hypothesis): a run of setters that store their argument in a global
 * pointer and return it (some also clear one byte of the object); the function
 * before is unrelated, the one after (func_0889842C) is larger and stays in
 * assembly for now.
 */

#include "unk_draw.h"
#include "unk_empty.h"
#include "unk_result.h"
#include "unk_parts.h"
#include "unk_text.h"
#include "unk_net.h"
#include "unk_quest.h"
#include "unk_save.h"

extern Unk089CBBE0 *D_089CBBE0;
extern Unk089CBBE8 *D_089CBBE8;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A62C60 *D_08A62C60;
extern Unk08A62C7C *D_08A62C7C;
extern Unk08A62CB4 *D_08A62CB4;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A1FDDC *D_09A1FDDC;
extern Unk09A44C60 *D_09A44C60;
extern Unk09A4F06C *D_09A4F06C;

Unk09A44C60 *func_08898350(Unk09A44C60 *p) {
    D_09A44C60 = p;
    return p;
}

Unk09A4F06C *func_08898360(Unk09A4F06C *p) {
    D_09A4F06C = p;
    return p;
}

Unk08A62C54 *func_08898370(Unk08A62C54 *p) {
    D_08A62C54 = p;
    return p;
}

Unk08A62C50 *func_08898380(Unk08A62C50 *p) {
    D_08A62C50 = p;
    return p;
}

Unk08A62CB4 *func_08898390(Unk08A62CB4 *p) {
    D_08A62CB4 = p;
    return p;
}

Unk08A62C7C *func_088983A0(Unk08A62C7C *p) {
    D_08A62C7C = p;
    return p;
}

Unk09A1DAEC *func_088983B0(Unk09A1DAEC *p) {
    D_09A1DAEC = p;
    p->unk0 = 0;
    return p;
}

Unk09A0B544 *func_088983C4(Unk09A0B544 *p) {
    D_09A0B544 = p;
    p->unk4 = 0;
    return p;
}

Unk09A1FDDC *func_088983D8(Unk09A1FDDC *p) {
    D_09A1FDDC = p;
    return p;
}

Unk08A62C60 *func_088983E8(Unk08A62C60 *p) {
    D_08A62C60 = p;
    p->unk74 = 0;
    return p;
}

Unk089CBBE8 *func_088983FC(Unk089CBBE8 *p) {
    D_089CBBE8 = p;
    return p;
}

Unk08A631A8 *func_0889840C(Unk08A631A8 *p) {
    D_08A631A8 = p;
    return p;
}

Unk089CBBE0 *func_0889841C(Unk089CBBE0 *p) {
    D_089CBBE0 = p;
    return p;
}

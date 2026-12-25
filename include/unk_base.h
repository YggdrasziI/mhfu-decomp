#ifndef UNK_BASE_H
#define UNK_BASE_H

#include "unk_model.h"

/* The first classes of the objects that have a model: UnkObj_A (unk_objects.h) and the areas of the map (unk_stage.h) are made
 * from the second one. */
#ifdef __cplusplus
/* table D_089BAB34 */
struct Unk089BAB34 {
    /* func_088615E4 */ virtual ~Unk089BAB34() {}
    virtual void vfunc_0C() = 0;
    static void operator delete(void *) {}
};

/* table D_089BAB18; constructor func_088614DC */
struct Unk089BAB18 : public Unk089BAB34 {
    Unk089BAB18();
    /* func_08861604 */ virtual ~Unk089BAB18();
    /* table +0x0C: func_0886167C */ virtual void vfunc_0C();
#include "unk_obj_base0.inc"
    static void operator delete(void *); /* func_088626DC */
};
#endif

#endif

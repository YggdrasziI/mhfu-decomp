#ifndef UNK_MODEL_SIZE_H
#define UNK_MODEL_SIZE_H

/* Two inline functions shared by the units that load a model. Proof: in func_09ADB550_lobby_task, func_088C6DF8 and
 * func_08867F34 the registers of the original come out only with them. The names are descriptive, not proven. */
#include "unk_model.h"

#ifdef __cplusplus
extern "C" {
#endif
extern int func_088627AC(UnkObj_A_50_0 *);
#ifdef __cplusplus
}
#endif

/* memory for the groups and the materials of a model */
static inline int model_size(UnkObj_A_50_0 *r) {
    int n = r->unk1C;
    int k = func_088627AC(r) * 16;

    return k + n * 8;
}

/* number of nodes of a skeleton */
static inline int node_count(UnkObj_A_50_0 *r) {
    int n = r->unk4;

    if (r->unk0 & 0x80000000) {
        n--;
    }
    return n;
}

#endif

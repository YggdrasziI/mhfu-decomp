#ifndef UNK_AREAS_H
#define UNK_AREAS_H

#include "unk_stage.h"

/* The areas of the map: one class for each stage overlay, made from Unk09A4F060_0 and named after its table (in BOOT.BIN). Only
 * their constructor, destructor and operator delete are declared here. */
#ifdef __cplusplus
/* table D_089BF608 */
struct Unk089BF608 : public Unk09A4F060_0 {
    Unk089BF608(); /* func_09D63080_stage000 */
    /* func_09D630B8_stage000 */ virtual ~Unk089BF608();
    static void operator delete(void *); /* func_09D63130_stage000 */
    /* func_09D63118_stage000 */ virtual void vfunc_24();
    /* func_09D63120_stage000 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage000 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage000 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage000 */ virtual int vfunc_A8();
    /* func_09D63150_stage000 */ virtual int vfunc_AC();
    /* func_09D63178_stage000 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage000 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage000 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BF6C4 */
struct Unk089BF6C4 : public Unk09A4F060_0 {
    Unk089BF6C4(); /* func_09D63080_stage001 */
    /* func_09D630B8_stage001 */ virtual ~Unk089BF6C4();
    static void operator delete(void *); /* func_09D63290_stage001 */
    /* func_09D63118_stage001 */ virtual void vfunc_24();
    /* func_09D63248_stage001 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63258_stage001 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63278_stage001 */ virtual int vfunc_40();
    /* func_09D63280_stage001 */ virtual char *vfunc_44();
    /* func_09D63298_stage001 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632B8_stage001 */ virtual unsigned char vfunc_A0();
    /* func_09D632A8_stage001 */ virtual unsigned char vfunc_A4();
    /* func_09D632B0_stage001 */ virtual int vfunc_A8();
    /* func_09D632C0_stage001 */ virtual int vfunc_AC();
    /* func_09D632E8_stage001 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63310_stage001 */ virtual unsigned char vfunc_B4();
    /* func_09D63338_stage001 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BF780 */
struct Unk089BF780 : public Unk09A4F060_0 {
    Unk089BF780(); /* func_09D63080_stage002 */
    /* func_09D630B8_stage002 */ virtual ~Unk089BF780();
    static void operator delete(void *); /* func_09D63180_stage002 */
    /* func_09D63118_stage002 */ virtual void vfunc_24();
    /* func_09D63170_stage002 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage002 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage002 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage002 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage002 */ virtual int vfunc_A8();
    /* func_09D631B0_stage002 */ virtual int vfunc_AC();
    /* func_09D631D8_stage002 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage002 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage002 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BF83C */
struct Unk089BF83C : public Unk09A4F060_0 {
    Unk089BF83C(); /* func_09D63080_stage003 */
    /* func_09D630B8_stage003 */ virtual ~Unk089BF83C();
    static void operator delete(void *); /* func_09D63168_stage003 */
    /* func_09D63118_stage003 */ virtual void vfunc_24();
    /* func_09D63158_stage003 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage003 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage003 */ virtual unsigned char vfunc_A0();
    /* func_09D63180_stage003 */ virtual unsigned char vfunc_A4();
    /* func_09D63188_stage003 */ virtual int vfunc_A8();
    /* func_09D63198_stage003 */ virtual int vfunc_AC();
    /* func_09D631C0_stage003 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage003 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage003 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BF8F8 */
struct Unk089BF8F8 : public Unk09A4F060_0 {
    Unk089BF8F8(); /* func_09D63080_stage004 */
    /* func_09D630B8_stage004 */ virtual ~Unk089BF8F8();
    static void operator delete(void *); /* func_09D63288_stage004 */
    /* func_09D63118_stage004 */ virtual void vfunc_24();
    /* func_09D63278_stage004 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63290_stage004 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632B0_stage004 */ virtual unsigned char vfunc_A0();
    /* func_09D632A0_stage004 */ virtual unsigned char vfunc_A4();
    /* func_09D632A8_stage004 */ virtual int vfunc_A8();
    /* func_09D632B8_stage004 */ virtual int vfunc_AC();
    /* func_09D632E0_stage004 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63308_stage004 */ virtual unsigned char vfunc_B4();
    /* func_09D63330_stage004 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BF9B4 */
struct Unk089BF9B4 : public Unk09A4F060_0 {
    Unk089BF9B4(); /* func_09D63080_stage005 */
    /* func_09D630B8_stage005 */ virtual ~Unk089BF9B4();
    static void operator delete(void *); /* func_09D63288_stage005 */
    /* func_09D63118_stage005 */ virtual void vfunc_24();
    /* func_09D63278_stage005 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63290_stage005 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632B0_stage005 */ virtual unsigned char vfunc_A0();
    /* func_09D632A0_stage005 */ virtual unsigned char vfunc_A4();
    /* func_09D632A8_stage005 */ virtual int vfunc_A8();
    /* func_09D632B8_stage005 */ virtual int vfunc_AC();
    /* func_09D632E0_stage005 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63308_stage005 */ virtual unsigned char vfunc_B4();
    /* func_09D63330_stage005 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFA70 */
struct Unk089BFA70 : public Unk09A4F060_0 {
    Unk089BFA70(); /* func_09D63080_stage006 */
    /* func_09D630B8_stage006 */ virtual ~Unk089BFA70();
    static void operator delete(void *); /* func_09D63178_stage006 */
    /* func_09D63118_stage006 */ virtual void vfunc_24();
    /* func_09D63168_stage006 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage006 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage006 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage006 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage006 */ virtual int vfunc_A8();
    /* func_09D631A8_stage006 */ virtual int vfunc_AC();
    /* func_09D631D0_stage006 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage006 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage006 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFB2C */
struct Unk089BFB2C : public Unk09A4F060_0 {
    Unk089BFB2C(); /* func_09D63080_stage007 */
    /* func_09D630B8_stage007 */ virtual ~Unk089BFB2C();
    static void operator delete(void *); /* func_09D63168_stage007 */
    /* func_09D63118_stage007 */ virtual void vfunc_24();
    /* func_09D63158_stage007 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage007 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage007 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage007 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage007 */ virtual int vfunc_A8();
    /* func_09D63198_stage007 */ virtual int vfunc_AC();
    /* func_09D631C0_stage007 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage007 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage007 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFBE8 */
struct Unk089BFBE8 : public Unk09A4F060_0 {
    Unk089BFBE8(); /* func_09D63080_stage008 */
    /* func_09D630B8_stage008 */ virtual ~Unk089BFBE8();
    static void operator delete(void *); /* func_09D63190_stage008 */
    /* func_09D63118_stage008 */ virtual void vfunc_24();
    /* func_09D63120_stage008 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage008 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D63168_stage008 */ virtual signed char vfunc_30(int);
    /* func_09D63198_stage008 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage008 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage008 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage008 */ virtual int vfunc_A8();
    /* func_09D631C0_stage008 */ virtual int vfunc_AC();
    /* func_09D631E8_stage008 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage008 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage008 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFCA4 */
struct Unk089BFCA4 : public Unk09A4F060_0 {
    Unk089BFCA4(); /* func_09D63080_stage009 */
    /* func_09D630B8_stage009 */ virtual ~Unk089BFCA4();
    static void operator delete(void *); /* func_09D631E8_stage009 */
    /* func_09D63118_stage009 */ virtual void vfunc_24();
    /* func_09D631D8_stage009 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F0_stage009 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage009 */ virtual unsigned char vfunc_A0();
    /* func_09D63200_stage009 */ virtual unsigned char vfunc_A4();
    /* func_09D63208_stage009 */ virtual int vfunc_A8();
    /* func_09D63218_stage009 */ virtual int vfunc_AC();
    /* func_09D63240_stage009 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63268_stage009 */ virtual unsigned char vfunc_B4();
    /* func_09D63290_stage009 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFD60 */
struct Unk089BFD60 : public Unk09A4F060_0 {
    Unk089BFD60(); /* func_09D63080_stage010 */
    /* func_09D630B8_stage010 */ virtual ~Unk089BFD60();
    static void operator delete(void *); /* func_09D63168_stage010 */
    /* func_09D63118_stage010 */ virtual void vfunc_24();
    /* func_09D63158_stage010 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage010 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage010 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage010 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage010 */ virtual int vfunc_A8();
    /* func_09D63198_stage010 */ virtual int vfunc_AC();
    /* func_09D631C0_stage010 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage010 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage010 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFE1C */
struct Unk089BFE1C : public Unk09A4F060_0 {
    Unk089BFE1C(); /* func_09D63080_stage011 */
    /* func_09D630B8_stage011 */ virtual ~Unk089BFE1C();
    static void operator delete(void *); /* func_09D63190_stage011 */
    /* func_09D63118_stage011 */ virtual void vfunc_24();
    /* func_09D63180_stage011 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage011 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage011 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage011 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage011 */ virtual int vfunc_A8();
    /* func_09D631C0_stage011 */ virtual int vfunc_AC();
    /* func_09D631E8_stage011 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage011 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage011 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFED8 */
struct Unk089BFED8 : public Unk09A4F060_0 {
    Unk089BFED8(); /* func_09D63080_stage012 */
    /* func_09D630B8_stage012 */ virtual ~Unk089BFED8();
    static void operator delete(void *); /* func_09D631B8_stage012 */
    /* func_09D63118_stage012 */ virtual void vfunc_24();
    /* func_09D631A8_stage012 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage012 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage012 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage012 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage012 */ virtual int vfunc_A8();
    /* func_09D631E8_stage012 */ virtual int vfunc_AC();
    /* func_09D63210_stage012 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage012 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage012 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089BFF94 */
struct Unk089BFF94 : public Unk09A4F060_0 {
    Unk089BFF94(); /* func_09D63080_stage013 */
    /* func_09D630B8_stage013 */ virtual ~Unk089BFF94();
    static void operator delete(void *); /* func_09D633B8_stage013 */
    /* func_09D63118_stage013 */ virtual void vfunc_24();
    /* func_09D633A8_stage013 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D633C0_stage013 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D633D0_stage013 */ virtual void vfunc_50();
    /* func_09D63448_stage013 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D635B0_stage013 */ virtual unsigned char vfunc_A0();
    /* func_09D635B8_stage013 */ virtual unsigned char vfunc_A4();
    /* func_09D635C0_stage013 */ virtual int vfunc_A8();
    /* func_09D635C8_stage013 */ virtual int vfunc_AC();
    /* func_09D635F0_stage013 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63618_stage013 */ virtual unsigned char vfunc_B4();
    /* func_09D63640_stage013 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0050 */
struct Unk089C0050 : public Unk09A4F060_0 {
    Unk089C0050(); /* func_09D63080_stage014 */
    /* func_09D630B8_stage014 */ virtual ~Unk089C0050();
    static void operator delete(void *); /* func_09D63178_stage014 */
    /* func_09D63118_stage014 */ virtual void vfunc_24();
    /* func_09D63168_stage014 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage014 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage014 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage014 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage014 */ virtual int vfunc_A8();
    /* func_09D631A8_stage014 */ virtual int vfunc_AC();
    /* func_09D631D0_stage014 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage014 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage014 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C010C */
struct Unk089C010C : public Unk09A4F060_0 {
    Unk089C010C(); /* func_09D63080_stage015 */
    /* func_09D630B8_stage015 */ virtual ~Unk089C010C();
    static void operator delete(void *); /* func_09D63130_stage015 */
    /* func_09D63118_stage015 */ virtual void vfunc_24();
    /* func_09D63120_stage015 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage015 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage015 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage015 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage015 */ virtual int vfunc_A8();
    /* func_09D63160_stage015 */ virtual int vfunc_AC();
    /* func_09D63188_stage015 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage015 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage015 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C01C8 */
struct Unk089C01C8 : public Unk09A4F060_0 {
    Unk089C01C8(); /* func_09D63080_stage016 */
    /* func_09D630B8_stage016 */ virtual ~Unk089C01C8();
    static void operator delete(void *); /* func_09D631F8_stage016 */
    /* func_09D63118_stage016 */ virtual void vfunc_24();
    /* func_09D631B0_stage016 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage016 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage016 */ virtual int vfunc_40();
    /* func_09D631E8_stage016 */ virtual char *vfunc_44();
    /* func_09D63200_stage016 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63218_stage016 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage016 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage016 */ virtual int vfunc_A8();
    /* func_09D63228_stage016 */ virtual int vfunc_AC();
    /* func_09D63250_stage016 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage016 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage016 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0284 */
struct Unk089C0284 : public Unk09A4F060_0 {
    Unk089C0284(); /* func_09D63080_stage017 */
    /* func_09D630B8_stage017 */ virtual ~Unk089C0284();
    static void operator delete(void *); /* func_09D63130_stage017 */
    /* 0x460 */ int unk460;
    /* func_09D63228_stage017 */ virtual void vfunc_1C();
    /* func_09D63238_stage017 */ virtual void vfunc_20();
    /* func_09D63118_stage017 */ virtual void vfunc_24();
    /* func_09D63120_stage017 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage017 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage017 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D63348_stage017 */ virtual unsigned char vfunc_A0();
    /* func_09D63350_stage017 */ virtual unsigned char vfunc_A4();
    /* func_09D63358_stage017 */ virtual int vfunc_A8();
    /* func_09D63360_stage017 */ virtual int vfunc_AC();
    /* func_09D63388_stage017 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D633B0_stage017 */ virtual unsigned char vfunc_B4();
    /* func_09D633D8_stage017 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0340 */
struct Unk089C0340 : public Unk09A4F060_0 {
    Unk089C0340(); /* func_09D63080_stage018 */
    /* func_09D630B8_stage018 */ virtual ~Unk089C0340();
    static void operator delete(void *); /* func_09D63168_stage018 */
    /* func_09D63118_stage018 */ virtual void vfunc_24();
    /* func_09D63158_stage018 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage018 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage018 */ virtual unsigned char vfunc_A0();
    /* func_09D63180_stage018 */ virtual unsigned char vfunc_A4();
    /* func_09D63188_stage018 */ virtual int vfunc_A8();
    /* func_09D63198_stage018 */ virtual int vfunc_AC();
    /* func_09D631C0_stage018 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage018 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage018 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C03FC */
struct Unk089C03FC : public Unk09A4F060_0 {
    Unk089C03FC(); /* func_09D63080_stage019 */
    /* func_09D630B8_stage019 */ virtual ~Unk089C03FC();
    static void operator delete(void *); /* func_09D631E0_stage019 */
    /* func_09D63118_stage019 */ virtual void vfunc_24();
    /* func_09D63198_stage019 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage019 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631C8_stage019 */ virtual int vfunc_40();
    /* func_09D631D0_stage019 */ virtual char *vfunc_44();
    /* func_09D631E8_stage019 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage019 */ virtual unsigned char vfunc_A0();
    /* func_09D631F8_stage019 */ virtual unsigned char vfunc_A4();
    /* func_09D63200_stage019 */ virtual int vfunc_A8();
    /* func_09D63210_stage019 */ virtual int vfunc_AC();
    /* func_09D63238_stage019 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63260_stage019 */ virtual unsigned char vfunc_B4();
    /* func_09D63288_stage019 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C04B8 */
struct Unk089C04B8 : public Unk09A4F060_0 {
    Unk089C04B8(); /* func_09D63080_stage020 */
    /* func_09D630B8_stage020 */ virtual ~Unk089C04B8();
    static void operator delete(void *); /* func_09D63160_stage020 */
    /* func_09D63118_stage020 */ virtual void vfunc_24();
    /* func_09D63150_stage020 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage020 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63178_stage020 */ virtual unsigned char vfunc_A0();
    /* func_09D63180_stage020 */ virtual unsigned char vfunc_A4();
    /* func_09D63188_stage020 */ virtual int vfunc_A8();
    /* func_09D63190_stage020 */ virtual int vfunc_AC();
    /* func_09D631B8_stage020 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E0_stage020 */ virtual unsigned char vfunc_B4();
    /* func_09D63208_stage020 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0574 */
struct Unk089C0574 : public Unk09A4F060_0 {
    Unk089C0574(); /* func_09D63080_stage021 */
    /* func_09D630B8_stage021 */ virtual ~Unk089C0574();
    static void operator delete(void *); /* func_09D633A0_stage021 */
    /* func_09D63118_stage021 */ virtual void vfunc_1C();
    /* func_09D63120_stage021 */ virtual void vfunc_20();
    /* func_09D632A0_stage021 */ virtual void vfunc_24();
    /* func_09D63358_stage021 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63368_stage021 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63388_stage021 */ virtual int vfunc_40();
    /* func_09D63390_stage021 */ virtual char *vfunc_44();
    /* func_09D633A8_stage021 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D633B8_stage021 */ virtual unsigned char vfunc_A0();
    /* func_09D633C0_stage021 */ virtual unsigned char vfunc_A4();
    /* func_09D633C8_stage021 */ virtual int vfunc_A8();
    /* func_09D633D0_stage021 */ virtual int vfunc_AC();
    /* func_09D633F8_stage021 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63420_stage021 */ virtual unsigned char vfunc_B4();
    /* func_09D63448_stage021 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0630 */
struct Unk089C0630 : public Unk09A4F060_0 {
    Unk089C0630(); /* func_09D63080_stage022 */
    /* func_09D630B8_stage022 */ virtual ~Unk089C0630();
    static void operator delete(void *); /* func_09D631A8_stage022 */
    /* func_09D63118_stage022 */ virtual void vfunc_24();
    /* func_09D63198_stage022 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage022 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage022 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage022 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage022 */ virtual int vfunc_A8();
    /* func_09D631D8_stage022 */ virtual int vfunc_AC();
    /* func_09D63200_stage022 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage022 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage022 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C06EC */
struct Unk089C06EC : public Unk09A4F060_0 {
    Unk089C06EC(); /* func_09D63080_stage023 */
    /* func_09D630B8_stage023 */ virtual ~Unk089C06EC();
    static void operator delete(void *); /* func_09D63200_stage023 */
    /* func_09D63118_stage023 */ virtual void vfunc_24();
    /* func_09D631F0_stage023 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63208_stage023 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63218_stage023 */ virtual unsigned char vfunc_A0();
    /* func_09D63220_stage023 */ virtual unsigned char vfunc_A4();
    /* func_09D63228_stage023 */ virtual int vfunc_A8();
    /* func_09D63230_stage023 */ virtual int vfunc_AC();
    /* func_09D63258_stage023 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63280_stage023 */ virtual unsigned char vfunc_B4();
    /* func_09D632A8_stage023 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C07A8 */
struct Unk089C07A8 : public Unk09A4F060_0 {
    Unk089C07A8(); /* func_09D63080_stage024 */
    /* func_09D630B8_stage024 */ virtual ~Unk089C07A8();
    static void operator delete(void *); /* func_09D63168_stage024 */
    /* func_09D63118_stage024 */ virtual void vfunc_24();
    /* func_09D63158_stage024 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage024 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage024 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage024 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage024 */ virtual int vfunc_A8();
    /* func_09D63198_stage024 */ virtual int vfunc_AC();
    /* func_09D631C0_stage024 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage024 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage024 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0864 */
struct Unk089C0864 : public Unk09A4F060_0 {
    Unk089C0864(); /* func_09D63080_stage025 */
    /* func_09D630B8_stage025 */ virtual ~Unk089C0864();
    static void operator delete(void *); /* func_09D631A8_stage025 */
    /* func_09D63118_stage025 */ virtual void vfunc_24();
    /* func_09D63198_stage025 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage025 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage025 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage025 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage025 */ virtual int vfunc_A8();
    /* func_09D631D8_stage025 */ virtual int vfunc_AC();
    /* func_09D63200_stage025 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage025 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage025 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0920 */
struct Unk089C0920 : public Unk09A4F060_0 {
    Unk089C0920(); /* func_09D63080_stage026 */
    /* func_09D630B8_stage026 */ virtual ~Unk089C0920();
    static void operator delete(void *); /* func_09D63198_stage026 */
    /* func_09D63118_stage026 */ virtual void vfunc_24();
    /* func_09D63188_stage026 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage026 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage026 */ virtual unsigned char vfunc_A0();
    /* func_09D631B8_stage026 */ virtual unsigned char vfunc_A4();
    /* func_09D631C0_stage026 */ virtual int vfunc_A8();
    /* func_09D631C8_stage026 */ virtual int vfunc_AC();
    /* func_09D631F0_stage026 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage026 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage026 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C09DC */
struct Unk089C09DC : public Unk09A4F060_0 {
    Unk089C09DC(); /* func_09D63080_stage027 */
    /* func_09D630B8_stage027 */ virtual ~Unk089C09DC();
    static void operator delete(void *); /* func_09D63168_stage027 */
    /* func_09D63118_stage027 */ virtual void vfunc_24();
    /* func_09D63158_stage027 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage027 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage027 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage027 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage027 */ virtual int vfunc_A8();
    /* func_09D63198_stage027 */ virtual int vfunc_AC();
    /* func_09D631C0_stage027 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage027 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage027 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0A98 */
struct Unk089C0A98 : public Unk09A4F060_0 {
    Unk089C0A98(); /* func_09D63080_stage028 */
    /* func_09D630B8_stage028 */ virtual ~Unk089C0A98();
    static void operator delete(void *); /* func_09D63220_stage028 */
    /* func_09D63118_stage028 */ virtual void vfunc_24();
    /* func_09D63210_stage028 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63228_stage028 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63238_stage028 */ virtual unsigned char vfunc_A0();
    /* func_09D63240_stage028 */ virtual unsigned char vfunc_A4();
    /* func_09D63248_stage028 */ virtual int vfunc_A8();
    /* func_09D63250_stage028 */ virtual int vfunc_AC();
    /* func_09D63278_stage028 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632A0_stage028 */ virtual unsigned char vfunc_B4();
    /* func_09D632C8_stage028 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0B54 */
struct Unk089C0B54 : public Unk09A4F060_0 {
    Unk089C0B54(); /* func_09D63080_stage029 */
    /* func_09D630B8_stage029 */ virtual ~Unk089C0B54();
    static void operator delete(void *); /* func_09D631E8_stage029 */
    /* func_09D63118_stage029 */ virtual void vfunc_24();
    /* func_09D631D8_stage029 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F0_stage029 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage029 */ virtual unsigned char vfunc_A0();
    /* func_09D63200_stage029 */ virtual unsigned char vfunc_A4();
    /* func_09D63210_stage029 */ virtual int vfunc_A8();
    /* func_09D63218_stage029 */ virtual int vfunc_AC();
    /* func_09D63240_stage029 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63268_stage029 */ virtual unsigned char vfunc_B4();
    /* func_09D63290_stage029 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0C10 */
struct Unk089C0C10 : public Unk09A4F060_0 {
    Unk089C0C10(); /* func_09D63080_stage030 */
    /* func_09D630B8_stage030 */ virtual ~Unk089C0C10();
    static void operator delete(void *); /* func_09D63190_stage030 */
    /* func_09D63118_stage030 */ virtual void vfunc_24();
    /* func_09D63180_stage030 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage030 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage030 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage030 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage030 */ virtual int vfunc_A8();
    /* func_09D631C0_stage030 */ virtual int vfunc_AC();
    /* func_09D631E8_stage030 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage030 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage030 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0CCC */
struct Unk089C0CCC : public Unk09A4F060_0 {
    Unk089C0CCC(); /* func_09D63080_stage031 */
    /* func_09D630B8_stage031 */ virtual ~Unk089C0CCC();
    static void operator delete(void *); /* func_09D63168_stage031 */
    /* func_09D63118_stage031 */ virtual void vfunc_24();
    /* func_09D63158_stage031 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage031 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage031 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage031 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage031 */ virtual int vfunc_A8();
    /* func_09D63198_stage031 */ virtual int vfunc_AC();
    /* func_09D631C0_stage031 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage031 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage031 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0D88 */
struct Unk089C0D88 : public Unk09A4F060_0 {
    Unk089C0D88(); /* func_09D63080_stage032 */
    /* func_09D630B8_stage032 */ virtual ~Unk089C0D88();
    static void operator delete(void *); /* func_09D631B8_stage032 */
    /* func_09D63118_stage032 */ virtual void vfunc_24();
    /* func_09D631A8_stage032 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage032 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage032 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage032 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage032 */ virtual int vfunc_A8();
    /* func_09D631E8_stage032 */ virtual int vfunc_AC();
    /* func_09D63210_stage032 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage032 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage032 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0E44 */
struct Unk089C0E44 : public Unk09A4F060_0 {
    Unk089C0E44(); /* func_09D63080_stage033 */
    /* func_09D630B8_stage033 */ virtual ~Unk089C0E44();
    static void operator delete(void *); /* func_09D63180_stage033 */
    /* func_09D63118_stage033 */ virtual void vfunc_24();
    /* func_09D63170_stage033 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage033 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage033 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage033 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage033 */ virtual int vfunc_A8();
    /* func_09D631B0_stage033 */ virtual int vfunc_AC();
    /* func_09D631D8_stage033 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage033 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage033 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0F00 */
struct Unk089C0F00 : public Unk09A4F060_0 {
    Unk089C0F00(); /* func_09D63080_stage034 */
    /* func_09D630B8_stage034 */ virtual ~Unk089C0F00();
    static void operator delete(void *); /* func_09D631A0_stage034 */
    /* func_09D63118_stage034 */ virtual void vfunc_24();
    /* func_09D63180_stage034 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63190_stage034 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D631A8_stage034 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage034 */ virtual unsigned char vfunc_A0();
    /* func_09D631C0_stage034 */ virtual unsigned char vfunc_A4();
    /* func_09D631C8_stage034 */ virtual int vfunc_A8();
    /* func_09D631D0_stage034 */ virtual int vfunc_AC();
    /* func_09D631F8_stage034 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63220_stage034 */ virtual unsigned char vfunc_B4();
    /* func_09D63248_stage034 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C0FBC */
struct Unk089C0FBC : public Unk09A4F060_0 {
    Unk089C0FBC(); /* func_09D63080_stage035 */
    /* func_09D630B8_stage035 */ virtual ~Unk089C0FBC();
    static void operator delete(void *); /* func_09D63178_stage035 */
    /* func_09D63118_stage035 */ virtual void vfunc_24();
    /* func_09D63158_stage035 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage035 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage035 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage035 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage035 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage035 */ virtual int vfunc_A8();
    /* func_09D631A8_stage035 */ virtual int vfunc_AC();
    /* func_09D631D0_stage035 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage035 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage035 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1078 */
struct Unk089C1078 : public Unk09A4F060_0 {
    Unk089C1078(); /* func_09D63080_stage036 */
    /* func_09D630B8_stage036 */ virtual ~Unk089C1078();
    static void operator delete(void *); /* func_09D63250_stage036 */
    /* func_09D63118_stage036 */ virtual void vfunc_24();
    /* func_09D63240_stage036 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63258_stage036 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63268_stage036 */ virtual unsigned char vfunc_A0();
    /* func_09D63270_stage036 */ virtual unsigned char vfunc_A4();
    /* func_09D63278_stage036 */ virtual int vfunc_A8();
    /* func_09D63280_stage036 */ virtual int vfunc_AC();
    /* func_09D632A8_stage036 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632D0_stage036 */ virtual unsigned char vfunc_B4();
    /* func_09D632F8_stage036 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1134 */
struct Unk089C1134 : public Unk09A4F060_0 {
    Unk089C1134(); /* func_09D63080_stage037 */
    /* func_09D630B8_stage037 */ virtual ~Unk089C1134();
    static void operator delete(void *); /* func_09D63178_stage037 */
    /* func_09D63118_stage037 */ virtual void vfunc_24();
    /* func_09D63158_stage037 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage037 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage037 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage037 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage037 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage037 */ virtual int vfunc_A8();
    /* func_09D631A8_stage037 */ virtual int vfunc_AC();
    /* func_09D631D0_stage037 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage037 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage037 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C11F0 */
struct Unk089C11F0 : public Unk09A4F060_0 {
    Unk089C11F0(); /* func_09D63080_stage038 */
    /* func_09D630B8_stage038 */ virtual ~Unk089C11F0();
    static void operator delete(void *); /* func_09D63168_stage038 */
    /* func_09D63118_stage038 */ virtual void vfunc_24();
    /* func_09D63158_stage038 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage038 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage038 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage038 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage038 */ virtual int vfunc_A8();
    /* func_09D63198_stage038 */ virtual int vfunc_AC();
    /* func_09D631C0_stage038 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage038 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage038 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C12AC */
struct Unk089C12AC : public Unk09A4F060_0 {
    Unk089C12AC(); /* func_09D63080_stage039 */
    /* func_09D630B8_stage039 */ virtual ~Unk089C12AC();
    static void operator delete(void *); /* func_09D63178_stage039 */
    /* func_09D63118_stage039 */ virtual void vfunc_24();
    /* func_09D63158_stage039 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage039 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage039 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage039 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D632E8_stage039 */ virtual unsigned char vfunc_A0();
    /* func_09D632F0_stage039 */ virtual unsigned char vfunc_A4();
    /* func_09D632F8_stage039 */ virtual int vfunc_A8();
    /* func_09D63300_stage039 */ virtual int vfunc_AC();
    /* func_09D63328_stage039 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63350_stage039 */ virtual unsigned char vfunc_B4();
    /* func_09D63378_stage039 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1368 */
struct Unk089C1368 : public Unk09A4F060_0 {
    Unk089C1368(); /* func_09D63080_stage040 */
    /* func_09D630B8_stage040 */ virtual ~Unk089C1368();
    static void operator delete(void *); /* func_09D63178_stage040 */
    /* func_09D63118_stage040 */ virtual void vfunc_24();
    /* func_09D63158_stage040 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage040 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage040 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage040 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage040 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage040 */ virtual int vfunc_A8();
    /* func_09D631A8_stage040 */ virtual int vfunc_AC();
    /* func_09D631D0_stage040 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage040 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage040 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1424 */
struct Unk089C1424 : public Unk09A4F060_0 {
    Unk089C1424(); /* func_09D63080_stage041 */
    /* func_09D630B8_stage041 */ virtual ~Unk089C1424();
    static void operator delete(void *); /* func_09D631F0_stage041 */
    /* func_09D63118_stage041 */ virtual void vfunc_24();
    /* func_09D631E0_stage041 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F8_stage041 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage041 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage041 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage041 */ virtual int vfunc_A8();
    /* func_09D63220_stage041 */ virtual int vfunc_AC();
    /* func_09D63248_stage041 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63270_stage041 */ virtual unsigned char vfunc_B4();
    /* func_09D63298_stage041 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C14E0 */
struct Unk089C14E0 : public Unk09A4F060_0 {
    Unk089C14E0(); /* func_09D63080_stage042 */
    /* func_09D630B8_stage042 */ virtual ~Unk089C14E0();
    static void operator delete(void *); /* func_09D63470_stage042 */
    /* func_09D63118_stage042 */ virtual void vfunc_24();
    /* func_09D63428_stage042 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63438_stage042 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63458_stage042 */ virtual int vfunc_40();
    /* func_09D63460_stage042 */ virtual char *vfunc_44();
    /* func_09D63478_stage042 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63488_stage042 */ virtual unsigned char vfunc_A0();
    /* func_09D63490_stage042 */ virtual unsigned char vfunc_A4();
    /* func_09D63498_stage042 */ virtual int vfunc_A8();
    /* func_09D634A0_stage042 */ virtual int vfunc_AC();
    /* func_09D634C8_stage042 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D634F0_stage042 */ virtual unsigned char vfunc_B4();
    /* func_09D63518_stage042 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C159C */
struct Unk089C159C : public Unk09A4F060_0 {
    Unk089C159C(); /* func_09D63080_stage043 */
    /* func_09D630B8_stage043 */ virtual ~Unk089C159C();
    static void operator delete(void *); /* func_09D63168_stage043 */
    /* func_09D63118_stage043 */ virtual void vfunc_24();
    /* func_09D63158_stage043 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage043 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage043 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage043 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage043 */ virtual int vfunc_A8();
    /* func_09D63198_stage043 */ virtual int vfunc_AC();
    /* func_09D631C0_stage043 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage043 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage043 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1658 */
struct Unk089C1658 : public Unk09A4F060_0 {
    Unk089C1658(); /* func_09D63080_stage044 */
    /* func_09D630B8_stage044 */ virtual ~Unk089C1658();
    static void operator delete(void *); /* func_09D63190_stage044 */
    /* func_09D63118_stage044 */ virtual void vfunc_24();
    /* func_09D63180_stage044 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage044 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage044 */ virtual unsigned char vfunc_A0();
    /* func_09D631A8_stage044 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage044 */ virtual int vfunc_A8();
    /* func_09D631C0_stage044 */ virtual int vfunc_AC();
    /* func_09D631E8_stage044 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage044 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage044 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1714 */
struct Unk089C1714 : public Unk09A4F060_0 {
    Unk089C1714(); /* func_09D63080_stage045 */
    /* func_09D630B8_stage045 */ virtual ~Unk089C1714();
    static void operator delete(void *); /* func_09D63168_stage045 */
    /* func_09D63118_stage045 */ virtual void vfunc_24();
    /* func_09D63158_stage045 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage045 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage045 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage045 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage045 */ virtual int vfunc_A8();
    /* func_09D63198_stage045 */ virtual int vfunc_AC();
    /* func_09D631C0_stage045 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage045 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage045 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* record of the drawing step of func_09D63610_stage046 */
typedef struct Unk089C17D0_98 {
    /* 0x00 */ unsigned char unk0;
    /* 0x01 */ unsigned char unk1;
    /* 0x02 */ unsigned char unk2;
    /* 0x03 */ char pad3[0x1];
    /* 0x04 */ unsigned char unk4[8];
    /* 0x0C */ float unkC;
    /* 0x10 */ float unk10;
    /* 0x14 */ float unk14;
    /* 0x18 */ float unk18;
} Unk089C17D0_98;

/* table D_089C17D0 */
struct Unk089C17D0 : public Unk09A4F060_0 {
    Unk089C17D0(); /* func_09D63080_stage046 */
    /* func_09D630B8_stage046 */ virtual ~Unk089C17D0();
    static void operator delete(void *); /* func_09D633C8_stage046 */
    /* 0x460 */ short unk460;
    /* func_09D63878_stage046 */ virtual void vfunc_1C();
    /* func_09D63888_stage046 */ virtual void vfunc_20();
    /* func_09D63118_stage046 */ virtual void vfunc_24();
    /* func_09D63380_stage046 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63390_stage046 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D633B0_stage046 */ virtual int vfunc_40();
    /* func_09D633B8_stage046 */ virtual char *vfunc_44();
    /* func_09D633D0_stage046 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D633E0_stage046 */ virtual void vfunc_50();
    /* func_09D63610_stage046 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D63AB8_stage046 */ virtual unsigned char vfunc_A0();
    /* func_09D63AC0_stage046 */ virtual unsigned char vfunc_A4();
    /* func_09D63AC8_stage046 */ virtual int vfunc_A8();
    /* func_09D63AD0_stage046 */ virtual int vfunc_AC();
    /* func_09D63AF8_stage046 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63B20_stage046 */ virtual unsigned char vfunc_B4();
    /* func_09D63B48_stage046 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C188C */
struct Unk089C188C : public Unk09A4F060_0 {
    Unk089C188C(); /* func_09D63080_stage047 */
    /* func_09D630B8_stage047 */ virtual ~Unk089C188C();
    static void operator delete(void *); /* func_09D63190_stage047 */
    /* func_09D63118_stage047 */ virtual void vfunc_24();
    /* func_09D63180_stage047 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage047 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage047 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage047 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage047 */ virtual int vfunc_A8();
    /* func_09D631C0_stage047 */ virtual int vfunc_AC();
    /* func_09D631E8_stage047 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage047 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage047 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1948 */
struct Unk089C1948 : public Unk09A4F060_0 {
    Unk089C1948(); /* func_09D63080_stage048 */
    /* func_09D630B8_stage048 */ virtual ~Unk089C1948();
    static void operator delete(void *); /* func_09D63238_stage048 */
    /* func_09D63118_stage048 */ virtual void vfunc_24();
    /* func_09D631F0_stage048 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63200_stage048 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63220_stage048 */ virtual int vfunc_40();
    /* func_09D63228_stage048 */ virtual char *vfunc_44();
    /* func_09D63240_stage048 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63250_stage048 */ virtual unsigned char vfunc_A0();
    /* func_09D63258_stage048 */ virtual unsigned char vfunc_A4();
    /* func_09D63260_stage048 */ virtual int vfunc_A8();
    /* func_09D63268_stage048 */ virtual int vfunc_AC();
    /* func_09D63290_stage048 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632B8_stage048 */ virtual unsigned char vfunc_B4();
    /* func_09D632E0_stage048 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1A04 */
struct Unk089C1A04 : public Unk09A4F060_0 {
    Unk089C1A04(); /* func_09D63080_stage049 */
    /* func_09D630B8_stage049 */ virtual ~Unk089C1A04();
    static void operator delete(void *); /* func_09D63180_stage049 */
    /* func_09D63118_stage049 */ virtual void vfunc_24();
    /* func_09D63170_stage049 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage049 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage049 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage049 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage049 */ virtual int vfunc_A8();
    /* func_09D631B0_stage049 */ virtual int vfunc_AC();
    /* func_09D631D8_stage049 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage049 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage049 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1AC0 */
struct Unk089C1AC0 : public Unk09A4F060_0 {
    Unk089C1AC0(); /* func_09D63080_stage050 */
    /* func_09D630B8_stage050 */ virtual ~Unk089C1AC0();
    static void operator delete(void *); /* func_09D63220_stage050 */
    /* func_09D63118_stage050 */ virtual void vfunc_24();
    /* func_09D631D8_stage050 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631E8_stage050 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63208_stage050 */ virtual int vfunc_40();
    /* func_09D63210_stage050 */ virtual char *vfunc_44();
    /* func_09D63228_stage050 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63238_stage050 */ virtual unsigned char vfunc_A0();
    /* func_09D63240_stage050 */ virtual unsigned char vfunc_A4();
    /* func_09D63248_stage050 */ virtual int vfunc_A8();
    /* func_09D63250_stage050 */ virtual int vfunc_AC();
    /* func_09D63278_stage050 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632A0_stage050 */ virtual unsigned char vfunc_B4();
    /* func_09D632C8_stage050 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1B7C */
struct Unk089C1B7C : public Unk09A4F060_0 {
    Unk089C1B7C(); /* func_09D63080_stage051 */
    /* func_09D630B8_stage051 */ virtual ~Unk089C1B7C();
    static void operator delete(void *); /* func_09D63218_stage051 */
    /* func_09D63118_stage051 */ virtual void vfunc_24();
    /* func_09D63208_stage051 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage051 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63230_stage051 */ virtual unsigned char vfunc_A0();
    /* func_09D63238_stage051 */ virtual unsigned char vfunc_A4();
    /* func_09D63240_stage051 */ virtual int vfunc_A8();
    /* func_09D63248_stage051 */ virtual int vfunc_AC();
    /* func_09D63270_stage051 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage051 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage051 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1C38 */
struct Unk089C1C38 : public Unk09A4F060_0 {
    Unk089C1C38(); /* func_09D63080_stage052 */
    /* func_09D630B8_stage052 */ virtual ~Unk089C1C38();
    static void operator delete(void *); /* func_09D631F8_stage052 */
    /* func_09D63118_stage052 */ virtual void vfunc_24();
    /* func_09D631B0_stage052 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage052 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage052 */ virtual int vfunc_40();
    /* func_09D631E8_stage052 */ virtual char *vfunc_44();
    /* func_09D63200_stage052 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage052 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage052 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage052 */ virtual int vfunc_A8();
    /* func_09D63228_stage052 */ virtual int vfunc_AC();
    /* func_09D63250_stage052 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage052 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage052 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1CF4 */
struct Unk089C1CF4 : public Unk09A4F060_0 {
    Unk089C1CF4(); /* func_09D63080_stage053 */
    /* func_09D630B8_stage053 */ virtual ~Unk089C1CF4();
    static void operator delete(void *); /* func_09D63168_stage053 */
    /* func_09D63118_stage053 */ virtual void vfunc_24();
    /* func_09D63158_stage053 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage053 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage053 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage053 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage053 */ virtual int vfunc_A8();
    /* func_09D63198_stage053 */ virtual int vfunc_AC();
    /* func_09D631C0_stage053 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage053 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage053 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1DB0 */
struct Unk089C1DB0 : public Unk09A4F060_0 {
    Unk089C1DB0(); /* func_09D63080_stage054 */
    /* func_09D630B8_stage054 */ virtual ~Unk089C1DB0();
    static void operator delete(void *); /* func_09D63168_stage054 */
    /* func_09D63118_stage054 */ virtual void vfunc_24();
    /* func_09D63158_stage054 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage054 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage054 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage054 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage054 */ virtual int vfunc_A8();
    /* func_09D63198_stage054 */ virtual int vfunc_AC();
    /* func_09D631C0_stage054 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage054 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage054 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1E6C */
struct Unk089C1E6C : public Unk09A4F060_0 {
    Unk089C1E6C(); /* func_09D63080_stage055 */
    /* func_09D630B8_stage055 */ virtual ~Unk089C1E6C();
    static void operator delete(void *); /* func_09D63168_stage055 */
    /* func_09D63118_stage055 */ virtual void vfunc_24();
    /* func_09D63158_stage055 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage055 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage055 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage055 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage055 */ virtual int vfunc_A8();
    /* func_09D63198_stage055 */ virtual int vfunc_AC();
    /* func_09D631C0_stage055 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage055 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage055 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1F28 */
struct Unk089C1F28 : public Unk09A4F060_0 {
    Unk089C1F28(); /* func_09D63080_stage056 */
    /* func_09D630B8_stage056 */ virtual ~Unk089C1F28();
    static void operator delete(void *); /* func_09D63180_stage056 */
    /* func_09D63118_stage056 */ virtual void vfunc_24();
    /* func_09D63170_stage056 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage056 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage056 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage056 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage056 */ virtual int vfunc_A8();
    /* func_09D631B0_stage056 */ virtual int vfunc_AC();
    /* func_09D631D8_stage056 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage056 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage056 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C1FE4 */
struct Unk089C1FE4 : public Unk09A4F060_0 {
    Unk089C1FE4(); /* func_09D63080_stage057 */
    /* func_09D630B8_stage057 */ virtual ~Unk089C1FE4();
    static void operator delete(void *); /* func_09D631A8_stage057 */
    /* func_09D63118_stage057 */ virtual void vfunc_24();
    /* func_09D63198_stage057 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage057 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage057 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage057 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage057 */ virtual int vfunc_A8();
    /* func_09D631D8_stage057 */ virtual int vfunc_AC();
    /* func_09D63200_stage057 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage057 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage057 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C20A0 */
struct Unk089C20A0 : public Unk09A4F060_0 {
    Unk089C20A0(); /* func_09D63080_stage058 */
    /* func_09D630B8_stage058 */ virtual ~Unk089C20A0();
    static void operator delete(void *); /* func_09D63248_stage058 */
    /* func_09D63118_stage058 */ virtual void vfunc_24();
    /* func_09D63238_stage058 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63250_stage058 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage058 */ virtual unsigned char vfunc_A0();
    /* func_09D63268_stage058 */ virtual unsigned char vfunc_A4();
    /* func_09D63270_stage058 */ virtual int vfunc_A8();
    /* func_09D63278_stage058 */ virtual int vfunc_AC();
    /* func_09D632A0_stage058 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C8_stage058 */ virtual unsigned char vfunc_B4();
    /* func_09D632F0_stage058 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C215C */
struct Unk089C215C : public Unk09A4F060_0 {
    Unk089C215C(); /* func_09D63080_stage059 */
    /* func_09D630B8_stage059 */ virtual ~Unk089C215C();
    static void operator delete(void *); /* func_09D63168_stage059 */
    /* func_09D63118_stage059 */ virtual void vfunc_24();
    /* func_09D63158_stage059 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage059 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage059 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage059 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage059 */ virtual int vfunc_A8();
    /* func_09D63198_stage059 */ virtual int vfunc_AC();
    /* func_09D631C0_stage059 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage059 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage059 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2218 */
struct Unk089C2218 : public Unk09A4F060_0 {
    Unk089C2218(); /* func_09D63080_stage060 */
    /* func_09D630B8_stage060 */ virtual ~Unk089C2218();
    static void operator delete(void *); /* func_09D63168_stage060 */
    /* func_09D63118_stage060 */ virtual void vfunc_24();
    /* func_09D63158_stage060 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage060 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage060 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage060 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage060 */ virtual int vfunc_A8();
    /* func_09D63198_stage060 */ virtual int vfunc_AC();
    /* func_09D631C0_stage060 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage060 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage060 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C22D4 */
struct Unk089C22D4 : public Unk09A4F060_0 {
    Unk089C22D4(); /* func_09D63080_stage061 */
    /* func_09D630B8_stage061 */ virtual ~Unk089C22D4();
    static void operator delete(void *); /* func_09D63168_stage061 */
    /* func_09D63118_stage061 */ virtual void vfunc_24();
    /* func_09D63158_stage061 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage061 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage061 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage061 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage061 */ virtual int vfunc_A8();
    /* func_09D63198_stage061 */ virtual int vfunc_AC();
    /* func_09D631C0_stage061 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage061 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage061 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2390 */
struct Unk089C2390 : public Unk09A4F060_0 {
    Unk089C2390(); /* func_09D63080_stage062 */
    /* func_09D630B8_stage062 */ virtual ~Unk089C2390();
    static void operator delete(void *); /* func_09D63190_stage062 */
    /* func_09D63118_stage062 */ virtual void vfunc_24();
    /* func_09D63180_stage062 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage062 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage062 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage062 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage062 */ virtual int vfunc_A8();
    /* func_09D631C0_stage062 */ virtual int vfunc_AC();
    /* func_09D631E8_stage062 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage062 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage062 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C244C */
struct Unk089C244C : public Unk09A4F060_0 {
    Unk089C244C(); /* func_09D63080_stage063 */
    /* func_09D630B8_stage063 */ virtual ~Unk089C244C();
    static void operator delete(void *); /* func_09D63190_stage063 */
    /* func_09D63118_stage063 */ virtual void vfunc_24();
    /* func_09D63180_stage063 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage063 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage063 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage063 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage063 */ virtual int vfunc_A8();
    /* func_09D631C0_stage063 */ virtual int vfunc_AC();
    /* func_09D631E8_stage063 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage063 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage063 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2508 */
struct Unk089C2508 : public Unk09A4F060_0 {
    Unk089C2508(); /* func_09D63080_stage064 */
    /* func_09D630B8_stage064 */ virtual ~Unk089C2508();
    static void operator delete(void *); /* func_09D631D0_stage064 */
    /* func_09D63118_stage064 */ virtual void vfunc_24();
    /* func_09D631C0_stage064 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631D8_stage064 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E8_stage064 */ virtual unsigned char vfunc_A0();
    /* func_09D631F0_stage064 */ virtual unsigned char vfunc_A4();
    /* func_09D631F8_stage064 */ virtual int vfunc_A8();
    /* func_09D63200_stage064 */ virtual int vfunc_AC();
    /* func_09D63228_stage064 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63250_stage064 */ virtual unsigned char vfunc_B4();
    /* func_09D63278_stage064 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C25C4 */
struct Unk089C25C4 : public Unk09A4F060_0 {
    Unk089C25C4(); /* func_09D63080_stage065 */
    /* func_09D630B8_stage065 */ virtual ~Unk089C25C4();
    static void operator delete(void *); /* func_09D63218_stage065 */
    /* func_09D63118_stage065 */ virtual void vfunc_24();
    /* func_09D63208_stage065 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage065 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63230_stage065 */ virtual unsigned char vfunc_A0();
    /* func_09D63238_stage065 */ virtual unsigned char vfunc_A4();
    /* func_09D63240_stage065 */ virtual int vfunc_A8();
    /* func_09D63248_stage065 */ virtual int vfunc_AC();
    /* func_09D63270_stage065 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage065 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage065 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2680 */
struct Unk089C2680 : public Unk09A4F060_0 {
    Unk089C2680(); /* func_09D63080_stage066 */
    /* func_09D630B8_stage066 */ virtual ~Unk089C2680();
    static void operator delete(void *); /* func_09D63258_stage066 */
    /* func_09D63118_stage066 */ virtual void vfunc_24();
    /* func_09D63248_stage066 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63260_stage066 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63270_stage066 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D63330_stage066 */ virtual unsigned char vfunc_A0();
    /* func_09D63338_stage066 */ virtual unsigned char vfunc_A4();
    /* func_09D63340_stage066 */ virtual int vfunc_A8();
    /* func_09D63348_stage066 */ virtual int vfunc_AC();
    /* func_09D63370_stage066 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63398_stage066 */ virtual unsigned char vfunc_B4();
    /* func_09D633C0_stage066 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C273C */
struct Unk089C273C : public Unk09A4F060_0 {
    Unk089C273C(); /* func_09D63080_stage067 */
    /* func_09D630B8_stage067 */ virtual ~Unk089C273C();
    static void operator delete(void *); /* func_09D63218_stage067 */
    /* func_09D63118_stage067 */ virtual void vfunc_24();
    /* func_09D63208_stage067 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage067 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63238_stage067 */ virtual unsigned char vfunc_A0();
    /* func_09D63230_stage067 */ virtual unsigned char vfunc_A4();
    /* func_09D63240_stage067 */ virtual int vfunc_A8();
    /* func_09D63248_stage067 */ virtual int vfunc_AC();
    /* func_09D63270_stage067 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage067 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage067 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C27F8 */
struct Unk089C27F8 : public Unk09A4F060_0 {
    Unk089C27F8(); /* func_09D63080_stage068 */
    /* func_09D630B8_stage068 */ virtual ~Unk089C27F8();
    static void operator delete(void *); /* func_09D63208_stage068 */
    /* func_09D63118_stage068 */ virtual void vfunc_24();
    /* func_09D631C0_stage068 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631D0_stage068 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631F0_stage068 */ virtual int vfunc_40();
    /* func_09D631F8_stage068 */ virtual char *vfunc_44();
    /* func_09D63210_stage068 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage068 */ virtual unsigned char vfunc_A0();
    /* func_09D63228_stage068 */ virtual unsigned char vfunc_A4();
    /* func_09D63230_stage068 */ virtual int vfunc_A8();
    /* func_09D63238_stage068 */ virtual int vfunc_AC();
    /* func_09D63260_stage068 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63288_stage068 */ virtual unsigned char vfunc_B4();
    /* func_09D632B0_stage068 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C28B4 */
struct Unk089C28B4 : public Unk09A4F060_0 {
    Unk089C28B4(); /* func_09D63080_stage069 */
    /* func_09D630B8_stage069 */ virtual ~Unk089C28B4();
    static void operator delete(void *); /* func_09D631A0_stage069 */
    /* func_09D63118_stage069 */ virtual void vfunc_24();
    /* func_09D63190_stage069 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage069 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage069 */ virtual unsigned char vfunc_A0();
    /* func_09D631C0_stage069 */ virtual unsigned char vfunc_A4();
    /* func_09D631C8_stage069 */ virtual int vfunc_A8();
    /* func_09D631D0_stage069 */ virtual int vfunc_AC();
    /* func_09D631F8_stage069 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63220_stage069 */ virtual unsigned char vfunc_B4();
    /* func_09D63248_stage069 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2970 */
struct Unk089C2970 : public Unk09A4F060_0 {
    Unk089C2970(); /* func_09D63080_stage070 */
    /* func_09D630B8_stage070 */ virtual ~Unk089C2970();
    static void operator delete(void *); /* func_09D63180_stage070 */
    /* func_09D63118_stage070 */ virtual void vfunc_24();
    /* func_09D63170_stage070 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage070 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A0_stage070 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage070 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage070 */ virtual int vfunc_A8();
    /* func_09D631B0_stage070 */ virtual int vfunc_AC();
    /* func_09D631D8_stage070 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage070 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage070 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2A2C */
struct Unk089C2A2C : public Unk09A4F060_0 {
    Unk089C2A2C(); /* func_09D63080_stage071 */
    /* func_09D630B8_stage071 */ virtual ~Unk089C2A2C();
    static void operator delete(void *); /* func_09D631C0_stage071 */
    /* func_09D63118_stage071 */ virtual void vfunc_24();
    /* func_09D631B0_stage071 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage071 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E0_stage071 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage071 */ virtual unsigned char vfunc_A4();
    /* func_09D631E8_stage071 */ virtual int vfunc_A8();
    /* func_09D631F0_stage071 */ virtual int vfunc_AC();
    /* func_09D63218_stage071 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage071 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage071 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2AE8 */
struct Unk089C2AE8 : public Unk09A4F060_0 {
    Unk089C2AE8(); /* func_09D63080_stage072 */
    /* func_09D630B8_stage072 */ virtual ~Unk089C2AE8();
    static void operator delete(void *); /* func_09D63218_stage072 */
    /* func_09D63118_stage072 */ virtual void vfunc_24();
    /* func_09D63208_stage072 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage072 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63238_stage072 */ virtual unsigned char vfunc_A0();
    /* func_09D63230_stage072 */ virtual unsigned char vfunc_A4();
    /* func_09D63240_stage072 */ virtual int vfunc_A8();
    /* func_09D63248_stage072 */ virtual int vfunc_AC();
    /* func_09D63270_stage072 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage072 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage072 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2BA4 */
struct Unk089C2BA4 : public Unk09A4F060_0 {
    Unk089C2BA4(); /* func_09D63080_stage073 */
    /* func_09D630B8_stage073 */ virtual ~Unk089C2BA4();
    static void operator delete(void *); /* func_09D63178_stage073 */
    /* func_09D63118_stage073 */ virtual void vfunc_24();
    /* func_09D63168_stage073 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage073 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage073 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage073 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage073 */ virtual int vfunc_A8();
    /* func_09D631A8_stage073 */ virtual int vfunc_AC();
    /* func_09D631D0_stage073 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage073 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage073 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2C60 */
struct Unk089C2C60 : public Unk09A4F060_0 {
    Unk089C2C60(); /* func_09D63080_stage074 */
    /* func_09D630B8_stage074 */ virtual ~Unk089C2C60();
    static void operator delete(void *); /* func_09D63168_stage074 */
    /* func_09D63118_stage074 */ virtual void vfunc_24();
    /* func_09D63158_stage074 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage074 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage074 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage074 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage074 */ virtual int vfunc_A8();
    /* func_09D63198_stage074 */ virtual int vfunc_AC();
    /* func_09D631C0_stage074 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage074 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage074 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2D1C */
struct Unk089C2D1C : public Unk09A4F060_0 {
    Unk089C2D1C(); /* func_09D63080_stage075 */
    /* func_09D630B8_stage075 */ virtual ~Unk089C2D1C();
    static void operator delete(void *); /* func_09D631C0_stage075 */
    /* func_09D63118_stage075 */ virtual void vfunc_24();
    /* func_09D631B0_stage075 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage075 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E0_stage075 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage075 */ virtual unsigned char vfunc_A4();
    /* func_09D631E8_stage075 */ virtual int vfunc_A8();
    /* func_09D631F0_stage075 */ virtual int vfunc_AC();
    /* func_09D63218_stage075 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage075 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage075 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2DD8 */
struct Unk089C2DD8 : public Unk09A4F060_0 {
    Unk089C2DD8(); /* func_09D63080_stage076 */
    /* func_09D630B8_stage076 */ virtual ~Unk089C2DD8();
    static void operator delete(void *); /* func_09D63130_stage076 */
    /* func_09D63118_stage076 */ virtual void vfunc_24();
    /* func_09D63120_stage076 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage076 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage076 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage076 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage076 */ virtual int vfunc_A8();
    /* func_09D63160_stage076 */ virtual int vfunc_AC();
    /* func_09D63188_stage076 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage076 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage076 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2E94 */
struct Unk089C2E94 : public Unk09A4F060_0 {
    Unk089C2E94(); /* func_09D63080_stage077 */
    /* func_09D630B8_stage077 */ virtual ~Unk089C2E94();
    static void operator delete(void *); /* func_09D63130_stage077 */
    /* func_09D63118_stage077 */ virtual void vfunc_24();
    /* func_09D63120_stage077 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage077 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage077 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage077 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage077 */ virtual int vfunc_A8();
    /* func_09D63160_stage077 */ virtual int vfunc_AC();
    /* func_09D63188_stage077 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage077 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage077 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C2F50 */
struct Unk089C2F50 : public Unk09A4F060_0 {
    Unk089C2F50(); /* func_09D63080_stage078 */
    /* func_09D630B8_stage078 */ virtual ~Unk089C2F50();
    static void operator delete(void *); /* func_09D63178_stage078 */
    /* func_09D63118_stage078 */ virtual void vfunc_24();
    /* func_09D63168_stage078 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage078 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage078 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage078 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage078 */ virtual int vfunc_A8();
    /* func_09D631A8_stage078 */ virtual int vfunc_AC();
    /* func_09D631D0_stage078 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage078 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage078 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C300C */
struct Unk089C300C : public Unk09A4F060_0 {
    Unk089C300C(); /* func_09D63080_stage079 */
    /* func_09D630B8_stage079 */ virtual ~Unk089C300C();
    static void operator delete(void *); /* func_09D63178_stage079 */
    /* func_09D63118_stage079 */ virtual void vfunc_24();
    /* func_09D63168_stage079 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage079 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage079 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage079 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage079 */ virtual int vfunc_A8();
    /* func_09D631A8_stage079 */ virtual int vfunc_AC();
    /* func_09D631D0_stage079 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage079 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage079 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* record of the drawing step of func_09D63290_stage080 */
typedef struct Unk089C30C8_98 {
    /* 0x0 */ short unk0;
    /* 0x2 */ unsigned short unk2;
    /* 0x4 */ unsigned short unk4;
    /* 0x6 */ char pad6[0x2];
    /* 0x8 */ char *unk8;
} Unk089C30C8_98;

/* table D_089C30C8 */
struct Unk089C30C8 : public Unk09A4F060_0 {
    Unk089C30C8(); /* func_09D63080_stage080 */
    /* func_09D630C8_stage080 */ virtual ~Unk089C30C8();
    static void operator delete(void *); /* func_09D631A0_stage080 */
    /* 0x460 */ short unk460[2];
    /* 0x464 */ short unk464[2];
    /* func_09D63128_stage080 */ virtual void vfunc_24();
    /* func_09D63190_stage080 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage080 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage080 */ virtual void vfunc_50();
    /* func_09D63290_stage080 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D63418_stage080 */ virtual unsigned char vfunc_A0();
    /* func_09D63420_stage080 */ virtual unsigned char vfunc_A4();
    /* func_09D63428_stage080 */ virtual int vfunc_A8();
    /* func_09D63430_stage080 */ virtual int vfunc_AC();
    /* func_09D63458_stage080 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63480_stage080 */ virtual unsigned char vfunc_B4();
    /* func_09D634A8_stage080 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3184 */
struct Unk089C3184 : public Unk09A4F060_0 {
    Unk089C3184(); /* func_09D63080_stage081 */
    /* func_09D630B8_stage081 */ virtual ~Unk089C3184();
    static void operator delete(void *); /* func_09D63190_stage081 */
    /* func_09D63118_stage081 */ virtual void vfunc_24();
    /* func_09D63180_stage081 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage081 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage081 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage081 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage081 */ virtual int vfunc_A8();
    /* func_09D631C0_stage081 */ virtual int vfunc_AC();
    /* func_09D631E8_stage081 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage081 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage081 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3240 */
struct Unk089C3240 : public Unk09A4F060_0 {
    Unk089C3240(); /* func_09D63080_stage082 */
    /* func_09D630B8_stage082 */ virtual ~Unk089C3240();
    static void operator delete(void *); /* func_09D63508_stage082 */
    /* func_09D63118_stage082 */ virtual void vfunc_1C();
    /* func_09D63120_stage082 */ virtual void vfunc_20();
    /* func_09D63348_stage082 */ virtual void vfunc_24();
    /* func_09D634F8_stage082 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63510_stage082 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63520_stage082 */ virtual unsigned char vfunc_A0();
    /* func_09D63528_stage082 */ virtual unsigned char vfunc_A4();
    /* func_09D63530_stage082 */ virtual int vfunc_A8();
    /* func_09D63538_stage082 */ virtual int vfunc_AC();
    /* func_09D63560_stage082 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63588_stage082 */ virtual unsigned char vfunc_B4();
    /* func_09D635B0_stage082 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C32FC */
struct Unk089C32FC : public Unk09A4F060_0 {
    Unk089C32FC(); /* func_09D63080_stage083 */
    /* func_09D630B8_stage083 */ virtual ~Unk089C32FC();
    static void operator delete(void *); /* func_09D63130_stage083 */
    /* func_09D63118_stage083 */ virtual void vfunc_24();
    /* func_09D63120_stage083 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage083 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage083 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage083 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage083 */ virtual int vfunc_A8();
    /* func_09D63160_stage083 */ virtual int vfunc_AC();
    /* func_09D63188_stage083 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage083 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage083 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C33B8 */
struct Unk089C33B8 : public Unk09A4F060_0 {
    Unk089C33B8(); /* func_09D63080_stage084 */
    /* func_09D630B8_stage084 */ virtual ~Unk089C33B8();
    static void operator delete(void *); /* func_09D63130_stage084 */
    /* func_09D63118_stage084 */ virtual void vfunc_24();
    /* func_09D63120_stage084 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage084 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage084 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage084 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage084 */ virtual int vfunc_A8();
    /* func_09D63160_stage084 */ virtual int vfunc_AC();
    /* func_09D63188_stage084 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage084 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage084 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3474 */
struct Unk089C3474 : public Unk09A4F060_0 {
    Unk089C3474(); /* func_09D63080_stage085 */
    /* func_09D630B8_stage085 */ virtual ~Unk089C3474();
    static void operator delete(void *); /* func_09D632F0_stage085 */
    /* func_09D63118_stage085 */ virtual void vfunc_24();
    /* func_09D632E0_stage085 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D632F8_stage085 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63308_stage085 */ virtual unsigned char vfunc_A0();
    /* func_09D63310_stage085 */ virtual unsigned char vfunc_A4();
    /* func_09D63318_stage085 */ virtual int vfunc_A8();
    /* func_09D63320_stage085 */ virtual int vfunc_AC();
    /* func_09D63348_stage085 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63370_stage085 */ virtual unsigned char vfunc_B4();
    /* func_09D63398_stage085 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3530 */
struct Unk089C3530 : public Unk09A4F060_0 {
    Unk089C3530(); /* func_09D63080_stage086 */
    /* func_09D630B8_stage086 */ virtual ~Unk089C3530();
    static void operator delete(void *); /* func_09D63130_stage086 */
    /* func_09D63118_stage086 */ virtual void vfunc_24();
    /* func_09D63120_stage086 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage086 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage086 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage086 */ virtual int vfunc_A8();
    /* func_09D63150_stage086 */ virtual int vfunc_AC();
    /* func_09D63178_stage086 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage086 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage086 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C35EC */
struct Unk089C35EC : public Unk09A4F060_0 {
    Unk089C35EC(); /* func_09D63080_stage087 */
    /* func_09D630B8_stage087 */ virtual ~Unk089C35EC();
    static void operator delete(void *); /* func_09D63130_stage087 */
    /* func_09D63118_stage087 */ virtual void vfunc_24();
    /* func_09D63120_stage087 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage087 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage087 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage087 */ virtual int vfunc_A8();
    /* func_09D63150_stage087 */ virtual int vfunc_AC();
    /* func_09D63178_stage087 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage087 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage087 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C36A8 */
struct Unk089C36A8 : public Unk09A4F060_0 {
    Unk089C36A8(); /* func_09D63080_stage088 */
    /* func_09D630B8_stage088 */ virtual ~Unk089C36A8();
    static void operator delete(void *); /* func_09D63140_stage088 */
    /* func_09D63118_stage088 */ virtual void vfunc_24();
    /* func_09D63120_stage088 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage088 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63148_stage088 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63158_stage088 */ virtual unsigned char vfunc_A0();
    /* func_09D63160_stage088 */ virtual unsigned char vfunc_A4();
    /* func_09D63168_stage088 */ virtual int vfunc_A8();
    /* func_09D63170_stage088 */ virtual int vfunc_AC();
    /* func_09D63198_stage088 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631C0_stage088 */ virtual unsigned char vfunc_B4();
    /* func_09D631E8_stage088 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3764 */
struct Unk089C3764 : public Unk09A4F060_0 {
    Unk089C3764(); /* func_09D63080_stage089 */
    /* func_09D630B8_stage089 */ virtual ~Unk089C3764();
    static void operator delete(void *); /* func_09D63208_stage089 */
    /* func_09D63118_stage089 */ virtual void vfunc_24();
    /* func_09D63180_stage089 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63190_stage089 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D631D8_stage089 */ virtual signed char vfunc_30(int);
    /* func_09D63210_stage089 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage089 */ virtual unsigned char vfunc_A0();
    /* func_09D63228_stage089 */ virtual unsigned char vfunc_A4();
    /* func_09D63230_stage089 */ virtual int vfunc_A8();
    /* func_09D63238_stage089 */ virtual int vfunc_AC();
    /* func_09D63260_stage089 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63288_stage089 */ virtual unsigned char vfunc_B4();
    /* func_09D632B0_stage089 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3820 */
struct Unk089C3820 : public Unk09A4F060_0 {
    Unk089C3820(); /* func_09D63080_stage090 */
    /* func_09D630B8_stage090 */ virtual ~Unk089C3820();
    static void operator delete(void *); /* func_09D631B8_stage090 */
    /* func_09D63118_stage090 */ virtual void vfunc_24();
    /* func_09D631A8_stage090 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage090 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage090 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage090 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage090 */ virtual int vfunc_A8();
    /* func_09D631E8_stage090 */ virtual int vfunc_AC();
    /* func_09D63210_stage090 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage090 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage090 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C38DC */
struct Unk089C38DC : public Unk09A4F060_0 {
    Unk089C38DC(); /* func_09D63080_stage091 */
    /* func_09D630B8_stage091 */ virtual ~Unk089C38DC();
    static void operator delete(void *); /* func_09D63218_stage091 */
    /* func_09D63118_stage091 */ virtual void vfunc_24();
    /* func_09D63208_stage091 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage091 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63230_stage091 */ virtual unsigned char vfunc_A0();
    /* func_09D63238_stage091 */ virtual unsigned char vfunc_A4();
    /* func_09D63240_stage091 */ virtual int vfunc_A8();
    /* func_09D63248_stage091 */ virtual int vfunc_AC();
    /* func_09D63270_stage091 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage091 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage091 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3998 */
struct Unk089C3998 : public Unk09A4F060_0 {
    Unk089C3998(); /* func_09D63080_stage092 */
    /* func_09D630B8_stage092 */ virtual ~Unk089C3998();
    static void operator delete(void *); /* func_09D63168_stage092 */
    /* func_09D63118_stage092 */ virtual void vfunc_24();
    /* func_09D63158_stage092 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage092 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage092 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage092 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage092 */ virtual int vfunc_A8();
    /* func_09D63198_stage092 */ virtual int vfunc_AC();
    /* func_09D631C0_stage092 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage092 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage092 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3A54 */
struct Unk089C3A54 : public Unk09A4F060_0 {
    Unk089C3A54(); /* func_09D63080_stage093 */
    /* func_09D630B8_stage093 */ virtual ~Unk089C3A54();
    static void operator delete(void *); /* func_09D63130_stage093 */
    /* func_09D63118_stage093 */ virtual void vfunc_24();
    /* func_09D63120_stage093 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage093 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage093 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage093 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage093 */ virtual int vfunc_A8();
    /* func_09D63160_stage093 */ virtual int vfunc_AC();
    /* func_09D63188_stage093 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage093 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage093 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3B10 */
struct Unk089C3B10 : public Unk09A4F060_0 {
    Unk089C3B10(); /* func_09D63080_stage094 */
    /* func_09D630B8_stage094 */ virtual ~Unk089C3B10();
    static void operator delete(void *); /* func_09D63190_stage094 */
    /* func_09D63118_stage094 */ virtual void vfunc_24();
    /* func_09D63180_stage094 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage094 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage094 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage094 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage094 */ virtual int vfunc_A8();
    /* func_09D631C0_stage094 */ virtual int vfunc_AC();
    /* func_09D631E8_stage094 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage094 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage094 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3BCC */
struct Unk089C3BCC : public Unk09A4F060_0 {
    Unk089C3BCC(); /* func_09D63080_stage095 */
    /* func_09D630B8_stage095 */ virtual ~Unk089C3BCC();
    static void operator delete(void *); /* func_09D63130_stage095 */
    /* func_09D63118_stage095 */ virtual void vfunc_24();
    /* func_09D63120_stage095 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage095 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage095 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage095 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage095 */ virtual int vfunc_A8();
    /* func_09D63160_stage095 */ virtual int vfunc_AC();
    /* func_09D63188_stage095 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage095 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage095 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3C88 */
struct Unk089C3C88 : public Unk09A4F060_0 {
    Unk089C3C88(); /* func_09D63080_stage096 */
    /* func_09D630B8_stage096 */ virtual ~Unk089C3C88();
    static void operator delete(void *); /* func_09D63190_stage096 */
    /* func_09D63118_stage096 */ virtual void vfunc_24();
    /* func_09D63180_stage096 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage096 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage096 */ virtual unsigned char vfunc_A0();
    /* func_09D631A8_stage096 */ virtual unsigned char vfunc_A4();
    /* func_09D631B0_stage096 */ virtual int vfunc_A8();
    /* func_09D631C8_stage096 */ virtual int vfunc_AC();
    /* func_09D631F0_stage096 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage096 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage096 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3D44 */
struct Unk089C3D44 : public Unk09A4F060_0 {
    Unk089C3D44(); /* func_09D63080_stage097 */
    /* func_09D630B8_stage097 */ virtual ~Unk089C3D44();
    static void operator delete(void *); /* func_09D63298_stage097 */
    /* 0x460 */ unsigned char unk460;
    /* func_09D63118_stage097 */ virtual void vfunc_24();
    /* func_09D63288_stage097 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63360_stage097 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632A0_stage097 */ virtual void vfunc_50();
    /* func_09D63388_stage097 */ virtual unsigned char vfunc_A0();
    /* func_09D63370_stage097 */ virtual unsigned char vfunc_A4();
    /* func_09D63378_stage097 */ virtual int vfunc_A8();
    /* func_09D63390_stage097 */ virtual int vfunc_AC();
    /* func_09D633B8_stage097 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D633E0_stage097 */ virtual unsigned char vfunc_B4();
    /* func_09D63408_stage097 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3E00 */
struct Unk089C3E00 : public Unk09A4F060_0 {
    Unk089C3E00(); /* func_09D63080_stage098 */
    /* func_09D630B8_stage098 */ virtual ~Unk089C3E00();
    static void operator delete(void *); /* func_09D63130_stage098 */
    /* func_09D63118_stage098 */ virtual void vfunc_24();
    /* func_09D63120_stage098 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage098 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage098 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage098 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage098 */ virtual int vfunc_A8();
    /* func_09D63160_stage098 */ virtual int vfunc_AC();
    /* func_09D63188_stage098 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage098 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage098 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3EBC */
struct Unk089C3EBC : public Unk09A4F060_0 {
    Unk089C3EBC(); /* func_09D63080_stage099 */
    /* func_09D630B8_stage099 */ virtual ~Unk089C3EBC();
    static void operator delete(void *); /* func_09D63248_stage099 */
    /* func_09D63118_stage099 */ virtual void vfunc_24();
    /* func_09D63238_stage099 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63200_stage099 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63220_stage099 */ virtual int vfunc_40();
    /* func_09D63228_stage099 */ virtual char *vfunc_44();
    /* func_09D63250_stage099 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage099 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D632C8_stage099 */ virtual unsigned char vfunc_A0();
    /* func_09D632D0_stage099 */ virtual unsigned char vfunc_A4();
    /* func_09D632D8_stage099 */ virtual int vfunc_A8();
    /* func_09D632E0_stage099 */ virtual int vfunc_AC();
    /* func_09D63308_stage099 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63330_stage099 */ virtual unsigned char vfunc_B4();
    /* func_09D63358_stage099 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C3F78 */
struct Unk089C3F78 : public Unk09A4F060_0 {
    Unk089C3F78(); /* func_09D63080_stage100 */
    /* func_09D630B8_stage100 */ virtual ~Unk089C3F78();
    static void operator delete(void *); /* func_09D63190_stage100 */
    /* func_09D63118_stage100 */ virtual void vfunc_24();
    /* func_09D63180_stage100 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage100 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage100 */ virtual unsigned char vfunc_A0();
    /* func_09D631A8_stage100 */ virtual unsigned char vfunc_A4();
    /* func_09D631B0_stage100 */ virtual int vfunc_A8();
    /* func_09D631C8_stage100 */ virtual int vfunc_AC();
    /* func_09D631F0_stage100 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage100 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage100 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4034 */
struct Unk089C4034 : public Unk09A4F060_0 {
    Unk089C4034(); /* func_09D63080_stage101 */
    /* func_09D630B8_stage101 */ virtual ~Unk089C4034();
    static void operator delete(void *); /* func_09D63168_stage101 */
    /* func_09D63118_stage101 */ virtual void vfunc_24();
    /* func_09D63158_stage101 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage101 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage101 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage101 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage101 */ virtual int vfunc_A8();
    /* func_09D63198_stage101 */ virtual int vfunc_AC();
    /* func_09D631C0_stage101 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage101 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage101 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C40F0 */
struct Unk089C40F0 : public Unk09A4F060_0 {
    Unk089C40F0(); /* func_09D63080_stage102 */
    /* func_09D630B8_stage102 */ virtual ~Unk089C40F0();
    static void operator delete(void *); /* func_09D63130_stage102 */
    /* func_09D63118_stage102 */ virtual void vfunc_24();
    /* func_09D63120_stage102 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage102 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage102 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage102 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage102 */ virtual int vfunc_A8();
    /* func_09D63160_stage102 */ virtual int vfunc_AC();
    /* func_09D63188_stage102 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage102 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage102 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C41AC */
struct Unk089C41AC : public Unk09A4F060_0 {
    Unk089C41AC(); /* func_09D63080_stage103 */
    /* func_09D630B8_stage103 */ virtual ~Unk089C41AC();
    static void operator delete(void *); /* func_09D63190_stage103 */
    /* func_09D63118_stage103 */ virtual void vfunc_24();
    /* func_09D63180_stage103 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage103 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage103 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage103 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage103 */ virtual int vfunc_A8();
    /* func_09D631C0_stage103 */ virtual int vfunc_AC();
    /* func_09D631E8_stage103 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage103 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage103 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4268 */
struct Unk089C4268 : public Unk09A4F060_0 {
    Unk089C4268(); /* func_09D63080_stage104 */
    /* func_09D630B8_stage104 */ virtual ~Unk089C4268();
    static void operator delete(void *); /* func_09D63130_stage104 */
    /* func_09D63118_stage104 */ virtual void vfunc_24();
    /* func_09D63120_stage104 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage104 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage104 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage104 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage104 */ virtual int vfunc_A8();
    /* func_09D63160_stage104 */ virtual int vfunc_AC();
    /* func_09D63188_stage104 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage104 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage104 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4324 */
struct Unk089C4324 : public Unk09A4F060_0 {
    Unk089C4324(); /* func_09D63080_stage105 */
    /* func_09D630B8_stage105 */ virtual ~Unk089C4324();
    static void operator delete(void *); /* func_09D63278_stage105 */
    /* func_09D63118_stage105 */ virtual void vfunc_24();
    /* func_09D63268_stage105 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63280_stage105 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632A8_stage105 */ virtual unsigned char vfunc_A0();
    /* func_09D63290_stage105 */ virtual unsigned char vfunc_A4();
    /* func_09D63298_stage105 */ virtual int vfunc_A8();
    /* func_09D632B0_stage105 */ virtual int vfunc_AC();
    /* func_09D632D8_stage105 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63300_stage105 */ virtual unsigned char vfunc_B4();
    /* func_09D63328_stage105 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C43E0 */
struct Unk089C43E0 : public Unk09A4F060_0 {
    Unk089C43E0(); /* func_09D63080_stage106 */
    /* func_09D630B8_stage106 */ virtual ~Unk089C43E0();
    static void operator delete(void *); /* func_09D632D0_stage106 */
    /* 0x460 */ unsigned char unk460;
    /* func_09D63118_stage106 */ virtual void vfunc_24();
    /* func_09D632C0_stage106 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63398_stage106 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632D8_stage106 */ virtual void vfunc_50();
    /* func_09D633C0_stage106 */ virtual unsigned char vfunc_A0();
    /* func_09D633A8_stage106 */ virtual unsigned char vfunc_A4();
    /* func_09D633B0_stage106 */ virtual int vfunc_A8();
    /* func_09D633C8_stage106 */ virtual int vfunc_AC();
    /* func_09D633F0_stage106 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63418_stage106 */ virtual unsigned char vfunc_B4();
    /* func_09D63440_stage106 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C449C */
struct Unk089C449C : public Unk09A4F060_0 {
    Unk089C449C(); /* func_09D63080_stage107 */
    /* func_09D630B8_stage107 */ virtual ~Unk089C449C();
    static void operator delete(void *); /* func_09D63130_stage107 */
    /* func_09D63118_stage107 */ virtual void vfunc_24();
    /* func_09D63120_stage107 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage107 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage107 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage107 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage107 */ virtual int vfunc_A8();
    /* func_09D63160_stage107 */ virtual int vfunc_AC();
    /* func_09D63188_stage107 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage107 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage107 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4558 */
struct Unk089C4558 : public Unk09A4F060_0 {
    Unk089C4558(); /* func_09D63080_stage108 */
    /* func_09D630B8_stage108 */ virtual ~Unk089C4558();
    static void operator delete(void *); /* func_09D63248_stage108 */
    /* func_09D63118_stage108 */ virtual void vfunc_24();
    /* func_09D63200_stage108 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63210_stage108 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63230_stage108 */ virtual int vfunc_40();
    /* func_09D63238_stage108 */ virtual char *vfunc_44();
    /* func_09D63250_stage108 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage108 */ virtual unsigned char vfunc_A0();
    /* func_09D63268_stage108 */ virtual unsigned char vfunc_A4();
    /* func_09D63270_stage108 */ virtual int vfunc_A8();
    /* func_09D63278_stage108 */ virtual int vfunc_AC();
    /* func_09D632A0_stage108 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C8_stage108 */ virtual unsigned char vfunc_B4();
    /* func_09D632F0_stage108 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4614 */
struct Unk089C4614 : public Unk09A4F060_0 {
    Unk089C4614(); /* func_09D63080_stage109 */
    /* func_09D630B8_stage109 */ virtual ~Unk089C4614();
    static void operator delete(void *); /* func_09D63218_stage109 */
    /* func_09D63118_stage109 */ virtual void vfunc_24();
    /* func_09D63208_stage109 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage109 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63248_stage109 */ virtual unsigned char vfunc_A0();
    /* func_09D63230_stage109 */ virtual unsigned char vfunc_A4();
    /* func_09D63238_stage109 */ virtual int vfunc_A8();
    /* func_09D63250_stage109 */ virtual int vfunc_AC();
    /* func_09D63278_stage109 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632A0_stage109 */ virtual unsigned char vfunc_B4();
    /* func_09D632C8_stage109 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C46D0 */
struct Unk089C46D0 : public Unk09A4F060_0 {
    Unk089C46D0(); /* func_09D63080_stage110 */
    /* func_09D630B8_stage110 */ virtual ~Unk089C46D0();
    static void operator delete(void *); /* func_09D63298_stage110 */
    /* func_09D63118_stage110 */ virtual void vfunc_24();
    /* func_09D63250_stage110 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63260_stage110 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63280_stage110 */ virtual int vfunc_40();
    /* func_09D63288_stage110 */ virtual char *vfunc_44();
    /* func_09D632A0_stage110 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632B0_stage110 */ virtual unsigned char vfunc_A0();
    /* func_09D632B8_stage110 */ virtual unsigned char vfunc_A4();
    /* func_09D632C0_stage110 */ virtual int vfunc_A8();
    /* func_09D632C8_stage110 */ virtual int vfunc_AC();
    /* func_09D632F0_stage110 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63318_stage110 */ virtual unsigned char vfunc_B4();
    /* func_09D63340_stage110 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C478C */
struct Unk089C478C : public Unk09A4F060_0 {
    Unk089C478C(); /* func_09D63080_stage111 */
    /* func_09D630B8_stage111 */ virtual ~Unk089C478C();
    static void operator delete(void *); /* func_09D63180_stage111 */
    /* func_09D63118_stage111 */ virtual void vfunc_24();
    /* func_09D63170_stage111 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage111 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage111 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage111 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage111 */ virtual int vfunc_A8();
    /* func_09D631B0_stage111 */ virtual int vfunc_AC();
    /* func_09D631D8_stage111 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage111 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage111 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4848 */
struct Unk089C4848 : public Unk09A4F060_0 {
    Unk089C4848(); /* func_09D63080_stage112 */
    /* func_09D630B8_stage112 */ virtual ~Unk089C4848();
    static void operator delete(void *); /* func_09D63168_stage112 */
    /* func_09D63118_stage112 */ virtual void vfunc_24();
    /* func_09D63158_stage112 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage112 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage112 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage112 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage112 */ virtual int vfunc_A8();
    /* func_09D63198_stage112 */ virtual int vfunc_AC();
    /* func_09D631C0_stage112 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage112 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage112 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4904 */
struct Unk089C4904 : public Unk09A4F060_0 {
    Unk089C4904(); /* func_09D63080_stage113 */
    /* func_09D630B8_stage113 */ virtual ~Unk089C4904();
    static void operator delete(void *); /* func_09D632E0_stage113 */
    /* func_09D63118_stage113 */ virtual void vfunc_24();
    /* func_09D632D0_stage113 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D632E8_stage113 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632F8_stage113 */ virtual unsigned char vfunc_A0();
    /* func_09D63300_stage113 */ virtual unsigned char vfunc_A4();
    /* func_09D63308_stage113 */ virtual int vfunc_A8();
    /* func_09D63310_stage113 */ virtual int vfunc_AC();
    /* func_09D63338_stage113 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63360_stage113 */ virtual unsigned char vfunc_B4();
    /* func_09D63388_stage113 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C49C0 */
struct Unk089C49C0 : public Unk09A4F060_0 {
    Unk089C49C0(); /* func_09D63080_stage114 */
    /* func_09D630B8_stage114 */ virtual ~Unk089C49C0();
    static void operator delete(void *); /* func_09D63288_stage114 */
    /* func_09D63118_stage114 */ virtual void vfunc_24();
    /* func_09D63278_stage114 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63290_stage114 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632A0_stage114 */ virtual unsigned char vfunc_A0();
    /* func_09D632A8_stage114 */ virtual unsigned char vfunc_A4();
    /* func_09D632B0_stage114 */ virtual int vfunc_A8();
    /* func_09D632B8_stage114 */ virtual int vfunc_AC();
    /* func_09D632E0_stage114 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63308_stage114 */ virtual unsigned char vfunc_B4();
    /* func_09D63330_stage114 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4A7C */
struct Unk089C4A7C : public Unk09A4F060_0 {
    Unk089C4A7C(); /* func_09D63080_stage115 */
    /* func_09D630B8_stage115 */ virtual ~Unk089C4A7C();
    static void operator delete(void *); /* func_09D63168_stage115 */
    /* func_09D63118_stage115 */ virtual void vfunc_24();
    /* func_09D63158_stage115 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage115 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage115 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage115 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage115 */ virtual int vfunc_A8();
    /* func_09D63198_stage115 */ virtual int vfunc_AC();
    /* func_09D631C0_stage115 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage115 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage115 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4B38 */
struct Unk089C4B38 : public Unk09A4F060_0 {
    Unk089C4B38(); /* func_09D63080_stage116 */
    /* func_09D630B8_stage116 */ virtual ~Unk089C4B38();
    static void operator delete(void *); /* func_09D631D0_stage116 */
    /* func_09D63118_stage116 */ virtual void vfunc_24();
    /* func_09D63188_stage116 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage116 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631B8_stage116 */ virtual int vfunc_40();
    /* func_09D631C0_stage116 */ virtual char *vfunc_44();
    /* func_09D631D8_stage116 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E8_stage116 */ virtual unsigned char vfunc_A0();
    /* func_09D631F0_stage116 */ virtual unsigned char vfunc_A4();
    /* func_09D631F8_stage116 */ virtual int vfunc_A8();
    /* func_09D63200_stage116 */ virtual int vfunc_AC();
    /* func_09D63228_stage116 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63250_stage116 */ virtual unsigned char vfunc_B4();
    /* func_09D63278_stage116 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4BF4 */
struct Unk089C4BF4 : public Unk09A4F060_0 {
    Unk089C4BF4(); /* func_09D63080_stage117 */
    /* func_09D630B8_stage117 */ virtual ~Unk089C4BF4();
    static void operator delete(void *); /* func_09D631D8_stage117 */
    /* func_09D63118_stage117 */ virtual void vfunc_24();
    /* func_09D631C8_stage117 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631E0_stage117 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F0_stage117 */ virtual unsigned char vfunc_A0();
    /* func_09D631F8_stage117 */ virtual unsigned char vfunc_A4();
    /* func_09D63200_stage117 */ virtual int vfunc_A8();
    /* func_09D63208_stage117 */ virtual int vfunc_AC();
    /* func_09D63230_stage117 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63258_stage117 */ virtual unsigned char vfunc_B4();
    /* func_09D63280_stage117 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4CB0 */
struct Unk089C4CB0 : public Unk09A4F060_0 {
    Unk089C4CB0(); /* func_09D63080_stage118 */
    /* func_09D630B8_stage118 */ virtual ~Unk089C4CB0();
    static void operator delete(void *); /* func_09D63200_stage118 */
    /* func_09D63118_stage118 */ virtual void vfunc_24();
    /* func_09D631F0_stage118 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63208_stage118 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63218_stage118 */ virtual unsigned char vfunc_A0();
    /* func_09D63220_stage118 */ virtual unsigned char vfunc_A4();
    /* func_09D63228_stage118 */ virtual int vfunc_A8();
    /* func_09D63230_stage118 */ virtual int vfunc_AC();
    /* func_09D63258_stage118 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63280_stage118 */ virtual unsigned char vfunc_B4();
    /* func_09D632A8_stage118 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4D6C */
struct Unk089C4D6C : public Unk09A4F060_0 {
    Unk089C4D6C(); /* func_09D63080_stage119 */
    /* func_09D630B8_stage119 */ virtual ~Unk089C4D6C();
    static void operator delete(void *); /* func_09D63198_stage119 */
    /* func_09D63118_stage119 */ virtual void vfunc_24();
    /* func_09D63188_stage119 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage119 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage119 */ virtual unsigned char vfunc_A0();
    /* func_09D631B8_stage119 */ virtual unsigned char vfunc_A4();
    /* func_09D631C0_stage119 */ virtual int vfunc_A8();
    /* func_09D631C8_stage119 */ virtual int vfunc_AC();
    /* func_09D631F0_stage119 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage119 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage119 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4E28 */
struct Unk089C4E28 : public Unk09A4F060_0 {
    Unk089C4E28(); /* func_09D63080_stage120 */
    /* func_09D630B8_stage120 */ virtual ~Unk089C4E28();
    static void operator delete(void *); /* func_09D63288_stage120 */
    /* func_09D63118_stage120 */ virtual void vfunc_24();
    /* func_09D63278_stage120 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63290_stage120 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632A0_stage120 */ virtual unsigned char vfunc_A0();
    /* func_09D632A8_stage120 */ virtual unsigned char vfunc_A4();
    /* func_09D632B0_stage120 */ virtual int vfunc_A8();
    /* func_09D632B8_stage120 */ virtual int vfunc_AC();
    /* func_09D632E0_stage120 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63308_stage120 */ virtual unsigned char vfunc_B4();
    /* func_09D63330_stage120 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4EE4 */
struct Unk089C4EE4 : public Unk09A4F060_0 {
    Unk089C4EE4(); /* func_09D63080_stage121 */
    /* func_09D630B8_stage121 */ virtual ~Unk089C4EE4();
    static void operator delete(void *); /* func_09D63238_stage121 */
    /* func_09D63118_stage121 */ virtual void vfunc_24();
    /* func_09D631F0_stage121 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63200_stage121 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63220_stage121 */ virtual int vfunc_40();
    /* func_09D63228_stage121 */ virtual char *vfunc_44();
    /* func_09D63240_stage121 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63250_stage121 */ virtual unsigned char vfunc_A0();
    /* func_09D63258_stage121 */ virtual unsigned char vfunc_A4();
    /* func_09D63260_stage121 */ virtual int vfunc_A8();
    /* func_09D63268_stage121 */ virtual int vfunc_AC();
    /* func_09D63290_stage121 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632B8_stage121 */ virtual unsigned char vfunc_B4();
    /* func_09D632E0_stage121 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C4FA0 */
struct Unk089C4FA0 : public Unk09A4F060_0 {
    Unk089C4FA0(); /* func_09D63080_stage122 */
    /* func_09D630B8_stage122 */ virtual ~Unk089C4FA0();
    static void operator delete(void *); /* func_09D63200_stage122 */
    /* func_09D63118_stage122 */ virtual void vfunc_24();
    /* func_09D631F0_stage122 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63208_stage122 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63218_stage122 */ virtual unsigned char vfunc_A0();
    /* func_09D63220_stage122 */ virtual unsigned char vfunc_A4();
    /* func_09D63228_stage122 */ virtual int vfunc_A8();
    /* func_09D63230_stage122 */ virtual int vfunc_AC();
    /* func_09D63258_stage122 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63280_stage122 */ virtual unsigned char vfunc_B4();
    /* func_09D632A8_stage122 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C505C */
struct Unk089C505C : public Unk09A4F060_0 {
    Unk089C505C(); /* func_09D63080_stage123 */
    /* func_09D630B8_stage123 */ virtual ~Unk089C505C();
    static void operator delete(void *); /* func_09D63130_stage123 */
    /* func_09D63118_stage123 */ virtual void vfunc_24();
    /* func_09D63120_stage123 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage123 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage123 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage123 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage123 */ virtual int vfunc_A8();
    /* func_09D63160_stage123 */ virtual int vfunc_AC();
    /* func_09D63188_stage123 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage123 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage123 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5118 */
struct Unk089C5118 : public Unk09A4F060_0 {
    Unk089C5118(); /* func_09D63080_stage124 */
    /* func_09D630B8_stage124 */ virtual ~Unk089C5118();
    static void operator delete(void *); /* func_09D631C0_stage124 */
    /* func_09D63118_stage124 */ virtual void vfunc_24();
    /* func_09D631B0_stage124 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage124 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D8_stage124 */ virtual void vfunc_98(UnkObj_A_50 *, void *);
    /* func_09D63210_stage124 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage124 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage124 */ virtual int vfunc_A8();
    /* func_09D63228_stage124 */ virtual int vfunc_AC();
    /* func_09D63250_stage124 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage124 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage124 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C51D4 */
struct Unk089C51D4 : public Unk09A4F060_0 {
    Unk089C51D4(); /* func_09D63080_stage125 */
    /* func_09D630B8_stage125 */ virtual ~Unk089C51D4();
    static void operator delete(void *); /* func_09D63130_stage125 */
    /* func_09D63118_stage125 */ virtual void vfunc_24();
    /* func_09D63120_stage125 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage125 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage125 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage125 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage125 */ virtual int vfunc_A8();
    /* func_09D63160_stage125 */ virtual int vfunc_AC();
    /* func_09D63188_stage125 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage125 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage125 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5290 */
struct Unk089C5290 : public Unk09A4F060_0 {
    Unk089C5290(); /* func_09D63080_stage126 */
    /* func_09D630B8_stage126 */ virtual ~Unk089C5290();
    static void operator delete(void *); /* func_09D63130_stage126 */
    /* func_09D63118_stage126 */ virtual void vfunc_24();
    /* func_09D63120_stage126 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage126 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage126 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage126 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage126 */ virtual int vfunc_A8();
    /* func_09D63160_stage126 */ virtual int vfunc_AC();
    /* func_09D63188_stage126 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage126 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage126 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C534C */
struct Unk089C534C : public Unk09A4F060_0 {
    Unk089C534C(); /* func_09D63080_stage127 */
    /* func_09D630B8_stage127 */ virtual ~Unk089C534C();
    static void operator delete(void *); /* func_09D63190_stage127 */
    /* func_09D63118_stage127 */ virtual void vfunc_24();
    /* func_09D63120_stage127 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage127 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D63168_stage127 */ virtual signed char vfunc_30(int);
    /* func_09D63198_stage127 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage127 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage127 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage127 */ virtual int vfunc_A8();
    /* func_09D631C0_stage127 */ virtual int vfunc_AC();
    /* func_09D631E8_stage127 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage127 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage127 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5408 */
struct Unk089C5408 : public Unk09A4F060_0 {
    Unk089C5408(); /* func_09D63080_stage128 */
    /* func_09D630B8_stage128 */ virtual ~Unk089C5408();
    static void operator delete(void *); /* func_09D63208_stage128 */
    /* func_09D63118_stage128 */ virtual void vfunc_24();
    /* func_09D63198_stage128 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage128 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D631E0_stage128 */ virtual signed char vfunc_30(int);
    /* func_09D63210_stage128 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage128 */ virtual unsigned char vfunc_A0();
    /* func_09D63228_stage128 */ virtual unsigned char vfunc_A4();
    /* func_09D63230_stage128 */ virtual int vfunc_A8();
    /* func_09D63238_stage128 */ virtual int vfunc_AC();
    /* func_09D63260_stage128 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63288_stage128 */ virtual unsigned char vfunc_B4();
    /* func_09D632B0_stage128 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C54C4 */
struct Unk089C54C4 : public Unk09A4F060_0 {
    Unk089C54C4(); /* func_09D63080_stage129 */
    /* func_09D630B8_stage129 */ virtual ~Unk089C54C4();
    static void operator delete(void *); /* func_09D63208_stage129 */
    /* func_09D63118_stage129 */ virtual void vfunc_24();
    /* func_09D63198_stage129 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage129 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D631E0_stage129 */ virtual signed char vfunc_30(int);
    /* func_09D63210_stage129 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage129 */ virtual unsigned char vfunc_A0();
    /* func_09D63228_stage129 */ virtual unsigned char vfunc_A4();
    /* func_09D63230_stage129 */ virtual int vfunc_A8();
    /* func_09D63238_stage129 */ virtual int vfunc_AC();
    /* func_09D63260_stage129 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63288_stage129 */ virtual unsigned char vfunc_B4();
    /* func_09D632B0_stage129 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5580 */
struct Unk089C5580 : public Unk09A4F060_0 {
    Unk089C5580(); /* func_09D63080_stage130 */
    /* func_09D630B8_stage130 */ virtual ~Unk089C5580();
    static void operator delete(void *); /* func_09D63320_stage130 */
    /* func_09D63118_stage130 */ virtual void vfunc_24();
    /* func_09D63278_stage130 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63288_stage130 */ virtual Unk09A4F060_0_30 *vfunc_2C(int);
    /* func_09D632C0_stage130 */ virtual signed char vfunc_30(int);
    /* func_09D632E8_stage130 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63308_stage130 */ virtual int vfunc_40();
    /* func_09D63310_stage130 */ virtual char *vfunc_44();
    /* func_09D63328_stage130 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63338_stage130 */ virtual unsigned char vfunc_A0();
    /* func_09D63340_stage130 */ virtual unsigned char vfunc_A4();
    /* func_09D63348_stage130 */ virtual int vfunc_A8();
    /* func_09D63350_stage130 */ virtual int vfunc_AC();
    /* func_09D63378_stage130 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D633A0_stage130 */ virtual unsigned char vfunc_B4();
    /* func_09D633C8_stage130 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C563C */
struct Unk089C563C : public Unk09A4F060_0 {
    Unk089C563C(); /* func_09D63080_stage131 */
    /* func_09D630B8_stage131 */ virtual ~Unk089C563C();
    static void operator delete(void *); /* func_09D63130_stage131 */
    /* func_09D63118_stage131 */ virtual void vfunc_24();
    /* func_09D63120_stage131 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage131 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage131 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage131 */ virtual int vfunc_A8();
    /* func_09D63150_stage131 */ virtual int vfunc_AC();
    /* func_09D63178_stage131 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage131 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage131 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C56F8 */
struct Unk089C56F8 : public Unk09A4F060_0 {
    Unk089C56F8(); /* func_09D63080_stage132 */
    /* func_09D630B8_stage132 */ virtual ~Unk089C56F8();
    static void operator delete(void *); /* func_09D63130_stage132 */
    /* func_09D63118_stage132 */ virtual void vfunc_24();
    /* func_09D63120_stage132 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage132 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage132 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage132 */ virtual int vfunc_A8();
    /* func_09D63150_stage132 */ virtual int vfunc_AC();
    /* func_09D63178_stage132 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage132 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage132 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C57B4 */
struct Unk089C57B4 : public Unk09A4F060_0 {
    Unk089C57B4(); /* func_09D63080_stage133 */
    /* func_09D630B8_stage133 */ virtual ~Unk089C57B4();
    static void operator delete(void *); /* func_09D63130_stage133 */
    /* func_09D63118_stage133 */ virtual void vfunc_24();
    /* func_09D63120_stage133 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage133 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage133 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage133 */ virtual int vfunc_A8();
    /* func_09D63150_stage133 */ virtual int vfunc_AC();
    /* func_09D63178_stage133 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage133 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage133 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5870 */
struct Unk089C5870 : public Unk09A4F060_0 {
    Unk089C5870(); /* func_09D63080_stage134 */
    /* func_09D630B8_stage134 */ virtual ~Unk089C5870();
    static void operator delete(void *); /* func_09D63130_stage134 */
    /* func_09D63118_stage134 */ virtual void vfunc_24();
    /* func_09D63120_stage134 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage134 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage134 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage134 */ virtual int vfunc_A8();
    /* func_09D63150_stage134 */ virtual int vfunc_AC();
    /* func_09D63178_stage134 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage134 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage134 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C592C */
struct Unk089C592C : public Unk09A4F060_0 {
    Unk089C592C(); /* func_09D63080_stage135 */
    /* func_09D630B8_stage135 */ virtual ~Unk089C592C();
    static void operator delete(void *); /* func_09D63130_stage135 */
    /* func_09D63118_stage135 */ virtual void vfunc_24();
    /* func_09D63120_stage135 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage135 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage135 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage135 */ virtual int vfunc_A8();
    /* func_09D63150_stage135 */ virtual int vfunc_AC();
    /* func_09D63178_stage135 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage135 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage135 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C59E8 */
struct Unk089C59E8 : public Unk09A4F060_0 {
    Unk089C59E8(); /* func_09D63080_stage136 */
    /* func_09D630B8_stage136 */ virtual ~Unk089C59E8();
    static void operator delete(void *); /* func_09D63130_stage136 */
    /* func_09D63118_stage136 */ virtual void vfunc_24();
    /* func_09D63120_stage136 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage136 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage136 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage136 */ virtual int vfunc_A8();
    /* func_09D63150_stage136 */ virtual int vfunc_AC();
    /* func_09D63178_stage136 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage136 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage136 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5AA4 */
struct Unk089C5AA4 : public Unk09A4F060_0 {
    Unk089C5AA4(); /* func_09D63080_stage137 */
    /* func_09D630B8_stage137 */ virtual ~Unk089C5AA4();
    static void operator delete(void *); /* func_09D63130_stage137 */
    /* func_09D63118_stage137 */ virtual void vfunc_24();
    /* func_09D63120_stage137 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage137 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage137 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage137 */ virtual int vfunc_A8();
    /* func_09D63150_stage137 */ virtual int vfunc_AC();
    /* func_09D63178_stage137 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage137 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage137 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5B60 */
struct Unk089C5B60 : public Unk09A4F060_0 {
    Unk089C5B60(); /* func_09D63080_stage138 */
    /* func_09D630B8_stage138 */ virtual ~Unk089C5B60();
    static void operator delete(void *); /* func_09D631D8_stage138 */
    /* func_09D63118_stage138 */ virtual void vfunc_24();
    /* func_09D631C8_stage138 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631E0_stage138 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F0_stage138 */ virtual unsigned char vfunc_A0();
    /* func_09D631F8_stage138 */ virtual unsigned char vfunc_A4();
    /* func_09D63200_stage138 */ virtual int vfunc_A8();
    /* func_09D63208_stage138 */ virtual int vfunc_AC();
    /* func_09D63230_stage138 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63258_stage138 */ virtual unsigned char vfunc_B4();
    /* func_09D63280_stage138 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5C1C */
struct Unk089C5C1C : public Unk09A4F060_0 {
    Unk089C5C1C(); /* func_09D63080_stage139 */
    /* func_09D630B8_stage139 */ virtual ~Unk089C5C1C();
    static void operator delete(void *); /* func_09D63270_stage139 */
    /* func_09D63118_stage139 */ virtual void vfunc_24();
    /* func_09D63260_stage139 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63278_stage139 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63288_stage139 */ virtual void vfunc_50();
    /* func_09D63290_stage139 */ virtual unsigned char vfunc_A0();
    /* func_09D63298_stage139 */ virtual unsigned char vfunc_A4();
    /* func_09D632A0_stage139 */ virtual int vfunc_A8();
    /* func_09D632A8_stage139 */ virtual int vfunc_AC();
    /* func_09D632D0_stage139 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632F8_stage139 */ virtual unsigned char vfunc_B4();
    /* func_09D63320_stage139 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5CD8 */
struct Unk089C5CD8 : public Unk09A4F060_0 {
    Unk089C5CD8(); /* func_09D63080_stage140 */
    /* func_09D630B8_stage140 */ virtual ~Unk089C5CD8();
    static void operator delete(void *); /* func_09D63168_stage140 */
    /* func_09D63118_stage140 */ virtual void vfunc_24();
    /* func_09D63158_stage140 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage140 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage140 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage140 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage140 */ virtual int vfunc_A8();
    /* func_09D63198_stage140 */ virtual int vfunc_AC();
    /* func_09D631C0_stage140 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage140 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage140 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5D94 */
struct Unk089C5D94 : public Unk09A4F060_0 {
    Unk089C5D94(); /* func_09D63080_stage141 */
    /* func_09D630B8_stage141 */ virtual ~Unk089C5D94();
    static void operator delete(void *); /* func_09D63190_stage141 */
    /* func_09D63118_stage141 */ virtual void vfunc_24();
    /* func_09D63180_stage141 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage141 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage141 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage141 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage141 */ virtual int vfunc_A8();
    /* func_09D631C0_stage141 */ virtual int vfunc_AC();
    /* func_09D631E8_stage141 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage141 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage141 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5E50 */
struct Unk089C5E50 : public Unk09A4F060_0 {
    Unk089C5E50(); /* func_09D63080_stage142 */
    /* func_09D630B8_stage142 */ virtual ~Unk089C5E50();
    static void operator delete(void *); /* func_09D63250_stage142 */
    /* func_09D63118_stage142 */ virtual void vfunc_24();
    /* func_09D63208_stage142 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63218_stage142 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63238_stage142 */ virtual int vfunc_40();
    /* func_09D63240_stage142 */ virtual char *vfunc_44();
    /* func_09D63258_stage142 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63268_stage142 */ virtual unsigned char vfunc_A0();
    /* func_09D63270_stage142 */ virtual unsigned char vfunc_A4();
    /* func_09D63278_stage142 */ virtual int vfunc_A8();
    /* func_09D63280_stage142 */ virtual int vfunc_AC();
    /* func_09D632A8_stage142 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632D0_stage142 */ virtual unsigned char vfunc_B4();
    /* func_09D632F8_stage142 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5F0C */
struct Unk089C5F0C : public Unk09A4F060_0 {
    Unk089C5F0C(); /* func_09D63080_stage143 */
    /* func_09D630B8_stage143 */ virtual ~Unk089C5F0C();
    static void operator delete(void *); /* func_09D63180_stage143 */
    /* func_09D63118_stage143 */ virtual void vfunc_24();
    /* func_09D63170_stage143 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage143 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage143 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage143 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage143 */ virtual int vfunc_A8();
    /* func_09D631B0_stage143 */ virtual int vfunc_AC();
    /* func_09D631D8_stage143 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage143 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage143 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C5FC8 */
struct Unk089C5FC8 : public Unk09A4F060_0 {
    Unk089C5FC8(); /* func_09D63080_stage144 */
    /* func_09D630B8_stage144 */ virtual ~Unk089C5FC8();
    static void operator delete(void *); /* func_09D63220_stage144 */
    /* func_09D63118_stage144 */ virtual void vfunc_24();
    /* func_09D631D8_stage144 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631E8_stage144 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63208_stage144 */ virtual int vfunc_40();
    /* func_09D63210_stage144 */ virtual char *vfunc_44();
    /* func_09D63228_stage144 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63238_stage144 */ virtual unsigned char vfunc_A0();
    /* func_09D63240_stage144 */ virtual unsigned char vfunc_A4();
    /* func_09D63248_stage144 */ virtual int vfunc_A8();
    /* func_09D63250_stage144 */ virtual int vfunc_AC();
    /* func_09D63278_stage144 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632A0_stage144 */ virtual unsigned char vfunc_B4();
    /* func_09D632C8_stage144 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6084 */
struct Unk089C6084 : public Unk09A4F060_0 {
    Unk089C6084(); /* func_09D63080_stage145 */
    /* func_09D630B8_stage145 */ virtual ~Unk089C6084();
    static void operator delete(void *); /* func_09D631E8_stage145 */
    /* func_09D63118_stage145 */ virtual void vfunc_24();
    /* func_09D631D8_stage145 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F0_stage145 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63200_stage145 */ virtual unsigned char vfunc_A0();
    /* func_09D63208_stage145 */ virtual unsigned char vfunc_A4();
    /* func_09D63210_stage145 */ virtual int vfunc_A8();
    /* func_09D63218_stage145 */ virtual int vfunc_AC();
    /* func_09D63240_stage145 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63268_stage145 */ virtual unsigned char vfunc_B4();
    /* func_09D63290_stage145 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6140 */
struct Unk089C6140 : public Unk09A4F060_0 {
    Unk089C6140(); /* func_09D63080_stage146 */
    /* func_09D630B8_stage146 */ virtual ~Unk089C6140();
    static void operator delete(void *); /* func_09D63228_stage146 */
    /* func_09D63118_stage146 */ virtual void vfunc_24();
    /* func_09D631E0_stage146 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F0_stage146 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63210_stage146 */ virtual int vfunc_40();
    /* func_09D63218_stage146 */ virtual char *vfunc_44();
    /* func_09D63230_stage146 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63240_stage146 */ virtual unsigned char vfunc_A0();
    /* func_09D63248_stage146 */ virtual unsigned char vfunc_A4();
    /* func_09D63250_stage146 */ virtual int vfunc_A8();
    /* func_09D63258_stage146 */ virtual int vfunc_AC();
    /* func_09D63280_stage146 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632A8_stage146 */ virtual unsigned char vfunc_B4();
    /* func_09D632D0_stage146 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C61FC */
struct Unk089C61FC : public Unk09A4F060_0 {
    Unk089C61FC(); /* func_09D63080_stage147 */
    /* func_09D630B8_stage147 */ virtual ~Unk089C61FC();
    static void operator delete(void *); /* func_09D63168_stage147 */
    /* func_09D63118_stage147 */ virtual void vfunc_24();
    /* func_09D63158_stage147 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage147 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage147 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage147 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage147 */ virtual int vfunc_A8();
    /* func_09D63198_stage147 */ virtual int vfunc_AC();
    /* func_09D631C0_stage147 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage147 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage147 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C62B8 */
struct Unk089C62B8 : public Unk09A4F060_0 {
    Unk089C62B8(); /* func_09D63080_stage148 */
    /* func_09D630B8_stage148 */ virtual ~Unk089C62B8();
    static void operator delete(void *); /* func_09D63180_stage148 */
    /* func_09D63118_stage148 */ virtual void vfunc_24();
    /* func_09D63170_stage148 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage148 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage148 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage148 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage148 */ virtual int vfunc_A8();
    /* func_09D631B0_stage148 */ virtual int vfunc_AC();
    /* func_09D631D8_stage148 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage148 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage148 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6374 */
struct Unk089C6374 : public Unk09A4F060_0 {
    Unk089C6374(); /* func_09D63080_stage149 */
    /* func_09D630B8_stage149 */ virtual ~Unk089C6374();
    static void operator delete(void *); /* func_09D63180_stage149 */
    /* func_09D63118_stage149 */ virtual void vfunc_24();
    /* func_09D63170_stage149 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage149 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage149 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage149 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage149 */ virtual int vfunc_A8();
    /* func_09D631B0_stage149 */ virtual int vfunc_AC();
    /* func_09D631D8_stage149 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage149 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage149 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6430 */
struct Unk089C6430 : public Unk09A4F060_0 {
    Unk089C6430(); /* func_09D63080_stage150 */
    /* func_09D630B8_stage150 */ virtual ~Unk089C6430();
    static void operator delete(void *); /* func_09D63180_stage150 */
    /* func_09D63118_stage150 */ virtual void vfunc_24();
    /* func_09D63170_stage150 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage150 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage150 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage150 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage150 */ virtual int vfunc_A8();
    /* func_09D631B0_stage150 */ virtual int vfunc_AC();
    /* func_09D631D8_stage150 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage150 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage150 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C64EC */
struct Unk089C64EC : public Unk09A4F060_0 {
    Unk089C64EC(); /* func_09D63080_stage151 */
    /* func_09D630B8_stage151 */ virtual ~Unk089C64EC();
    static void operator delete(void *); /* func_09D631F8_stage151 */
    /* func_09D63118_stage151 */ virtual void vfunc_24();
    /* func_09D631B0_stage151 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage151 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage151 */ virtual int vfunc_40();
    /* func_09D631E8_stage151 */ virtual char *vfunc_44();
    /* func_09D63200_stage151 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage151 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage151 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage151 */ virtual int vfunc_A8();
    /* func_09D63228_stage151 */ virtual int vfunc_AC();
    /* func_09D63250_stage151 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage151 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage151 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C65A8 */
struct Unk089C65A8 : public Unk09A4F060_0 {
    Unk089C65A8(); /* func_09D63080_stage152 */
    /* func_09D630B8_stage152 */ virtual ~Unk089C65A8();
    static void operator delete(void *); /* func_09D63190_stage152 */
    /* func_09D63118_stage152 */ virtual void vfunc_24();
    /* func_09D63180_stage152 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage152 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage152 */ virtual unsigned char vfunc_A0();
    /* func_09D631A8_stage152 */ virtual unsigned char vfunc_A4();
    /* func_09D631B0_stage152 */ virtual int vfunc_A8();
    /* func_09D631C0_stage152 */ virtual int vfunc_AC();
    /* func_09D631E8_stage152 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage152 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage152 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6664 */
struct Unk089C6664 : public Unk09A4F060_0 {
    Unk089C6664(); /* func_09D63080_stage153 */
    /* func_09D630B8_stage153 */ virtual ~Unk089C6664();
    static void operator delete(void *); /* func_09D63218_stage153 */
    /* func_09D63118_stage153 */ virtual void vfunc_24();
    /* func_09D63208_stage153 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63220_stage153 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63240_stage153 */ virtual unsigned char vfunc_A0();
    /* func_09D63230_stage153 */ virtual unsigned char vfunc_A4();
    /* func_09D63238_stage153 */ virtual int vfunc_A8();
    /* func_09D63248_stage153 */ virtual int vfunc_AC();
    /* func_09D63270_stage153 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63298_stage153 */ virtual unsigned char vfunc_B4();
    /* func_09D632C0_stage153 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6720 */
struct Unk089C6720 : public Unk09A4F060_0 {
    Unk089C6720(); /* func_09D63080_stage154 */
    /* func_09D630B8_stage154 */ virtual ~Unk089C6720();
    static void operator delete(void *); /* func_09D63208_stage154 */
    /* func_09D63118_stage154 */ virtual void vfunc_24();
    /* func_09D631C0_stage154 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631D0_stage154 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631F0_stage154 */ virtual int vfunc_40();
    /* func_09D631F8_stage154 */ virtual char *vfunc_44();
    /* func_09D63210_stage154 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63220_stage154 */ virtual unsigned char vfunc_A0();
    /* func_09D63228_stage154 */ virtual unsigned char vfunc_A4();
    /* func_09D63230_stage154 */ virtual int vfunc_A8();
    /* func_09D63238_stage154 */ virtual int vfunc_AC();
    /* func_09D63260_stage154 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63288_stage154 */ virtual unsigned char vfunc_B4();
    /* func_09D632B0_stage154 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C67DC */
struct Unk089C67DC : public Unk09A4F060_0 {
    Unk089C67DC(); /* func_09D63080_stage155 */
    /* func_09D630B8_stage155 */ virtual ~Unk089C67DC();
    static void operator delete(void *); /* func_09D631A0_stage155 */
    /* func_09D63118_stage155 */ virtual void vfunc_24();
    /* func_09D63190_stage155 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage155 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage155 */ virtual unsigned char vfunc_A0();
    /* func_09D631C0_stage155 */ virtual unsigned char vfunc_A4();
    /* func_09D631C8_stage155 */ virtual int vfunc_A8();
    /* func_09D631D0_stage155 */ virtual int vfunc_AC();
    /* func_09D631F8_stage155 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63220_stage155 */ virtual unsigned char vfunc_B4();
    /* func_09D63248_stage155 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6898 */
struct Unk089C6898 : public Unk09A4F060_0 {
    Unk089C6898(); /* func_09D63080_stage156 */
    /* func_09D630B8_stage156 */ virtual ~Unk089C6898();
    static void operator delete(void *); /* func_09D63180_stage156 */
    /* func_09D63118_stage156 */ virtual void vfunc_24();
    /* func_09D63170_stage156 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage156 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage156 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage156 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage156 */ virtual int vfunc_A8();
    /* func_09D631B0_stage156 */ virtual int vfunc_AC();
    /* func_09D631D8_stage156 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage156 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage156 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6954 */
struct Unk089C6954 : public Unk09A4F060_0 {
    Unk089C6954(); /* func_09D63080_stage157 */
    /* func_09D630B8_stage157 */ virtual ~Unk089C6954();
    static void operator delete(void *); /* func_09D631C0_stage157 */
    /* func_09D63118_stage157 */ virtual void vfunc_24();
    /* func_09D631B0_stage157 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage157 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E8_stage157 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage157 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage157 */ virtual int vfunc_A8();
    /* func_09D631F0_stage157 */ virtual int vfunc_AC();
    /* func_09D63218_stage157 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage157 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage157 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6A10 */
struct Unk089C6A10 : public Unk09A4F060_0 {
    Unk089C6A10(); /* func_09D63080_stage158 */
    /* func_09D630B8_stage158 */ virtual ~Unk089C6A10();
    static void operator delete(void *); /* func_09D63190_stage158 */
    /* func_09D63118_stage158 */ virtual void vfunc_24();
    /* func_09D63180_stage158 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage158 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage158 */ virtual unsigned char vfunc_A0();
    /* func_09D631A8_stage158 */ virtual unsigned char vfunc_A4();
    /* func_09D631B0_stage158 */ virtual int vfunc_A8();
    /* func_09D631C0_stage158 */ virtual int vfunc_AC();
    /* func_09D631E8_stage158 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage158 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage158 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6ACC */
struct Unk089C6ACC : public Unk09A4F060_0 {
    Unk089C6ACC(); /* func_09D63080_stage159 */
    /* func_09D630B8_stage159 */ virtual ~Unk089C6ACC();
    static void operator delete(void *); /* func_09D63178_stage159 */
    /* func_09D63118_stage159 */ virtual void vfunc_24();
    /* func_09D63168_stage159 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage159 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage159 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage159 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage159 */ virtual int vfunc_A8();
    /* func_09D631A8_stage159 */ virtual int vfunc_AC();
    /* func_09D631D0_stage159 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage159 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage159 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6B88 */
struct Unk089C6B88 : public Unk09A4F060_0 {
    Unk089C6B88(); /* func_09D63080_stage160 */
    /* func_09D630B8_stage160 */ virtual ~Unk089C6B88();
    static void operator delete(void *); /* func_09D63168_stage160 */
    /* func_09D63118_stage160 */ virtual void vfunc_24();
    /* func_09D63158_stage160 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage160 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage160 */ virtual unsigned char vfunc_A0();
    /* func_09D63180_stage160 */ virtual unsigned char vfunc_A4();
    /* func_09D63188_stage160 */ virtual int vfunc_A8();
    /* func_09D63198_stage160 */ virtual int vfunc_AC();
    /* func_09D631C0_stage160 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage160 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage160 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6C44 */
struct Unk089C6C44 : public Unk09A4F060_0 {
    Unk089C6C44(); /* func_09D63080_stage161 */
    /* func_09D630B8_stage161 */ virtual ~Unk089C6C44();
    static void operator delete(void *); /* func_09D63248_stage161 */
    /* func_09D63118_stage161 */ virtual void vfunc_24();
    /* func_09D63238_stage161 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63250_stage161 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage161 */ virtual unsigned char vfunc_A0();
    /* func_09D63268_stage161 */ virtual unsigned char vfunc_A4();
    /* func_09D63270_stage161 */ virtual int vfunc_A8();
    /* func_09D63278_stage161 */ virtual int vfunc_AC();
    /* func_09D632A0_stage161 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C8_stage161 */ virtual unsigned char vfunc_B4();
    /* func_09D632F0_stage161 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6D00 */
struct Unk089C6D00 : public Unk09A4F060_0 {
    Unk089C6D00(); /* func_09D63080_stage162 */
    /* func_09D630B8_stage162 */ virtual ~Unk089C6D00();
    static void operator delete(void *); /* func_09D63168_stage162 */
    /* func_09D63118_stage162 */ virtual void vfunc_24();
    /* func_09D63158_stage162 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage162 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage162 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage162 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage162 */ virtual int vfunc_A8();
    /* func_09D63198_stage162 */ virtual int vfunc_AC();
    /* func_09D631C0_stage162 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage162 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage162 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6DBC */
struct Unk089C6DBC : public Unk09A4F060_0 {
    Unk089C6DBC(); /* func_09D63080_stage163 */
    /* func_09D630B8_stage163 */ virtual ~Unk089C6DBC();
    static void operator delete(void *); /* func_09D63168_stage163 */
    /* func_09D63118_stage163 */ virtual void vfunc_24();
    /* func_09D63158_stage163 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage163 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage163 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage163 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage163 */ virtual int vfunc_A8();
    /* func_09D63198_stage163 */ virtual int vfunc_AC();
    /* func_09D631C0_stage163 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage163 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage163 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6E78 */
struct Unk089C6E78 : public Unk09A4F060_0 {
    Unk089C6E78(); /* func_09D63080_stage164 */
    /* func_09D630B8_stage164 */ virtual ~Unk089C6E78();
    static void operator delete(void *); /* func_09D63130_stage164 */
    /* func_09D63118_stage164 */ virtual void vfunc_24();
    /* func_09D63120_stage164 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage164 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage164 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage164 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage164 */ virtual int vfunc_A8();
    /* func_09D63160_stage164 */ virtual int vfunc_AC();
    /* func_09D63188_stage164 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage164 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage164 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6F34 */
struct Unk089C6F34 : public Unk09A4F060_0 {
    Unk089C6F34(); /* func_09D63080_stage165 */
    /* func_09D630B8_stage165 */ virtual ~Unk089C6F34();
    static void operator delete(void *); /* func_09D63180_stage165 */
    /* func_09D63118_stage165 */ virtual void vfunc_24();
    /* func_09D63170_stage165 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage165 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage165 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage165 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage165 */ virtual int vfunc_A8();
    /* func_09D631B0_stage165 */ virtual int vfunc_AC();
    /* func_09D631D8_stage165 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage165 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage165 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C6FF0 */
struct Unk089C6FF0 : public Unk09A4F060_0 {
    Unk089C6FF0(); /* func_09D63080_stage166 */
    /* func_09D630B8_stage166 */ virtual ~Unk089C6FF0();
    static void operator delete(void *); /* func_09D63190_stage166 */
    /* func_09D63118_stage166 */ virtual void vfunc_24();
    /* func_09D63180_stage166 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage166 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage166 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage166 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage166 */ virtual int vfunc_A8();
    /* func_09D631C0_stage166 */ virtual int vfunc_AC();
    /* func_09D631E8_stage166 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage166 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage166 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C70AC */
struct Unk089C70AC : public Unk09A4F060_0 {
    Unk089C70AC(); /* func_09D63080_stage167 */
    /* func_09D630B8_stage167 */ virtual ~Unk089C70AC();
    static void operator delete(void *); /* func_09D631C0_stage167 */
    /* func_09D63118_stage167 */ virtual void vfunc_24();
    /* func_09D631B0_stage167 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage167 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D8_stage167 */ virtual unsigned char vfunc_A0();
    /* func_09D631E0_stage167 */ virtual unsigned char vfunc_A4();
    /* func_09D631E8_stage167 */ virtual int vfunc_A8();
    /* func_09D631F0_stage167 */ virtual int vfunc_AC();
    /* func_09D63218_stage167 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage167 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage167 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7168 */
struct Unk089C7168 : public Unk09A4F060_0 {
    Unk089C7168(); /* func_09D63080_stage168 */
    /* func_09D630B8_stage168 */ virtual ~Unk089C7168();
    static void operator delete(void *); /* func_09D631E8_stage168 */
    /* func_09D63118_stage168 */ virtual void vfunc_24();
    /* func_09D631D8_stage168 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F0_stage168 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63200_stage168 */ virtual unsigned char vfunc_A0();
    /* func_09D63208_stage168 */ virtual unsigned char vfunc_A4();
    /* func_09D63210_stage168 */ virtual int vfunc_A8();
    /* func_09D63218_stage168 */ virtual int vfunc_AC();
    /* func_09D63240_stage168 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63268_stage168 */ virtual unsigned char vfunc_B4();
    /* func_09D63290_stage168 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7224 */
struct Unk089C7224 : public Unk09A4F060_0 {
    Unk089C7224(); /* func_09D63080_stage169 */
    /* func_09D630B8_stage169 */ virtual ~Unk089C7224();
    static void operator delete(void *); /* func_09D63168_stage169 */
    /* func_09D63118_stage169 */ virtual void vfunc_24();
    /* func_09D63158_stage169 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage169 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage169 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage169 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage169 */ virtual int vfunc_A8();
    /* func_09D63198_stage169 */ virtual int vfunc_AC();
    /* func_09D631C0_stage169 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage169 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage169 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C72E0 */
struct Unk089C72E0 : public Unk09A4F060_0 {
    Unk089C72E0(); /* func_09D63080_stage170 */
    /* func_09D630B8_stage170 */ virtual ~Unk089C72E0();
    static void operator delete(void *); /* func_09D63130_stage170 */
    /* func_09D63118_stage170 */ virtual void vfunc_24();
    /* func_09D63120_stage170 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage170 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage170 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage170 */ virtual int vfunc_A8();
    /* func_09D63150_stage170 */ virtual int vfunc_AC();
    /* func_09D63178_stage170 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage170 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage170 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C739C */
struct Unk089C739C : public Unk09A4F060_0 {
    Unk089C739C(); /* func_09D63080_stage171 */
    /* func_09D630B8_stage171 */ virtual ~Unk089C739C();
    static void operator delete(void *); /* func_09D63130_stage171 */
    /* func_09D63118_stage171 */ virtual void vfunc_24();
    /* func_09D63120_stage171 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage171 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage171 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage171 */ virtual int vfunc_A8();
    /* func_09D63150_stage171 */ virtual int vfunc_AC();
    /* func_09D63178_stage171 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage171 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage171 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7458 */
struct Unk089C7458 : public Unk09A4F060_0 {
    Unk089C7458(); /* func_09D63080_stage172 */
    /* func_09D630B8_stage172 */ virtual ~Unk089C7458();
    static void operator delete(void *); /* func_09D63130_stage172 */
    /* func_09D63118_stage172 */ virtual void vfunc_24();
    /* func_09D63120_stage172 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage172 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage172 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage172 */ virtual int vfunc_A8();
    /* func_09D63150_stage172 */ virtual int vfunc_AC();
    /* func_09D63178_stage172 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage172 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage172 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7514 */
struct Unk089C7514 : public Unk09A4F060_0 {
    Unk089C7514(); /* func_09D63080_stage173 */
    /* func_09D630B8_stage173 */ virtual ~Unk089C7514();
    static void operator delete(void *); /* func_09D63130_stage173 */
    /* func_09D63118_stage173 */ virtual void vfunc_24();
    /* func_09D63120_stage173 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage173 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage173 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage173 */ virtual int vfunc_A8();
    /* func_09D63150_stage173 */ virtual int vfunc_AC();
    /* func_09D63178_stage173 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage173 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage173 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C75D0 */
struct Unk089C75D0 : public Unk09A4F060_0 {
    Unk089C75D0(); /* func_09D63080_stage174 */
    /* func_09D630B8_stage174 */ virtual ~Unk089C75D0();
    static void operator delete(void *); /* func_09D63130_stage174 */
    /* func_09D63118_stage174 */ virtual void vfunc_24();
    /* func_09D63120_stage174 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage174 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage174 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage174 */ virtual int vfunc_A8();
    /* func_09D63150_stage174 */ virtual int vfunc_AC();
    /* func_09D63178_stage174 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage174 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage174 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C768C */
struct Unk089C768C : public Unk09A4F060_0 {
    Unk089C768C(); /* func_09D63080_stage175 */
    /* func_09D630B8_stage175 */ virtual ~Unk089C768C();
    static void operator delete(void *); /* func_09D63130_stage175 */
    /* func_09D63118_stage175 */ virtual void vfunc_24();
    /* func_09D63120_stage175 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage175 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage175 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage175 */ virtual int vfunc_A8();
    /* func_09D63150_stage175 */ virtual int vfunc_AC();
    /* func_09D63178_stage175 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage175 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage175 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7748 */
struct Unk089C7748 : public Unk09A4F060_0 {
    Unk089C7748(); /* func_09D63080_stage176 */
    /* func_09D630B8_stage176 */ virtual ~Unk089C7748();
    static void operator delete(void *); /* func_09D631D0_stage176 */
    /* func_09D63118_stage176 */ virtual void vfunc_24();
    /* func_09D631C0_stage176 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631D8_stage176 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E8_stage176 */ virtual unsigned char vfunc_A0();
    /* func_09D631F0_stage176 */ virtual unsigned char vfunc_A4();
    /* func_09D631F8_stage176 */ virtual int vfunc_A8();
    /* func_09D63200_stage176 */ virtual int vfunc_AC();
    /* func_09D63228_stage176 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63250_stage176 */ virtual unsigned char vfunc_B4();
    /* func_09D63278_stage176 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7804 */
struct Unk089C7804 : public Unk09A4F060_0 {
    Unk089C7804(); /* func_09D63080_stage177 */
    /* func_09D630B8_stage177 */ virtual ~Unk089C7804();
    static void operator delete(void *); /* func_09D63130_stage177 */
    /* func_09D63118_stage177 */ virtual void vfunc_24();
    /* func_09D63120_stage177 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage177 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage177 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage177 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage177 */ virtual int vfunc_A8();
    /* func_09D63160_stage177 */ virtual int vfunc_AC();
    /* func_09D63188_stage177 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage177 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage177 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C78C0 */
struct Unk089C78C0 : public Unk09A4F060_0 {
    Unk089C78C0(); /* func_09D63080_stage178 */
    /* func_09D630B8_stage178 */ virtual ~Unk089C78C0();
    static void operator delete(void *); /* func_09D631A0_stage178 */
    /* func_09D63118_stage178 */ virtual void vfunc_24();
    /* func_09D63190_stage178 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage178 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage178 */ virtual unsigned char vfunc_A0();
    /* func_09D631C0_stage178 */ virtual unsigned char vfunc_A4();
    /* func_09D631C8_stage178 */ virtual int vfunc_A8();
    /* func_09D631D0_stage178 */ virtual int vfunc_AC();
    /* func_09D631F8_stage178 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63220_stage178 */ virtual unsigned char vfunc_B4();
    /* func_09D63248_stage178 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C797C */
struct Unk089C797C : public Unk09A4F060_0 {
    Unk089C797C(); /* func_09D63080_stage179 */
    /* func_09D630B8_stage179 */ virtual ~Unk089C797C();
    static void operator delete(void *); /* func_09D63248_stage179 */
    /* func_09D63118_stage179 */ virtual void vfunc_24();
    /* func_09D63200_stage179 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63210_stage179 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63230_stage179 */ virtual int vfunc_40();
    /* func_09D63238_stage179 */ virtual char *vfunc_44();
    /* func_09D63250_stage179 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage179 */ virtual unsigned char vfunc_A0();
    /* func_09D63268_stage179 */ virtual unsigned char vfunc_A4();
    /* func_09D63270_stage179 */ virtual int vfunc_A8();
    /* func_09D63278_stage179 */ virtual int vfunc_AC();
    /* func_09D632A0_stage179 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C8_stage179 */ virtual unsigned char vfunc_B4();
    /* func_09D632F0_stage179 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7A38 */
struct Unk089C7A38 : public Unk09A4F060_0 {
    Unk089C7A38(); /* func_09D63080_stage180 */
    /* func_09D630B8_stage180 */ virtual ~Unk089C7A38();
    static void operator delete(void *); /* func_09D63130_stage180 */
    /* func_09D63118_stage180 */ virtual void vfunc_24();
    /* func_09D63120_stage180 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage180 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage180 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage180 */ virtual int vfunc_A8();
    /* func_09D63150_stage180 */ virtual int vfunc_AC();
    /* func_09D63178_stage180 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage180 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage180 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7AF4 */
struct Unk089C7AF4 : public Unk09A4F060_0 {
    Unk089C7AF4(); /* func_09D63080_stage181 */
    /* func_09D630B8_stage181 */ virtual ~Unk089C7AF4();
    static void operator delete(void *); /* func_09D63130_stage181 */
    /* func_09D63118_stage181 */ virtual void vfunc_24();
    /* func_09D63120_stage181 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage181 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage181 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage181 */ virtual int vfunc_A8();
    /* func_09D63150_stage181 */ virtual int vfunc_AC();
    /* func_09D63178_stage181 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage181 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage181 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7BB0 */
struct Unk089C7BB0 : public Unk09A4F060_0 {
    Unk089C7BB0(); /* func_09D63080_stage182 */
    /* func_09D630B8_stage182 */ virtual ~Unk089C7BB0();
    static void operator delete(void *); /* func_09D63130_stage182 */
    /* func_09D63118_stage182 */ virtual void vfunc_24();
    /* func_09D63120_stage182 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage182 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage182 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage182 */ virtual int vfunc_A8();
    /* func_09D63150_stage182 */ virtual int vfunc_AC();
    /* func_09D63178_stage182 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage182 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage182 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7C6C */
struct Unk089C7C6C : public Unk09A4F060_0 {
    Unk089C7C6C(); /* func_09D63080_stage183 */
    /* func_09D630B8_stage183 */ virtual ~Unk089C7C6C();
    static void operator delete(void *); /* func_09D63130_stage183 */
    /* func_09D63118_stage183 */ virtual void vfunc_24();
    /* func_09D63120_stage183 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage183 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage183 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage183 */ virtual int vfunc_A8();
    /* func_09D63150_stage183 */ virtual int vfunc_AC();
    /* func_09D63178_stage183 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage183 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage183 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7D28 */
struct Unk089C7D28 : public Unk09A4F060_0 {
    Unk089C7D28(); /* func_09D63080_stage184 */
    /* func_09D630B8_stage184 */ virtual ~Unk089C7D28();
    static void operator delete(void *); /* func_09D63398_stage184 */
    /* func_09D63118_stage184 */ virtual void vfunc_1C();
    /* func_09D63120_stage184 */ virtual void vfunc_20();
    /* func_09D63298_stage184 */ virtual void vfunc_24();
    /* func_09D63350_stage184 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63360_stage184 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63380_stage184 */ virtual int vfunc_40();
    /* func_09D63388_stage184 */ virtual char *vfunc_44();
    /* func_09D633A0_stage184 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D633B0_stage184 */ virtual unsigned char vfunc_A0();
    /* func_09D633B8_stage184 */ virtual unsigned char vfunc_A4();
    /* func_09D633C0_stage184 */ virtual int vfunc_A8();
    /* func_09D633C8_stage184 */ virtual int vfunc_AC();
    /* func_09D633F0_stage184 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63418_stage184 */ virtual unsigned char vfunc_B4();
    /* func_09D63440_stage184 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7DE4 */
struct Unk089C7DE4 : public Unk09A4F060_0 {
    Unk089C7DE4(); /* func_09D63080_stage185 */
    /* func_09D630B8_stage185 */ virtual ~Unk089C7DE4();
    static void operator delete(void *); /* func_09D63168_stage185 */
    /* func_09D63118_stage185 */ virtual void vfunc_24();
    /* func_09D63158_stage185 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage185 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage185 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage185 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage185 */ virtual int vfunc_A8();
    /* func_09D63198_stage185 */ virtual int vfunc_AC();
    /* func_09D631C0_stage185 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage185 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage185 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7EA0 */
struct Unk089C7EA0 : public Unk09A4F060_0 {
    Unk089C7EA0(); /* func_09D63080_stage186 */
    /* func_09D630B8_stage186 */ virtual ~Unk089C7EA0();
    static void operator delete(void *); /* func_09D63180_stage186 */
    /* func_09D63118_stage186 */ virtual void vfunc_24();
    /* func_09D63170_stage186 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage186 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage186 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage186 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage186 */ virtual int vfunc_A8();
    /* func_09D631B0_stage186 */ virtual int vfunc_AC();
    /* func_09D631D8_stage186 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage186 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage186 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C7F5C */
struct Unk089C7F5C : public Unk09A4F060_0 {
    Unk089C7F5C(); /* func_09D63080_stage187 */
    /* func_09D630B8_stage187 */ virtual ~Unk089C7F5C();
    static void operator delete(void *); /* func_09D631A0_stage187 */
    /* func_09D63118_stage187 */ virtual void vfunc_24();
    /* func_09D63180_stage187 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63190_stage187 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D631A8_stage187 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B8_stage187 */ virtual unsigned char vfunc_A0();
    /* func_09D631C0_stage187 */ virtual unsigned char vfunc_A4();
    /* func_09D631C8_stage187 */ virtual int vfunc_A8();
    /* func_09D631D0_stage187 */ virtual int vfunc_AC();
    /* func_09D631F8_stage187 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63220_stage187 */ virtual unsigned char vfunc_B4();
    /* func_09D63248_stage187 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8018 */
struct Unk089C8018 : public Unk09A4F060_0 {
    Unk089C8018(); /* func_09D63080_stage188 */
    /* func_09D630B8_stage188 */ virtual ~Unk089C8018();
    static void operator delete(void *); /* func_09D63178_stage188 */
    /* func_09D63118_stage188 */ virtual void vfunc_24();
    /* func_09D63158_stage188 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage188 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage188 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage188 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage188 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage188 */ virtual int vfunc_A8();
    /* func_09D631A8_stage188 */ virtual int vfunc_AC();
    /* func_09D631D0_stage188 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage188 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage188 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C80D4 */
struct Unk089C80D4 : public Unk09A4F060_0 {
    Unk089C80D4(); /* func_09D63080_stage189 */
    /* func_09D630B8_stage189 */ virtual ~Unk089C80D4();
    static void operator delete(void *); /* func_09D63130_stage189 */
    /* func_09D63118_stage189 */ virtual void vfunc_24();
    /* func_09D63120_stage189 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage189 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage189 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage189 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage189 */ virtual int vfunc_A8();
    /* func_09D63160_stage189 */ virtual int vfunc_AC();
    /* func_09D63188_stage189 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage189 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage189 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8190 */
struct Unk089C8190 : public Unk09A4F060_0 {
    Unk089C8190(); /* func_09D63080_stage190 */
    /* func_09D630B8_stage190 */ virtual ~Unk089C8190();
    static void operator delete(void *); /* func_09D63178_stage190 */
    /* func_09D63118_stage190 */ virtual void vfunc_24();
    /* func_09D63158_stage190 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage190 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage190 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage190 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage190 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage190 */ virtual int vfunc_A8();
    /* func_09D631A8_stage190 */ virtual int vfunc_AC();
    /* func_09D631D0_stage190 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage190 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage190 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C824C */
struct Unk089C824C : public Unk09A4F060_0 {
    Unk089C824C(); /* func_09D63080_stage191 */
    /* func_09D630B8_stage191 */ virtual ~Unk089C824C();
    static void operator delete(void *); /* func_09D63168_stage191 */
    /* func_09D63118_stage191 */ virtual void vfunc_24();
    /* func_09D63158_stage191 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage191 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage191 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage191 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage191 */ virtual int vfunc_A8();
    /* func_09D63198_stage191 */ virtual int vfunc_AC();
    /* func_09D631C0_stage191 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage191 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage191 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8308 */
struct Unk089C8308 : public Unk09A4F060_0 {
    Unk089C8308(); /* func_09D63080_stage192 */
    /* func_09D630B8_stage192 */ virtual ~Unk089C8308();
    static void operator delete(void *); /* func_09D63178_stage192 */
    /* func_09D63118_stage192 */ virtual void vfunc_24();
    /* func_09D63158_stage192 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63168_stage192 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63180_stage192 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage192 */ virtual void vfunc_98(UnkObj_A_50 *arg1, void *arg2);
    /* func_09D632E8_stage192 */ virtual unsigned char vfunc_A0();
    /* func_09D632F0_stage192 */ virtual unsigned char vfunc_A4();
    /* func_09D632F8_stage192 */ virtual int vfunc_A8();
    /* func_09D63300_stage192 */ virtual int vfunc_AC();
    /* func_09D63328_stage192 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63350_stage192 */ virtual unsigned char vfunc_B4();
    /* func_09D63378_stage192 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C83C4 */
struct Unk089C83C4 : public Unk09A4F060_0 {
    Unk089C83C4(); /* func_09D63080_stage193 */
    /* func_09D630B8_stage193 */ virtual ~Unk089C83C4();
    static void operator delete(void *); /* func_09D63140_stage193 */
    /* func_09D63118_stage193 */ virtual void vfunc_24();
    /* func_09D63120_stage193 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage193 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63148_stage193 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63158_stage193 */ virtual unsigned char vfunc_A0();
    /* func_09D63160_stage193 */ virtual unsigned char vfunc_A4();
    /* func_09D63168_stage193 */ virtual int vfunc_A8();
    /* func_09D63170_stage193 */ virtual int vfunc_AC();
    /* func_09D63198_stage193 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631C0_stage193 */ virtual unsigned char vfunc_B4();
    /* func_09D631E8_stage193 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8480 */
struct Unk089C8480 : public Unk09A4F060_0 {
    Unk089C8480(); /* func_09D63080_stage194 */
    /* func_09D630B8_stage194 */ virtual ~Unk089C8480();
    static void operator delete(void *); /* func_09D631F0_stage194 */
    /* func_09D63118_stage194 */ virtual void vfunc_24();
    /* func_09D631E0_stage194 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F8_stage194 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage194 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage194 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage194 */ virtual int vfunc_A8();
    /* func_09D63220_stage194 */ virtual int vfunc_AC();
    /* func_09D63248_stage194 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63270_stage194 */ virtual unsigned char vfunc_B4();
    /* func_09D63298_stage194 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C853C */
struct Unk089C853C : public Unk09A4F060_0 {
    Unk089C853C(); /* func_09D63080_stage195 */
    /* func_09D630B8_stage195 */ virtual ~Unk089C853C();
    static void operator delete(void *); /* func_09D63430_stage195 */
    /* func_09D63118_stage195 */ virtual void vfunc_24();
    /* func_09D633E8_stage195 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D633F8_stage195 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63418_stage195 */ virtual int vfunc_40();
    /* func_09D63420_stage195 */ virtual char *vfunc_44();
    /* func_09D63438_stage195 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63448_stage195 */ virtual unsigned char vfunc_A0();
    /* func_09D63450_stage195 */ virtual unsigned char vfunc_A4();
    /* func_09D63458_stage195 */ virtual int vfunc_A8();
    /* func_09D63460_stage195 */ virtual int vfunc_AC();
    /* func_09D63488_stage195 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D634B0_stage195 */ virtual unsigned char vfunc_B4();
    /* func_09D634D8_stage195 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C85F8 */
struct Unk089C85F8 : public Unk09A4F060_0 {
    Unk089C85F8(); /* func_09D63080_stage196 */
    /* func_09D630B8_stage196 */ virtual ~Unk089C85F8();
    static void operator delete(void *); /* func_09D63130_stage196 */
    /* func_09D63118_stage196 */ virtual void vfunc_24();
    /* func_09D63120_stage196 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage196 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage196 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage196 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage196 */ virtual int vfunc_A8();
    /* func_09D63160_stage196 */ virtual int vfunc_AC();
    /* func_09D63188_stage196 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage196 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage196 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C86B4 */
struct Unk089C86B4 : public Unk09A4F060_0 {
    Unk089C86B4(); /* func_09D63080_stage197 */
    /* func_09D630B8_stage197 */ virtual ~Unk089C86B4();
    static void operator delete(void *); /* func_09D63130_stage197 */
    /* func_09D63118_stage197 */ virtual void vfunc_24();
    /* func_09D63120_stage197 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage197 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage197 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage197 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage197 */ virtual int vfunc_A8();
    /* func_09D63160_stage197 */ virtual int vfunc_AC();
    /* func_09D63188_stage197 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage197 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage197 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8770 */
struct Unk089C8770 : public Unk09A4F060_0 {
    Unk089C8770(); /* func_09D63080_stage198 */
    /* func_09D630B8_stage198 */ virtual ~Unk089C8770();
    static void operator delete(void *); /* func_09D63130_stage198 */
    /* func_09D63118_stage198 */ virtual void vfunc_24();
    /* func_09D63120_stage198 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage198 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage198 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage198 */ virtual int vfunc_A8();
    /* func_09D63150_stage198 */ virtual int vfunc_AC();
    /* func_09D63178_stage198 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage198 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage198 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C882C */
struct Unk089C882C : public Unk09A4F060_0 {
    Unk089C882C(); /* func_09D63080_stage199 */
    /* func_09D630B8_stage199 */ virtual ~Unk089C882C();
    static void operator delete(void *); /* func_09D63130_stage199 */
    /* func_09D63118_stage199 */ virtual void vfunc_24();
    /* func_09D63120_stage199 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage199 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage199 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage199 */ virtual int vfunc_A8();
    /* func_09D63150_stage199 */ virtual int vfunc_AC();
    /* func_09D63178_stage199 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage199 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage199 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C88E8 */
struct Unk089C88E8 : public Unk09A4F060_0 {
    Unk089C88E8(); /* func_09D63080_stage200 */
    /* func_09D630B8_stage200 */ virtual ~Unk089C88E8();
    static void operator delete(void *); /* func_09D63130_stage200 */
    /* func_09D63118_stage200 */ virtual void vfunc_24();
    /* func_09D63120_stage200 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage200 */ virtual unsigned char vfunc_A0();
    /* func_09D63140_stage200 */ virtual unsigned char vfunc_A4();
    /* func_09D63148_stage200 */ virtual int vfunc_A8();
    /* func_09D63150_stage200 */ virtual int vfunc_AC();
    /* func_09D63178_stage200 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631A0_stage200 */ virtual unsigned char vfunc_B4();
    /* func_09D631C8_stage200 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C89A4 */
struct Unk089C89A4 : public Unk09A4F060_0 {
    Unk089C89A4(); /* func_09D63080_stage201 */
    /* func_09D630B8_stage201 */ virtual ~Unk089C89A4();
    static void operator delete(void *); /* func_09D631F8_stage201 */
    /* func_09D63118_stage201 */ virtual void vfunc_24();
    /* func_09D631B0_stage201 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage201 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage201 */ virtual int vfunc_40();
    /* func_09D631E8_stage201 */ virtual char *vfunc_44();
    /* func_09D63200_stage201 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage201 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage201 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage201 */ virtual int vfunc_A8();
    /* func_09D63228_stage201 */ virtual int vfunc_AC();
    /* func_09D63250_stage201 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage201 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage201 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8A60 */
struct Unk089C8A60 : public Unk09A4F060_0 {
    Unk089C8A60(); /* func_09D63080_stage202 */
    /* func_09D630B8_stage202 */ virtual ~Unk089C8A60();
    static void operator delete(void *); /* func_09D63168_stage202 */
    /* func_09D63118_stage202 */ virtual void vfunc_24();
    /* func_09D63158_stage202 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage202 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage202 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage202 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage202 */ virtual int vfunc_A8();
    /* func_09D63198_stage202 */ virtual int vfunc_AC();
    /* func_09D631C0_stage202 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage202 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage202 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8B1C */
struct Unk089C8B1C : public Unk09A4F060_0 {
    Unk089C8B1C(); /* func_09D63080_stage203 */
    /* func_09D630B8_stage203 */ virtual ~Unk089C8B1C();
    static void operator delete(void *); /* func_09D631F8_stage203 */
    /* func_09D63118_stage203 */ virtual void vfunc_24();
    /* func_09D631B0_stage203 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage203 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage203 */ virtual int vfunc_40();
    /* func_09D631E8_stage203 */ virtual char *vfunc_44();
    /* func_09D63200_stage203 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage203 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage203 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage203 */ virtual int vfunc_A8();
    /* func_09D63228_stage203 */ virtual int vfunc_AC();
    /* func_09D63250_stage203 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage203 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage203 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8BD8 */
struct Unk089C8BD8 : public Unk09A4F060_0 {
    Unk089C8BD8(); /* func_09D63080_stage204 */
    /* func_09D630B8_stage204 */ virtual ~Unk089C8BD8();
    static void operator delete(void *); /* func_09D631D8_stage204 */
    /* func_09D63118_stage204 */ virtual void vfunc_24();
    /* func_09D631C8_stage204 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631E0_stage204 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F0_stage204 */ virtual unsigned char vfunc_A0();
    /* func_09D631F8_stage204 */ virtual unsigned char vfunc_A4();
    /* func_09D63200_stage204 */ virtual int vfunc_A8();
    /* func_09D63208_stage204 */ virtual int vfunc_AC();
    /* func_09D63230_stage204 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63258_stage204 */ virtual unsigned char vfunc_B4();
    /* func_09D63280_stage204 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8C94 */
struct Unk089C8C94 : public Unk09A4F060_0 {
    Unk089C8C94(); /* func_09D63080_stage205 */
    /* func_09D630B8_stage205 */ virtual ~Unk089C8C94();
    static void operator delete(void *); /* func_09D631F8_stage205 */
    /* func_09D63118_stage205 */ virtual void vfunc_24();
    /* func_09D631E8_stage205 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63200_stage205 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage205 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage205 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage205 */ virtual int vfunc_A8();
    /* func_09D63228_stage205 */ virtual int vfunc_AC();
    /* func_09D63250_stage205 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage205 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage205 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8D50 */
struct Unk089C8D50 : public Unk09A4F060_0 {
    Unk089C8D50(); /* func_09D63080_stage206 */
    /* func_09D630B8_stage206 */ virtual ~Unk089C8D50();
    static void operator delete(void *); /* func_09D631A8_stage206 */
    /* func_09D63118_stage206 */ virtual void vfunc_24();
    /* func_09D63198_stage206 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage206 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage206 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage206 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage206 */ virtual int vfunc_A8();
    /* func_09D631D8_stage206 */ virtual int vfunc_AC();
    /* func_09D63200_stage206 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage206 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage206 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8E0C */
struct Unk089C8E0C : public Unk09A4F060_0 {
    Unk089C8E0C(); /* func_09D63080_stage207 */
    /* func_09D630B8_stage207 */ virtual ~Unk089C8E0C();
    static void operator delete(void *); /* func_09D63168_stage207 */
    /* func_09D63118_stage207 */ virtual void vfunc_24();
    /* func_09D63158_stage207 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage207 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage207 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage207 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage207 */ virtual int vfunc_A8();
    /* func_09D63198_stage207 */ virtual int vfunc_AC();
    /* func_09D631C0_stage207 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage207 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage207 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8EC8 */
struct Unk089C8EC8 : public Unk09A4F060_0 {
    Unk089C8EC8(); /* func_09D63080_stage208 */
    /* func_09D630B8_stage208 */ virtual ~Unk089C8EC8();
    static void operator delete(void *); /* func_09D631F0_stage208 */
    /* func_09D63118_stage208 */ virtual void vfunc_24();
    /* func_09D63198_stage208 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage208 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D631B8_stage208 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631D8_stage208 */ virtual int vfunc_40();
    /* func_09D631E0_stage208 */ virtual char *vfunc_44();
    /* func_09D631F8_stage208 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage208 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage208 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage208 */ virtual int vfunc_A8();
    /* func_09D63220_stage208 */ virtual int vfunc_AC();
    /* func_09D63248_stage208 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63270_stage208 */ virtual unsigned char vfunc_B4();
    /* func_09D63298_stage208 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C8F84 */
struct Unk089C8F84 : public Unk09A4F060_0 {
    Unk089C8F84(); /* func_09D63080_stage209 */
    /* func_09D630B8_stage209 */ virtual ~Unk089C8F84();
    static void operator delete(void *); /* func_09D631E0_stage209 */
    /* func_09D63118_stage209 */ virtual void vfunc_24();
    /* func_09D63198_stage209 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage209 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631C8_stage209 */ virtual int vfunc_40();
    /* func_09D631D0_stage209 */ virtual char *vfunc_44();
    /* func_09D631E8_stage209 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F8_stage209 */ virtual unsigned char vfunc_A0();
    /* func_09D63200_stage209 */ virtual unsigned char vfunc_A4();
    /* func_09D63208_stage209 */ virtual int vfunc_A8();
    /* func_09D63210_stage209 */ virtual int vfunc_AC();
    /* func_09D63238_stage209 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63260_stage209 */ virtual unsigned char vfunc_B4();
    /* func_09D63288_stage209 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9040 */
struct Unk089C9040 : public Unk09A4F060_0 {
    Unk089C9040(); /* func_09D63080_stage210 */
    /* func_09D630B8_stage210 */ virtual ~Unk089C9040();
    static void operator delete(void *); /* func_09D634C0_stage210 */
    /* func_09D63118_stage210 */ virtual void vfunc_1C();
    /* func_09D63120_stage210 */ virtual void vfunc_20();
    /* func_09D633B0_stage210 */ virtual void vfunc_24();
    /* func_09D634B0_stage210 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D634C8_stage210 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632D8_stage210 */ virtual void vfunc_9C();
    /* func_09D634D8_stage210 */ virtual unsigned char vfunc_A0();
    /* func_09D634E0_stage210 */ virtual unsigned char vfunc_A4();
    /* func_09D634E8_stage210 */ virtual int vfunc_A8();
    /* func_09D634F0_stage210 */ virtual int vfunc_AC();
    /* func_09D63518_stage210 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63540_stage210 */ virtual unsigned char vfunc_B4();
    /* func_09D63568_stage210 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C914C */
struct Unk089C914C : public Unk09A4F060_0 {
    Unk089C914C(); /* func_09D63080_stage211 */
    /* func_09D630B8_stage211 */ virtual ~Unk089C914C();
    static void operator delete(void *); /* func_09D63168_stage211 */
    /* func_09D63118_stage211 */ virtual void vfunc_24();
    /* func_09D63158_stage211 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage211 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage211 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage211 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage211 */ virtual int vfunc_A8();
    /* func_09D63198_stage211 */ virtual int vfunc_AC();
    /* func_09D631C0_stage211 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage211 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage211 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9208 */
struct Unk089C9208 : public Unk09A4F060_0 {
    Unk089C9208(); /* func_09D63080_stage212 */
    /* func_09D630B8_stage212 */ virtual ~Unk089C9208();
    static void operator delete(void *); /* func_09D631B8_stage212 */
    /* func_09D63118_stage212 */ virtual void vfunc_24();
    /* func_09D631A8_stage212 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage212 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage212 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage212 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage212 */ virtual int vfunc_A8();
    /* func_09D631E8_stage212 */ virtual int vfunc_AC();
    /* func_09D63210_stage212 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage212 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage212 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C92C4 */
struct Unk089C92C4 : public Unk09A4F060_0 {
    Unk089C92C4(); /* func_09D63080_stage213 */
    /* func_09D630B8_stage213 */ virtual ~Unk089C92C4();
    static void operator delete(void *); /* func_09D63180_stage213 */
    /* func_09D63118_stage213 */ virtual void vfunc_24();
    /* func_09D63170_stage213 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage213 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage213 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage213 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage213 */ virtual int vfunc_A8();
    /* func_09D631B0_stage213 */ virtual int vfunc_AC();
    /* func_09D631D8_stage213 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage213 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage213 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9380 */
struct Unk089C9380 : public Unk09A4F060_0 {
    Unk089C9380(); /* func_09D63080_stage214 */
    /* func_09D630B8_stage214 */ virtual ~Unk089C9380();
    static void operator delete(void *); /* func_09D63268_stage214 */
    /* func_09D63118_stage214 */ virtual void vfunc_24();
    /* func_09D63220_stage214 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63230_stage214 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63250_stage214 */ virtual int vfunc_40();
    /* func_09D63258_stage214 */ virtual char *vfunc_44();
    /* func_09D63270_stage214 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63280_stage214 */ virtual unsigned char vfunc_A0();
    /* func_09D63288_stage214 */ virtual unsigned char vfunc_A4();
    /* func_09D63290_stage214 */ virtual int vfunc_A8();
    /* func_09D63298_stage214 */ virtual int vfunc_AC();
    /* func_09D632C0_stage214 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632E8_stage214 */ virtual unsigned char vfunc_B4();
    /* func_09D63310_stage214 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C943C */
struct Unk089C943C : public Unk09A4F060_0 {
    Unk089C943C(); /* func_09D63080_stage215 */
    /* func_09D630B8_stage215 */ virtual ~Unk089C943C();
    static void operator delete(void *); /* func_09D63180_stage215 */
    /* func_09D63118_stage215 */ virtual void vfunc_24();
    /* func_09D63170_stage215 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage215 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage215 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage215 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage215 */ virtual int vfunc_A8();
    /* func_09D631B0_stage215 */ virtual int vfunc_AC();
    /* func_09D631D8_stage215 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage215 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage215 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C94F8 */
struct Unk089C94F8 : public Unk09A4F060_0 {
    Unk089C94F8(); /* func_09D63080_stage216 */
    /* func_09D630B8_stage216 */ virtual ~Unk089C94F8();
    static void operator delete(void *); /* func_09D63168_stage216 */
    /* func_09D63118_stage216 */ virtual void vfunc_24();
    /* func_09D63158_stage216 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage216 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage216 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage216 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage216 */ virtual int vfunc_A8();
    /* func_09D63198_stage216 */ virtual int vfunc_AC();
    /* func_09D631C0_stage216 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage216 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage216 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C95B4 */
struct Unk089C95B4 : public Unk09A4F060_0 {
    Unk089C95B4(); /* func_09D63080_stage217 */
    /* func_09D630B8_stage217 */ virtual ~Unk089C95B4();
    static void operator delete(void *); /* func_09D63190_stage217 */
    /* func_09D63118_stage217 */ virtual void vfunc_24();
    /* func_09D63180_stage217 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage217 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage217 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage217 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage217 */ virtual int vfunc_A8();
    /* func_09D631C0_stage217 */ virtual int vfunc_AC();
    /* func_09D631E8_stage217 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage217 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage217 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9670 */
struct Unk089C9670 : public Unk09A4F060_0 {
    Unk089C9670(); /* func_09D63080_stage218 */
    /* func_09D630B8_stage218 */ virtual ~Unk089C9670();
    static void operator delete(void *); /* func_09D631F8_stage218 */
    /* func_09D63118_stage218 */ virtual void vfunc_24();
    /* func_09D631B0_stage218 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage218 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631E0_stage218 */ virtual int vfunc_40();
    /* func_09D631E8_stage218 */ virtual char *vfunc_44();
    /* func_09D63200_stage218 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63210_stage218 */ virtual unsigned char vfunc_A0();
    /* func_09D63218_stage218 */ virtual unsigned char vfunc_A4();
    /* func_09D63220_stage218 */ virtual int vfunc_A8();
    /* func_09D63228_stage218 */ virtual int vfunc_AC();
    /* func_09D63250_stage218 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63278_stage218 */ virtual unsigned char vfunc_B4();
    /* func_09D632A0_stage218 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C972C */
struct Unk089C972C : public Unk09A4F060_0 {
    Unk089C972C(); /* func_09D63080_stage219 */
    /* func_09D630B8_stage219 */ virtual ~Unk089C972C();
    static void operator delete(void *); /* func_09D63190_stage219 */
    /* func_09D63118_stage219 */ virtual void vfunc_24();
    /* func_09D63180_stage219 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage219 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage219 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage219 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage219 */ virtual int vfunc_A8();
    /* func_09D631C0_stage219 */ virtual int vfunc_AC();
    /* func_09D631E8_stage219 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage219 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage219 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C97E8 */
struct Unk089C97E8 : public Unk09A4F060_0 {
    Unk089C97E8(); /* func_09D63080_stage220 */
    /* func_09D630B8_stage220 */ virtual ~Unk089C97E8();
    static void operator delete(void *); /* func_09D631B8_stage220 */
    /* func_09D63118_stage220 */ virtual void vfunc_24();
    /* func_09D63170_stage220 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage220 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631A0_stage220 */ virtual int vfunc_40();
    /* func_09D631A8_stage220 */ virtual char *vfunc_44();
    /* func_09D631C0_stage220 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage220 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage220 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage220 */ virtual int vfunc_A8();
    /* func_09D631E8_stage220 */ virtual int vfunc_AC();
    /* func_09D63210_stage220 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage220 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage220 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C98A4 */
struct Unk089C98A4 : public Unk09A4F060_0 {
    Unk089C98A4(); /* func_09D63080_stage221 */
    /* func_09D630B8_stage221 */ virtual ~Unk089C98A4();
    static void operator delete(void *); /* func_09D63180_stage221 */
    /* func_09D63118_stage221 */ virtual void vfunc_24();
    /* func_09D63170_stage221 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage221 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage221 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage221 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage221 */ virtual int vfunc_A8();
    /* func_09D631B0_stage221 */ virtual int vfunc_AC();
    /* func_09D631D8_stage221 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage221 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage221 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9960 */
struct Unk089C9960 : public Unk09A4F060_0 {
    Unk089C9960(); /* func_09D63080_stage222 */
    /* func_09D630B8_stage222 */ virtual ~Unk089C9960();
    static void operator delete(void *); /* func_09D631B8_stage222 */
    /* func_09D63118_stage222 */ virtual void vfunc_24();
    /* func_09D631A8_stage222 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage222 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage222 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage222 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage222 */ virtual int vfunc_A8();
    /* func_09D631E8_stage222 */ virtual int vfunc_AC();
    /* func_09D63210_stage222 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage222 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage222 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9A1C */
struct Unk089C9A1C : public Unk09A4F060_0 {
    Unk089C9A1C(); /* func_09D63080_stage223 */
    /* func_09D630B8_stage223 */ virtual ~Unk089C9A1C();
    static void operator delete(void *); /* func_09D631C0_stage223 */
    /* func_09D63118_stage223 */ virtual void vfunc_24();
    /* func_09D631B0_stage223 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage223 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D8_stage223 */ virtual unsigned char vfunc_A0();
    /* func_09D631E0_stage223 */ virtual unsigned char vfunc_A4();
    /* func_09D631E8_stage223 */ virtual int vfunc_A8();
    /* func_09D631F0_stage223 */ virtual int vfunc_AC();
    /* func_09D63218_stage223 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage223 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage223 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9AD8 */
struct Unk089C9AD8 : public Unk09A4F060_0 {
    Unk089C9AD8(); /* func_09D63080_stage224 */
    /* func_09D630B8_stage224 */ virtual ~Unk089C9AD8();
    static void operator delete(void *); /* func_09D63168_stage224 */
    /* func_09D63118_stage224 */ virtual void vfunc_24();
    /* func_09D63158_stage224 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63170_stage224 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63180_stage224 */ virtual unsigned char vfunc_A0();
    /* func_09D63188_stage224 */ virtual unsigned char vfunc_A4();
    /* func_09D63190_stage224 */ virtual int vfunc_A8();
    /* func_09D63198_stage224 */ virtual int vfunc_AC();
    /* func_09D631C0_stage224 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631E8_stage224 */ virtual unsigned char vfunc_B4();
    /* func_09D63210_stage224 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9B94 */
struct Unk089C9B94 : public Unk09A4F060_0 {
    Unk089C9B94(); /* func_09D63080_stage225 */
    /* func_09D630B8_stage225 */ virtual ~Unk089C9B94();
    static void operator delete(void *); /* func_09D63180_stage225 */
    /* func_09D63118_stage225 */ virtual void vfunc_24();
    /* func_09D63170_stage225 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63188_stage225 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63198_stage225 */ virtual unsigned char vfunc_A0();
    /* func_09D631A0_stage225 */ virtual unsigned char vfunc_A4();
    /* func_09D631A8_stage225 */ virtual int vfunc_A8();
    /* func_09D631B0_stage225 */ virtual int vfunc_AC();
    /* func_09D631D8_stage225 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63200_stage225 */ virtual unsigned char vfunc_B4();
    /* func_09D63228_stage225 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9C50 */
struct Unk089C9C50 : public Unk09A4F060_0 {
    Unk089C9C50(); /* func_09D63080_stage226 */
    /* func_09D630B8_stage226 */ virtual ~Unk089C9C50();
    static void operator delete(void *); /* func_09D63130_stage226 */
    /* func_09D63118_stage226 */ virtual void vfunc_24();
    /* func_09D63120_stage226 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage226 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage226 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage226 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage226 */ virtual int vfunc_A8();
    /* func_09D63160_stage226 */ virtual int vfunc_AC();
    /* func_09D63188_stage226 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage226 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage226 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9D0C */
struct Unk089C9D0C : public Unk09A4F060_0 {
    Unk089C9D0C(); /* func_09D63080_stage227 */
    /* func_09D630B8_stage227 */ virtual ~Unk089C9D0C();
    static void operator delete(void *); /* func_09D631F0_stage227 */
    /* func_09D63118_stage227 */ virtual void vfunc_24();
    /* func_09D631E0_stage227 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631F8_stage227 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage227 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage227 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage227 */ virtual int vfunc_A8();
    /* func_09D63220_stage227 */ virtual int vfunc_AC();
    /* func_09D63248_stage227 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63270_stage227 */ virtual unsigned char vfunc_B4();
    /* func_09D63298_stage227 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9DC8 */
struct Unk089C9DC8 : public Unk09A4F060_0 {
    Unk089C9DC8(); /* func_09D63080_stage228 */
    /* func_09D630B8_stage228 */ virtual ~Unk089C9DC8();
    static void operator delete(void *); /* func_09D63130_stage228 */
    /* func_09D63118_stage228 */ virtual void vfunc_24();
    /* func_09D63120_stage228 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage228 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage228 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage228 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage228 */ virtual int vfunc_A8();
    /* func_09D63160_stage228 */ virtual int vfunc_AC();
    /* func_09D63188_stage228 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage228 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage228 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9E84 */
struct Unk089C9E84 : public Unk09A4F060_0 {
    Unk089C9E84(); /* func_09D63080_stage229 */
    /* func_09D630B8_stage229 */ virtual ~Unk089C9E84();
    static void operator delete(void *); /* func_09D631D8_stage229 */
    /* func_09D63118_stage229 */ virtual void vfunc_24();
    /* func_09D63190_stage229 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage229 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631C0_stage229 */ virtual int vfunc_40();
    /* func_09D631C8_stage229 */ virtual char *vfunc_44();
    /* func_09D631E0_stage229 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F0_stage229 */ virtual unsigned char vfunc_A0();
    /* func_09D631F8_stage229 */ virtual unsigned char vfunc_A4();
    /* func_09D63200_stage229 */ virtual int vfunc_A8();
    /* func_09D63208_stage229 */ virtual int vfunc_AC();
    /* func_09D63230_stage229 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63258_stage229 */ virtual unsigned char vfunc_B4();
    /* func_09D63280_stage229 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9F40 */
struct Unk089C9F40 : public Unk09A4F060_0 {
    Unk089C9F40(); /* func_09D63080_stage230 */
    /* func_09D630B8_stage230 */ virtual ~Unk089C9F40();
    static void operator delete(void *); /* func_09D63130_stage230 */
    /* func_09D63118_stage230 */ virtual void vfunc_24();
    /* func_09D63120_stage230 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage230 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage230 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage230 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage230 */ virtual int vfunc_A8();
    /* func_09D63160_stage230 */ virtual int vfunc_AC();
    /* func_09D63188_stage230 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage230 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage230 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089C9FFC */
struct Unk089C9FFC : public Unk09A4F060_0 {
    Unk089C9FFC(); /* func_09D63080_stage231 */
    /* func_09D630B8_stage231 */ virtual ~Unk089C9FFC();
    static void operator delete(void *); /* func_09D63130_stage231 */
    /* func_09D63118_stage231 */ virtual void vfunc_24();
    /* func_09D63120_stage231 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage231 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage231 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage231 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage231 */ virtual int vfunc_A8();
    /* func_09D63160_stage231 */ virtual int vfunc_AC();
    /* func_09D63188_stage231 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage231 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage231 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA0B8 */
struct Unk089CA0B8 : public Unk09A4F060_0 {
    Unk089CA0B8(); /* func_09D63080_stage232 */
    /* func_09D630B8_stage232 */ virtual ~Unk089CA0B8();
    static void operator delete(void *); /* func_09D63178_stage232 */
    /* func_09D63118_stage232 */ virtual void vfunc_24();
    /* func_09D63168_stage232 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63180_stage232 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage232 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage232 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage232 */ virtual int vfunc_A8();
    /* func_09D631A8_stage232 */ virtual int vfunc_AC();
    /* func_09D631D0_stage232 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage232 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage232 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA174 */
struct Unk089CA174 : public Unk09A4F060_0 {
    Unk089CA174(); /* func_09D63080_stage233 */
    /* func_09D630B8_stage233 */ virtual ~Unk089CA174();
    static void operator delete(void *); /* func_09D63130_stage233 */
    /* func_09D63118_stage233 */ virtual void vfunc_24();
    /* func_09D63120_stage233 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage233 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage233 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage233 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage233 */ virtual int vfunc_A8();
    /* func_09D63160_stage233 */ virtual int vfunc_AC();
    /* func_09D63188_stage233 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage233 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage233 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA230 */
struct Unk089CA230 : public Unk09A4F060_0 {
    Unk089CA230(); /* func_09D63080_stage234 */
    /* func_09D630B8_stage234 */ virtual ~Unk089CA230();
    static void operator delete(void *); /* func_09D63130_stage234 */
    /* func_09D63118_stage234 */ virtual void vfunc_24();
    /* func_09D63120_stage234 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage234 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage234 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage234 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage234 */ virtual int vfunc_A8();
    /* func_09D63160_stage234 */ virtual int vfunc_AC();
    /* func_09D63188_stage234 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage234 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage234 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA2EC */
struct Unk089CA2EC : public Unk09A4F060_0 {
    Unk089CA2EC(); /* func_09D63080_stage235 */
    /* func_09D630B8_stage235 */ virtual ~Unk089CA2EC();
    static void operator delete(void *); /* func_09D63190_stage235 */
    /* func_09D63118_stage235 */ virtual void vfunc_24();
    /* func_09D63180_stage235 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63198_stage235 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631A8_stage235 */ virtual unsigned char vfunc_A0();
    /* func_09D631B0_stage235 */ virtual unsigned char vfunc_A4();
    /* func_09D631B8_stage235 */ virtual int vfunc_A8();
    /* func_09D631C0_stage235 */ virtual int vfunc_AC();
    /* func_09D631E8_stage235 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63210_stage235 */ virtual unsigned char vfunc_B4();
    /* func_09D63238_stage235 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA3A8 */
struct Unk089CA3A8 : public Unk09A4F060_0 {
    Unk089CA3A8(); /* func_09D63080_stage236 */
    /* func_09D630B8_stage236 */ virtual ~Unk089CA3A8();
    static void operator delete(void *); /* func_09D631C8_stage236 */
    /* func_09D63118_stage236 */ virtual void vfunc_24();
    /* func_09D63180_stage236 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63190_stage236 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631B0_stage236 */ virtual int vfunc_40();
    /* func_09D631B8_stage236 */ virtual char *vfunc_44();
    /* func_09D631D0_stage236 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E0_stage236 */ virtual unsigned char vfunc_A0();
    /* func_09D631E8_stage236 */ virtual unsigned char vfunc_A4();
    /* func_09D631F0_stage236 */ virtual int vfunc_A8();
    /* func_09D631F8_stage236 */ virtual int vfunc_AC();
    /* func_09D63220_stage236 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63248_stage236 */ virtual unsigned char vfunc_B4();
    /* func_09D63270_stage236 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA464 */
struct Unk089CA464 : public Unk09A4F060_0 {
    Unk089CA464(); /* func_09D63080_stage237 */
    /* func_09D630B8_stage237 */ virtual ~Unk089CA464();
    static void operator delete(void *); /* func_09D631C8_stage237 */
    /* func_09D63118_stage237 */ virtual void vfunc_24();
    /* func_09D63180_stage237 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63190_stage237 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631B0_stage237 */ virtual int vfunc_40();
    /* func_09D631B8_stage237 */ virtual char *vfunc_44();
    /* func_09D631D0_stage237 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E0_stage237 */ virtual unsigned char vfunc_A0();
    /* func_09D631E8_stage237 */ virtual unsigned char vfunc_A4();
    /* func_09D631F0_stage237 */ virtual int vfunc_A8();
    /* func_09D631F8_stage237 */ virtual int vfunc_AC();
    /* func_09D63220_stage237 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63248_stage237 */ virtual unsigned char vfunc_B4();
    /* func_09D63270_stage237 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA520 */
struct Unk089CA520 : public Unk09A4F060_0 {
    Unk089CA520(); /* func_09D63080_stage238 */
    /* func_09D630B8_stage238 */ virtual ~Unk089CA520();
    static void operator delete(void *); /* func_09D63130_stage238 */
    /* func_09D63118_stage238 */ virtual void vfunc_24();
    /* func_09D63120_stage238 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage238 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage238 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage238 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage238 */ virtual int vfunc_A8();
    /* func_09D63160_stage238 */ virtual int vfunc_AC();
    /* func_09D63188_stage238 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage238 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage238 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA5DC */
struct Unk089CA5DC : public Unk09A4F060_0 {
    Unk089CA5DC(); /* func_09D63080_stage239 */
    /* func_09D630B8_stage239 */ virtual ~Unk089CA5DC();
    static void operator delete(void *); /* func_09D63178_stage239 */
    /* func_09D63118_stage239 */ virtual void vfunc_24();
    /* func_09D63120_stage239 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage239 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63140_stage239 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63160_stage239 */ virtual int vfunc_40();
    /* func_09D63168_stage239 */ virtual char *vfunc_44();
    /* func_09D63180_stage239 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63190_stage239 */ virtual unsigned char vfunc_A0();
    /* func_09D63198_stage239 */ virtual unsigned char vfunc_A4();
    /* func_09D631A0_stage239 */ virtual int vfunc_A8();
    /* func_09D631A8_stage239 */ virtual int vfunc_AC();
    /* func_09D631D0_stage239 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631F8_stage239 */ virtual unsigned char vfunc_B4();
    /* func_09D63220_stage239 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA698 */
struct Unk089CA698 : public Unk09A4F060_0 {
    Unk089CA698(); /* func_09D63080_stage240 */
    /* func_09D630B8_stage240 */ virtual ~Unk089CA698();
    static void operator delete(void *); /* func_09D63140_stage240 */
    /* func_09D63118_stage240 */ virtual void vfunc_24();
    /* func_09D63120_stage240 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage240 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63148_stage240 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63158_stage240 */ virtual unsigned char vfunc_A0();
    /* func_09D63160_stage240 */ virtual unsigned char vfunc_A4();
    /* func_09D63168_stage240 */ virtual int vfunc_A8();
    /* func_09D63170_stage240 */ virtual int vfunc_AC();
    /* func_09D63198_stage240 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631C0_stage240 */ virtual unsigned char vfunc_B4();
    /* func_09D631E8_stage240 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA754 */
struct Unk089CA754 : public Unk09A4F060_0 {
    Unk089CA754(); /* func_09D63080_stage241 */
    /* func_09D630B8_stage241 */ virtual ~Unk089CA754();
    static void operator delete(void *); /* func_09D631F0_stage241 */
    /* func_09D63118_stage241 */ virtual void vfunc_24();
    /* func_09D631A8_stage241 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B8_stage241 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631D8_stage241 */ virtual int vfunc_40();
    /* func_09D631E0_stage241 */ virtual char *vfunc_44();
    /* func_09D631F8_stage241 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63208_stage241 */ virtual unsigned char vfunc_A0();
    /* func_09D63210_stage241 */ virtual unsigned char vfunc_A4();
    /* func_09D63218_stage241 */ virtual int vfunc_A8();
    /* func_09D63220_stage241 */ virtual int vfunc_AC();
    /* func_09D63248_stage241 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63270_stage241 */ virtual unsigned char vfunc_B4();
    /* func_09D63298_stage241 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA810 */
struct Unk089CA810 : public Unk09A4F060_0 {
    Unk089CA810(); /* func_09D63080_stage242 */
    /* func_09D630B8_stage242 */ virtual ~Unk089CA810();
    static void operator delete(void *); /* func_09D63198_stage242 */
    /* func_09D63118_stage242 */ virtual void vfunc_24();
    /* func_09D63188_stage242 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage242 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage242 */ virtual unsigned char vfunc_A0();
    /* func_09D631B8_stage242 */ virtual unsigned char vfunc_A4();
    /* func_09D631C0_stage242 */ virtual int vfunc_A8();
    /* func_09D631C8_stage242 */ virtual int vfunc_AC();
    /* func_09D631F0_stage242 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage242 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage242 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA8CC */
struct Unk089CA8CC : public Unk09A4F060_0 {
    Unk089CA8CC(); /* func_09D63080_stage243 */
    /* func_09D630B8_stage243 */ virtual ~Unk089CA8CC();
    static void operator delete(void *); /* func_09D63130_stage243 */
    /* func_09D63118_stage243 */ virtual void vfunc_24();
    /* func_09D63120_stage243 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage243 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage243 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage243 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage243 */ virtual int vfunc_A8();
    /* func_09D63160_stage243 */ virtual int vfunc_AC();
    /* func_09D63188_stage243 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage243 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage243 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CA988 */
struct Unk089CA988 : public Unk09A4F060_0 {
    Unk089CA988(); /* func_09D63080_stage244 */
    /* func_09D630B8_stage244 */ virtual ~Unk089CA988();
    static void operator delete(void *); /* func_09D63130_stage244 */
    /* func_09D63118_stage244 */ virtual void vfunc_24();
    /* func_09D63120_stage244 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63138_stage244 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63148_stage244 */ virtual unsigned char vfunc_A0();
    /* func_09D63150_stage244 */ virtual unsigned char vfunc_A4();
    /* func_09D63158_stage244 */ virtual int vfunc_A8();
    /* func_09D63160_stage244 */ virtual int vfunc_AC();
    /* func_09D63188_stage244 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631B0_stage244 */ virtual unsigned char vfunc_B4();
    /* func_09D631D8_stage244 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAA44 */
struct Unk089CAA44 : public Unk09A4F060_0 {
    Unk089CAA44(); /* func_09D63080_stage245 */
    /* func_09D630B8_stage245 */ virtual ~Unk089CAA44();
    static void operator delete(void *); /* func_09D63140_stage245 */
    /* func_09D63118_stage245 */ virtual void vfunc_24();
    /* func_09D63120_stage245 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage245 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63148_stage245 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63158_stage245 */ virtual unsigned char vfunc_A0();
    /* func_09D63160_stage245 */ virtual unsigned char vfunc_A4();
    /* func_09D63168_stage245 */ virtual int vfunc_A8();
    /* func_09D63170_stage245 */ virtual int vfunc_AC();
    /* func_09D63198_stage245 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631C0_stage245 */ virtual unsigned char vfunc_B4();
    /* func_09D631E8_stage245 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAB00 */
struct Unk089CAB00 : public Unk09A4F060_0 {
    Unk089CAB00(); /* func_09D63080_stage246 */
    /* func_09D630B8_stage246 */ virtual ~Unk089CAB00();
    static void operator delete(void *); /* func_09D63140_stage246 */
    /* func_09D63118_stage246 */ virtual void vfunc_24();
    /* func_09D63120_stage246 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63130_stage246 */ virtual Unk09A4F060_0_28_28 *vfunc_34();
    /* func_09D63148_stage246 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63158_stage246 */ virtual unsigned char vfunc_A0();
    /* func_09D63160_stage246 */ virtual unsigned char vfunc_A4();
    /* func_09D63168_stage246 */ virtual int vfunc_A8();
    /* func_09D63170_stage246 */ virtual int vfunc_AC();
    /* func_09D63198_stage246 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D631C0_stage246 */ virtual unsigned char vfunc_B4();
    /* func_09D631E8_stage246 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CABBC */
struct Unk089CABBC : public Unk09A4F060_0 {
    Unk089CABBC(); /* func_09D63080_stage247 */
    /* func_09D630B8_stage247 */ virtual ~Unk089CABBC();
    static void operator delete(void *); /* func_09D631A8_stage247 */
    /* func_09D63118_stage247 */ virtual void vfunc_24();
    /* func_09D63198_stage247 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage247 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage247 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage247 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage247 */ virtual int vfunc_A8();
    /* func_09D631D8_stage247 */ virtual int vfunc_AC();
    /* func_09D63200_stage247 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage247 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage247 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAC78 */
struct Unk089CAC78 : public Unk09A4F060_0 {
    Unk089CAC78(); /* func_09D63080_stage248 */
    /* func_09D630B8_stage248 */ virtual ~Unk089CAC78();
    static void operator delete(void *); /* func_09D631A8_stage248 */
    /* func_09D63118_stage248 */ virtual void vfunc_24();
    /* func_09D63198_stage248 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage248 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage248 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage248 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage248 */ virtual int vfunc_A8();
    /* func_09D631D8_stage248 */ virtual int vfunc_AC();
    /* func_09D63200_stage248 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage248 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage248 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAD34 */
struct Unk089CAD34 : public Unk09A4F060_0 {
    Unk089CAD34(); /* func_09D63080_stage249 */
    /* func_09D630B8_stage249 */ virtual ~Unk089CAD34();
    static void operator delete(void *); /* func_09D63250_stage249 */
    /* func_09D63118_stage249 */ virtual void vfunc_24();
    /* func_09D63208_stage249 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63218_stage249 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D63238_stage249 */ virtual int vfunc_40();
    /* func_09D63240_stage249 */ virtual char *vfunc_44();
    /* func_09D63258_stage249 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63268_stage249 */ virtual unsigned char vfunc_A0();
    /* func_09D63270_stage249 */ virtual unsigned char vfunc_A4();
    /* func_09D63278_stage249 */ virtual int vfunc_A8();
    /* func_09D63280_stage249 */ virtual int vfunc_AC();
    /* func_09D632A8_stage249 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632D0_stage249 */ virtual unsigned char vfunc_B4();
    /* func_09D632F8_stage249 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CADF0 */
struct Unk089CADF0 : public Unk09A4F060_0 {
    Unk089CADF0(); /* func_09D63080_stage250 */
    /* func_09D630B8_stage250 */ virtual ~Unk089CADF0();
    static void operator delete(void *); /* func_09D631A8_stage250 */
    /* func_09D63118_stage250 */ virtual void vfunc_24();
    /* func_09D63198_stage250 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage250 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage250 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage250 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage250 */ virtual int vfunc_A8();
    /* func_09D631D8_stage250 */ virtual int vfunc_AC();
    /* func_09D63200_stage250 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage250 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage250 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAEAC */
struct Unk089CAEAC : public Unk09A4F060_0 {
    Unk089CAEAC(); /* func_09D63080_stage251 */
    /* func_09D630B8_stage251 */ virtual ~Unk089CAEAC();
    static void operator delete(void *); /* func_09D631E0_stage251 */
    /* func_09D63118_stage251 */ virtual void vfunc_24();
    /* func_09D63198_stage251 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage251 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631C8_stage251 */ virtual int vfunc_40();
    /* func_09D631D0_stage251 */ virtual char *vfunc_44();
    /* func_09D631E8_stage251 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F8_stage251 */ virtual unsigned char vfunc_A0();
    /* func_09D63200_stage251 */ virtual unsigned char vfunc_A4();
    /* func_09D63208_stage251 */ virtual int vfunc_A8();
    /* func_09D63210_stage251 */ virtual int vfunc_AC();
    /* func_09D63238_stage251 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63260_stage251 */ virtual unsigned char vfunc_B4();
    /* func_09D63288_stage251 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CAF68 */
struct Unk089CAF68 : public Unk09A4F060_0 {
    Unk089CAF68(); /* func_09D63080_stage252 */
    /* func_09D630B8_stage252 */ virtual ~Unk089CAF68();
    static void operator delete(void *); /* func_09D63198_stage252 */
    /* func_09D63118_stage252 */ virtual void vfunc_24();
    /* func_09D63188_stage252 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage252 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage252 */ virtual unsigned char vfunc_A0();
    /* func_09D631B8_stage252 */ virtual unsigned char vfunc_A4();
    /* func_09D631C0_stage252 */ virtual int vfunc_A8();
    /* func_09D631C8_stage252 */ virtual int vfunc_AC();
    /* func_09D631F0_stage252 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage252 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage252 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB024 */
struct Unk089CB024 : public Unk09A4F060_0 {
    Unk089CB024(); /* func_09D63080_stage253 */
    /* func_09D630B8_stage253 */ virtual ~Unk089CB024();
    static void operator delete(void *); /* func_09D631A8_stage253 */
    /* func_09D63118_stage253 */ virtual void vfunc_24();
    /* func_09D63198_stage253 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage253 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage253 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage253 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage253 */ virtual int vfunc_A8();
    /* func_09D631D8_stage253 */ virtual int vfunc_AC();
    /* func_09D63200_stage253 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage253 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage253 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB0E0 */
struct Unk089CB0E0 : public Unk09A4F060_0 {
    Unk089CB0E0(); /* func_09D63080_stage254 */
    /* func_09D630B8_stage254 */ virtual ~Unk089CB0E0();
    static void operator delete(void *); /* func_09D63210_stage254 */
    /* func_09D63118_stage254 */ virtual void vfunc_24();
    /* func_09D63200_stage254 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63218_stage254 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63228_stage254 */ virtual unsigned char vfunc_A0();
    /* func_09D63230_stage254 */ virtual unsigned char vfunc_A4();
    /* func_09D63238_stage254 */ virtual int vfunc_A8();
    /* func_09D63240_stage254 */ virtual int vfunc_AC();
    /* func_09D63268_stage254 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63290_stage254 */ virtual unsigned char vfunc_B4();
    /* func_09D632B8_stage254 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB19C */
struct Unk089CB19C : public Unk09A4F060_0 {
    Unk089CB19C(); /* func_09D63080_stage255 */
    /* func_09D630B8_stage255 */ virtual ~Unk089CB19C();
    static void operator delete(void *); /* func_09D631D0_stage255 */
    /* func_09D63118_stage255 */ virtual void vfunc_24();
    /* func_09D631C0_stage255 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631D8_stage255 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631E8_stage255 */ virtual unsigned char vfunc_A0();
    /* func_09D631F0_stage255 */ virtual unsigned char vfunc_A4();
    /* func_09D631F8_stage255 */ virtual int vfunc_A8();
    /* func_09D63200_stage255 */ virtual int vfunc_AC();
    /* func_09D63228_stage255 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63250_stage255 */ virtual unsigned char vfunc_B4();
    /* func_09D63278_stage255 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB258 */
struct Unk089CB258 : public Unk09A4F060_0 {
    Unk089CB258(); /* func_09D63080_stage256 */
    /* func_09D630B8_stage256 */ virtual ~Unk089CB258();
    static void operator delete(void *); /* func_09D631B8_stage256 */
    /* func_09D63118_stage256 */ virtual void vfunc_24();
    /* func_09D631A8_stage256 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage256 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage256 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage256 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage256 */ virtual int vfunc_A8();
    /* func_09D631E8_stage256 */ virtual int vfunc_AC();
    /* func_09D63210_stage256 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage256 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage256 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB314 */
struct Unk089CB314 : public Unk09A4F060_0 {
    Unk089CB314(); /* func_09D63080_stage257 */
    /* func_09D630B8_stage257 */ virtual ~Unk089CB314();
    static void operator delete(void *); /* func_09D63240_stage257 */
    /* func_09D63118_stage257 */ virtual void vfunc_24();
    /* func_09D63230_stage257 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63248_stage257 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63258_stage257 */ virtual unsigned char vfunc_A0();
    /* func_09D63260_stage257 */ virtual unsigned char vfunc_A4();
    /* func_09D63268_stage257 */ virtual int vfunc_A8();
    /* func_09D63270_stage257 */ virtual int vfunc_AC();
    /* func_09D63298_stage257 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C0_stage257 */ virtual unsigned char vfunc_B4();
    /* func_09D632E8_stage257 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB3D0 */
struct Unk089CB3D0 : public Unk09A4F060_0 {
    Unk089CB3D0(); /* func_09D63080_stage258 */
    /* func_09D630B8_stage258 */ virtual ~Unk089CB3D0();
    static void operator delete(void *); /* func_09D63248_stage258 */
    /* func_09D63118_stage258 */ virtual void vfunc_24();
    /* func_09D63238_stage258 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63250_stage258 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63260_stage258 */ virtual unsigned char vfunc_A0();
    /* func_09D63268_stage258 */ virtual unsigned char vfunc_A4();
    /* func_09D63270_stage258 */ virtual int vfunc_A8();
    /* func_09D63278_stage258 */ virtual int vfunc_AC();
    /* func_09D632A0_stage258 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632C8_stage258 */ virtual unsigned char vfunc_B4();
    /* func_09D632F0_stage258 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB48C */
struct Unk089CB48C : public Unk09A4F060_0 {
    Unk089CB48C(); /* func_09D63080_stage259 */
    /* func_09D630B8_stage259 */ virtual ~Unk089CB48C();
    static void operator delete(void *); /* func_09D632D0_stage259 */
    /* func_09D63118_stage259 */ virtual void vfunc_24();
    /* func_09D63288_stage259 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63298_stage259 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D632B8_stage259 */ virtual int vfunc_40();
    /* func_09D632C0_stage259 */ virtual char *vfunc_44();
    /* func_09D632D8_stage259 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632E8_stage259 */ virtual unsigned char vfunc_A0();
    /* func_09D632F0_stage259 */ virtual unsigned char vfunc_A4();
    /* func_09D632F8_stage259 */ virtual int vfunc_A8();
    /* func_09D63300_stage259 */ virtual int vfunc_AC();
    /* func_09D63328_stage259 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63350_stage259 */ virtual unsigned char vfunc_B4();
    /* func_09D63378_stage259 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB548 */
struct Unk089CB548 : public Unk09A4F060_0 {
    Unk089CB548(); /* func_09D63080_stage260 */
    /* func_09D630B8_stage260 */ virtual ~Unk089CB548();
    static void operator delete(void *); /* func_09D631A8_stage260 */
    /* func_09D63118_stage260 */ virtual void vfunc_24();
    /* func_09D63198_stage260 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631B0_stage260 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631C0_stage260 */ virtual unsigned char vfunc_A0();
    /* func_09D631C8_stage260 */ virtual unsigned char vfunc_A4();
    /* func_09D631D0_stage260 */ virtual int vfunc_A8();
    /* func_09D631D8_stage260 */ virtual int vfunc_AC();
    /* func_09D63200_stage260 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63228_stage260 */ virtual unsigned char vfunc_B4();
    /* func_09D63250_stage260 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB604 */
struct Unk089CB604 : public Unk09A4F060_0 {
    Unk089CB604(); /* func_09D63080_stage261 */
    /* func_09D630B8_stage261 */ virtual ~Unk089CB604();
    static void operator delete(void *); /* func_09D631E0_stage261 */
    /* func_09D63118_stage261 */ virtual void vfunc_24();
    /* func_09D63198_stage261 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A8_stage261 */ virtual char *vfunc_3C(unsigned char arg1);
    /* func_09D631C8_stage261 */ virtual int vfunc_40();
    /* func_09D631D0_stage261 */ virtual char *vfunc_44();
    /* func_09D631E8_stage261 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631F8_stage261 */ virtual unsigned char vfunc_A0();
    /* func_09D63200_stage261 */ virtual unsigned char vfunc_A4();
    /* func_09D63208_stage261 */ virtual int vfunc_A8();
    /* func_09D63210_stage261 */ virtual int vfunc_AC();
    /* func_09D63238_stage261 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63260_stage261 */ virtual unsigned char vfunc_B4();
    /* func_09D63288_stage261 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB6C0 */
struct Unk089CB6C0 : public Unk09A4F060_0 {
    Unk089CB6C0(); /* func_09D63080_stage262 */
    /* func_09D630B8_stage262 */ virtual ~Unk089CB6C0();
    static void operator delete(void *); /* func_09D63198_stage262 */
    /* func_09D63118_stage262 */ virtual void vfunc_24();
    /* func_09D63188_stage262 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631A0_stage262 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631B0_stage262 */ virtual unsigned char vfunc_A0();
    /* func_09D631B8_stage262 */ virtual unsigned char vfunc_A4();
    /* func_09D631C0_stage262 */ virtual int vfunc_A8();
    /* func_09D631C8_stage262 */ virtual int vfunc_AC();
    /* func_09D631F0_stage262 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63218_stage262 */ virtual unsigned char vfunc_B4();
    /* func_09D63240_stage262 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB77C */
struct Unk089CB77C : public Unk09A4F060_0 {
    Unk089CB77C(); /* func_09D63080_stage263 */
    /* func_09D630B8_stage263 */ virtual ~Unk089CB77C();
    static void operator delete(void *); /* func_09D631C0_stage263 */
    /* func_09D63118_stage263 */ virtual void vfunc_24();
    /* func_09D631B0_stage263 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C8_stage263 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D8_stage263 */ virtual unsigned char vfunc_A0();
    /* func_09D631E0_stage263 */ virtual unsigned char vfunc_A4();
    /* func_09D631E8_stage263 */ virtual int vfunc_A8();
    /* func_09D631F0_stage263 */ virtual int vfunc_AC();
    /* func_09D63218_stage263 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63240_stage263 */ virtual unsigned char vfunc_B4();
    /* func_09D63268_stage263 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB838 */
struct Unk089CB838 : public Unk09A4F060_0 {
    Unk089CB838(); /* func_09D63080_stage264 */
    /* func_09D630B8_stage264 */ virtual ~Unk089CB838();
    static void operator delete(void *); /* func_09D632C8_stage264 */
    /* func_09D63118_stage264 */ virtual void vfunc_24();
    /* func_09D632B8_stage264 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D632D0_stage264 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D632E0_stage264 */ virtual unsigned char vfunc_A0();
    /* func_09D632E8_stage264 */ virtual unsigned char vfunc_A4();
    /* func_09D632F0_stage264 */ virtual int vfunc_A8();
    /* func_09D632F8_stage264 */ virtual int vfunc_AC();
    /* func_09D63320_stage264 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63348_stage264 */ virtual unsigned char vfunc_B4();
    /* func_09D63370_stage264 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB8F4 */
struct Unk089CB8F4 : public Unk09A4F060_0 {
    Unk089CB8F4(); /* func_09D63080_stage265 */
    /* func_09D630B8_stage265 */ virtual ~Unk089CB8F4();
    static void operator delete(void *); /* func_09D63278_stage265 */
    /* func_09D63118_stage265 */ virtual void vfunc_24();
    /* func_09D63268_stage265 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D63280_stage265 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D63290_stage265 */ virtual unsigned char vfunc_A0();
    /* func_09D63298_stage265 */ virtual unsigned char vfunc_A4();
    /* func_09D632A0_stage265 */ virtual int vfunc_A8();
    /* func_09D632A8_stage265 */ virtual int vfunc_AC();
    /* func_09D632D0_stage265 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D632F8_stage265 */ virtual unsigned char vfunc_B4();
    /* func_09D63320_stage265 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};

/* table D_089CB9B0 */
struct Unk089CB9B0 : public Unk09A4F060_0 {
    Unk089CB9B0(); /* func_09D63080_stage266 */
    /* func_09D630B8_stage266 */ virtual ~Unk089CB9B0();
    static void operator delete(void *); /* func_09D631B8_stage266 */
    /* func_09D63118_stage266 */ virtual void vfunc_24();
    /* func_09D631A8_stage266 */ virtual Unk09A4F060_0_28 *vfunc_28();
    /* func_09D631C0_stage266 */ virtual Unk09A4F060_0_48 *vfunc_48();
    /* func_09D631D0_stage266 */ virtual unsigned char vfunc_A0();
    /* func_09D631D8_stage266 */ virtual unsigned char vfunc_A4();
    /* func_09D631E0_stage266 */ virtual int vfunc_A8();
    /* func_09D631E8_stage266 */ virtual int vfunc_AC();
    /* func_09D63210_stage266 */ virtual Unk09A4F060_0_34 *vfunc_B0();
    /* func_09D63238_stage266 */ virtual unsigned char vfunc_B4();
    /* func_09D63260_stage266 */ virtual Unk09A4F060_0_38 *vfunc_B8();
};
#endif

#endif

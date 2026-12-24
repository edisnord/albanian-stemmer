/* Generated from albanian.sbl by Snowball 3.2.0 - https://snowballstem.org/ */

#include "stem_UTF_8_albanian.h"

#include <stddef.h>

#include "runtime/snowball_runtime.h"

struct SN_local {
    struct SN_env z;
    int i_p1;
};

typedef struct SN_local SN_local;

#ifdef SNOWBALL_BIGENDIAN
#define S(W) ((0x##W & 0xff) << 8 | 0x##W >> 8)
#else
#define S(W) (0x##W)
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern int albanian_UTF_8_stem(struct SN_env * z);
#ifdef __cplusplus
}
#endif

static int r_NotAfterA(struct SN_env * z);
static int r_NotAfterIOOrLongA(struct SN_env * z);
static int r_AfterOANotIO(struct SN_env * z);
static int r_AfterVNotJE(struct SN_env * z);
static int r_NotAfterIZBLST(struct SN_env * z);
static int r_AfterU(struct SN_env * z);
static int r_NotAfterS(struct SN_env * z);
static int r_NotAfterOTI(struct SN_env * z);
static int r_NotAfterE(struct SN_env * z);
static int r_NotAfterI(struct SN_env * z);
static int r_AfterE(struct SN_env * z);
static int r_AfterKGH(struct SN_env * z);
static int r_AfterV(struct SN_env * z);
static int r_R1(struct SN_env * z);

#define s_2 (s_0 + 1)
static const symbol s_0[] = { 'j', 'e', 'd', 'h' };
static const symbol s_1[] = { 'i', 'o' };
static const symbol s_11[] = { 'i', 'z', 'm' };
static const symbol s_3[] = { 'c' };
static const symbol s_4[] = { 's', 'h', 't', 'e', 't' };
static const symbol s_5[] = { 'i', 'm' };
static const symbol s_6[] = { 'q' };
static const symbol s_7[] = { 'r' };
static const symbol s_8[] = { 'u' };
static const symbol s_9[] = { 'y', 't' };
static const symbol s_10[] = { 'i', 't' };

static const unsigned short a_0[] = {
    0x0000 , 0xC3C3 , 0x0003 , 0x0000 , 0xA7AB , 0xFFFE , 0xFFFF
};

static const unsigned short a_1[] = {
    0x0000 , 0x696F , 0x0004 , 0xC001 , 0x0000 , 0x7474 , 0xC001
};

static const unsigned short a_2[] = {
    0x0000 , 0x7A6C , 0x0011 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0014 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0017 , 0x0000 , 0x6262 , 0xC001 , 0x0000 , 0x7373 , 0xC001 , 0x0000 ,
    0x6969 , 0xC001
};

static const unsigned short a_3[] = {
    0x0000 , 0x616F , 0xC001 , 0x0004 , 0x3FFF , 0x6969 , 0xFFFF
};

static const unsigned short a_4[] = {
    0x0000 , 0x6161 , 0x0003 , 0x3FFF , 0x7575 , 0xFFFF
};

static const unsigned short a_6[] = {
    0x0000 , 0x7561 , 0x0017 , 0x0000 , 0x0000 , 0x0000 , 0x004D , 0x0000 ,
    0x0000 , 0x00CC , 0x00E4 , 0x011C , 0x0000 , 0x0000 , 0x0126 , 0x017A ,
    0x0000 , 0x0000 , 0x0000 , 0x01C3 , 0x01E2 , 0x01E5 , 0x0240 , 0x4000 ,
    0x7668 , 0x0028 , 0xBFFF , 0x0038 , 0x003B , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x003F , 0x0000 , 0x0043 , 0xBFFF , 0x0035 ,
    0x0000 , 0x7373 , 0x002B , 0x0000 , 0x6566 , 0x002F , 0x0035 , 0x4001 ,
    0x6868 , 0x0032 , 0x4002 , 0x6F6F , 0xBFFD , 0x0000 , 0x6F6F , 0xBFFF ,
    0x4004 , 0x6F6F , 0xBFFB , 0x0000 , 0x0002 , 0xBFFF , S(6175), 0x4006 ,
    0x0002 , 0xBFF9 , S(6175), 0x0000 , 0x6A6A , 0x0046 , 0x4008 , 0x616F ,
    0x004A , 0xBFF7 , 0x0000 , 0x7575 , 0xBFF7 , 0x0000 , 0x7668 , 0x005E ,
    0x0000 , 0x0068 , 0x006B , 0x0000 , 0x006F , 0x007F , 0x0000 , 0x0000 ,
    0x0000 , 0x006B , 0x0092 , 0x0095 , 0xC000 , 0x00AD , 0x0000 , 0x0002 ,
    0x0062 , S(7365), 0x4000 , 0x6868 , 0x0065 , 0x400A , 0x6F6F , 0xBFF5 ,
    0x400C , 0x6F6F , 0xBFF3 , 0x0000 , 0x0002 , 0xC000 , S(6175), 0x0000 ,
    0x6A6A , 0x0072 , 0x4000 , 0x6F65 , 0xBFF2 , 0x0000 , 0x0000 , 0x0000 ,
    0xBFF2 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0xBFF1 , 0x4010 ,
    0x6A61 , 0x008B , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0xBFEF , 0x008E , 0x0000 , 0x6B6B , 0xBFEF , 0x4011 , 0x656F ,
    0xBFEE , 0xBFED , 0x4014 , 0x6969 , 0xBFEB , 0x0000 , 0x6E66 , 0x00A0 ,
    0x0000 , 0x0000 , 0xC000 , 0x00A3 , 0x0000 , 0x0000 , 0x0000 , 0x00AA ,
    0x0000 , 0x6F6F , 0xC000 , 0x4016 , 0x616F , 0x00A7 , 0xBFE9 , 0x0000 ,
    0x7575 , 0xBFE9 , 0x4016 , 0x6F6F , 0xBFE8 , 0x4019 , 0x7261 , 0x00C1 ,
    0x0000 , 0x0000 , 0x0000 , 0xBFE6 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x00C8 , 0x401A , 0x7272 , 0x00C4 , 0x401B , 0x0002 , 0xBFE4 , S(6175),
    0x0000 , 0x0002 , 0xBFE6 , S(6175), 0x0000 , 0x7373 , 0x00CF , 0x0000 ,
    0x6961 , 0x00DA , 0x0000 , 0x0000 , 0x0000 , 0x00DD , 0x00E1 , 0x0000 ,
    0x0000 , 0xC000 , 0x4000 , 0x7272 , 0xBFE3 , 0x4000 , 0x0002 , 0xBFF2 ,
    S(686F), 0x401E , 0x6F6F , 0xBFE1 , 0x4000 , 0x7468 , 0x00F3 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x00F8 , 0x0106 , 0xBFFF , 0x0000 , 0x0000 ,
    0x003B , 0x0000 , 0x0115 , 0x0000 , 0x0003 , 0xBFFF , S(666F), S(0073),
    0x0000 , 0x6565 , 0x00FB , 0x4020 , 0x686B , 0x00FF , 0x0102 , 0x0000 ,
    0x6F6F , 0xBFDF , 0x4021 , 0x0002 , 0xBFDE , S(6175), 0x4023 , 0x656F ,
    0x010A , 0xBFD9 , 0x4024 , 0x686B , 0x010E , 0x0111 , 0x4025 , 0x6F6F ,
    0xBFDA , 0x4025 , 0x0002 , 0xBFDA , S(6175), 0x0000 , 0x6A6A , 0x0118 ,
    0x4008 , 0x616F , 0x004A , 0xBFF7 , 0x400C , 0x656F , 0x0120 , 0xBFD5 ,
    0x4028 , 0x6868 , 0x0123 , 0x4029 , 0x6F6F , 0xBFD6 , 0x0000 , 0x6961 ,
    0x0131 , 0x0000 , 0x0000 , 0x0000 , 0x0139 , 0x0000 , 0x0000 , 0x0000 ,
    0x0163 , 0x402C , 0x6B75 , 0x0135 , 0xBFD3 , 0x402D , 0x0002 , 0xBFD2 ,
    S(6175), 0x402F , 0x7568 , 0x0149 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x014C ,
    0xBFCC , 0x4030 , 0x6F6F , 0xBFCF , 0x0000 , 0x6A6A , 0x014F , 0x4032 ,
    0x6F61 , 0x0160 , 0x0000 , 0x0000 , 0x0000 , 0xBFCD , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0xBFCD ,
    0x0000 , 0x7575 , 0xBFCD , 0x0000 , 0x686E , 0x0167 , 0x0177 , 0x0000 ,
    0x7373 , 0x016A , 0x0000 , 0x6566 , 0x016E , 0x0174 , 0x4000 , 0x6868 ,
    0x0171 , 0x4035 , 0x6F6F , 0xBFCA , 0x4000 , 0x6F6F , 0xBFCB , 0x4037 ,
    0x6F6F , 0xBFC8 , 0x4010 , 0x7561 , 0x0191 , 0x0000 , 0x0000 , 0x0000 ,
    0x0199 , 0x0000 , 0x0000 , 0x0000 , 0x019F , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0xBFBA , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0xBFC7 , 0x0000 , 0x6B75 , 0x0195 , 0xBFC7 , 0x4039 , 0x0002 , 0xBFC6 ,
    S(6175), 0x4039 , 0x6868 , 0x019C , 0x403B , 0x6F6F , 0xBFC4 , 0x4039 ,
    0x7268 , 0x01AC , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x01BC ,
    0x0000 , 0x0000 , 0x0000 , 0x01BF , 0x0000 , 0x7373 , 0x01AF , 0x0000 ,
    0x6566 , 0x01B3 , 0x01B9 , 0x403D , 0x6868 , 0x01B6 , 0x403E , 0x6F6F ,
    0xBFC1 , 0x4040 , 0x6F6F , 0xBFBF , 0x4042 , 0x6F6F , 0xBFBD , 0x4044 ,
    0x0002 , 0xBFBB , S(6175), 0x0000 , 0x6175 , 0x01C7 , 0x01CA , 0x0000 ,
    0x7575 , 0xC000 , 0x4000 , 0x0002 , 0x01CE , S(746A), 0x4047 , 0x6F61 ,
    0x01DF , 0x0000 , 0x0000 , 0x0000 , 0xBFB8 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0xBFB8 , 0x0000 ,
    0x7575 , 0xBFB8 , 0x400C , 0x6565 , 0xBFD8 , 0x400C , 0x7561 , 0x01FC ,
    0x0000 , 0x0000 , 0x0000 , 0x0204 , 0x0000 , 0x0000 , 0x0000 , 0x0222 ,
    0xBFAC , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0xBFD8 , 0x4028 , 0x7275 , 0x0200 , 0xBFD7 ,
    0x4049 , 0x0002 , 0xBFB6 , S(6175), 0x4028 , 0x6874 , 0x0208 , 0x020B ,
    0x404B , 0x6F6F , 0xBFB4 , 0x0000 , 0x6A6A , 0x020E , 0x404B , 0x6F61 ,
    0x021F , 0x0000 , 0x0000 , 0x0000 , 0xBFB3 , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0xBFB3 , 0x0000 ,
    0x7575 , 0xBFB3 , 0x4028 , 0x7268 , 0x022F , 0x0000 , 0x0000 , 0x0000 ,
    0x0000 , 0x0000 , 0x0239 , 0x0000 , 0x0000 , 0x0000 , 0x023C , 0x0000 ,
    0x0002 , 0x0233 , S(7365), 0x4029 , 0x6868 , 0x0236 , 0x404E , 0x6F6F ,
    0xBFB1 , 0x4050 , 0x6F6F , 0xBFAF , 0x4052 , 0x0002 , 0xBFAD , S(6175),
    0x4000 , 0x0002 , 0xBFFF , S(686F)
};

static const unsigned short a_7[] = {
    0x0000 , 0x6A61 , 0xFFFF , 0x0000 , 0x0000 , 0x0000 , 0xFFFF , 0x0000 ,
    0x0000 , 0x0000 , 0x0000 , 0x000C , 0x0000 , 0x6E6E , 0x000F , 0x0000 ,
    0x6569 , 0xFFFF , 0xFFFF
};

static const unsigned short a_8[] = {
    0x0000 , 0x7465 , 0xFFFE , 0x0000 , 0x0000 , 0x0012 , 0x0000 , 0xFFFE ,
    0xFFFF , 0x0016 , 0x001A , 0x0000 , 0x0000 , 0x0000 , 0x0000 , 0x0025 ,
    0x0000 , 0x0028 , 0x0000 , 0x0002 , 0xFFFA , S(646F), 0x0000 , 0x0002 ,
    0xFFFC , S(6C75), 0x0000 , 0x6568 , 0x001E , 0x0022 , 0x0000 , 0x0002 ,
    0xFFF7 , S(7A69), 0x0000 , 0x7373 , 0xFFFB , 0x0000 , 0x6565 , 0xFFFD ,
    0x0000 , 0x0002 , 0x002C , S(6574), 0x0000 , 0x6979 , 0xFFF8 , 0xFFF9
};

static const unsigned char g_v[] = { 17, 65, 16, 1 };

static const unsigned char g_kgh[] = { 19 };

static int r_R1(struct SN_env * z) {
    (void)z;
    return ((SN_local *)z)->i_p1 <= z->c;
}

static int r_AfterV(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (in_grouping_b_U(z, g_v, 97, 121, 0)) return 0;
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_AfterKGH(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (in_grouping_b_U(z, g_kgh, 103, 107, 0)) return 0;
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_AfterE(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (z->c <= z->lb || z->p[z->c - 1] != 'e') return 0;
        z->c--;
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_NotAfterI(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    if (z->c <= z->lb || z->p[z->c - 1] != 'i') goto lab0;
    z->c--;
    return 0;
lab0:
    return 1;
}

static int r_NotAfterE(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    if (z->c <= z->lb || z->p[z->c - 1] != 'e') goto lab0;
    z->c--;
    return 0;
lab0:
    return 1;
}

static int r_NotAfterOTI(struct SN_env * z) {
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (z->c <= z->lb || (z->p[z->c - 1] != 105 && z->p[z->c - 1] != 111)) goto lab0;
        if (!find_among_b(z, a_1)) goto lab0;
        return 0;
    lab0:
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_NotAfterS(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    if (z->c <= z->lb || z->p[z->c - 1] != 's') goto lab0;
    z->c--;
    return 0;
lab0:
    return 1;
}

static int r_AfterU(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (z->c <= z->lb || z->p[z->c - 1] != 'u') return 0;
        z->c--;
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_NotAfterIZBLST(struct SN_env * z) {
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (z->c - 1 <= z->lb || z->p[z->c - 1] >> 5 != 3 || !((68161536 >> (z->p[z->c - 1] & 0x1f)) & 1)) goto lab0;
        if (!find_among_b(z, a_2)) goto lab0;
        return 0;
    lab0:
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_AfterVNotJE(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (in_grouping_b_U(z, g_v, 97, 121, 0)) return 0;
        z->c = z->l - v_1;
    }
    if (!(eq_s_b(z, 2, s_0))) goto lab0;
    return 0;
lab0:
    return 1;
}

static int r_AfterOANotIO(struct SN_env * z) {
    int among_var;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    {
        int v_1 = z->l - z->c;
        if (z->c <= z->lb || (z->p[z->c - 1] != 97 && z->p[z->c - 1] != 111)) return 0;
        among_var = find_among_b(z, a_3);
        if (!among_var) return 0;
        switch (among_var) {
            case 1:
                return 0;
                break;
        }
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_NotAfterIOOrLongA(struct SN_env * z) {
    int among_var;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    if (!(eq_s_b(z, 2, s_1))) goto lab0;
    return 0;
lab0:
    {
        int v_1 = z->l - z->c;
        if (((SN_local *)z)->i_p1 >= z->c) goto lab1;
        if (z->c <= z->lb || z->p[z->c - 1] != 97) goto lab1;
        among_var = find_among_b(z, a_4);
        if (!among_var) goto lab1;
        switch (among_var) {
            case 1:
                goto lab1;
                break;
        }
        return 0;
    lab1:
        z->c = z->l - v_1;
    }
    return 1;
}

static int r_NotAfterA(struct SN_env * z) {
    (void)z;
    if (((SN_local *)z)->i_p1 > z->c) return 0;
    if (z->c <= z->lb || z->p[z->c - 1] != 'a') goto lab0;
    z->c--;
    return 0;
lab0:
    return 1;
}

extern int albanian_UTF_8_stem(struct SN_env * z) {
    int among_var;
    int i_pr2;
    int i_s2;
    {
        int v_1 = z->c;
        while (1) {
            int v_2 = z->c;
            while (1) {
                int v_3 = z->c;
                z->bra = z->c;
                if (z->c + 1 >= z->l || (z->p[z->c + 1] != 167 && z->p[z->c + 1] != 171)) goto lab3;
                among_var = find_among(z, a_0);
                if (!among_var) goto lab3;
                z->ket = z->c;
                switch (among_var) {
                    case 1:
                        {
                            int ret = slice_from_s(z, 1, s_2);
                            if (ret < 0) return ret;
                        }
                        break;
                    case 2:
                        {
                            int ret = slice_from_s(z, 1, s_3);
                            if (ret < 0) return ret;
                        }
                        break;
                }
                z->c = v_3;
                break;
            lab3:
                z->c = v_3;
                {
                    int ret = skip_utf8(z->p, z->c, z->l, 1);
                    if (ret < 0) goto lab2;
                    z->c = ret;
                }
            }
            continue;
        lab2:
            z->c = v_2;
            break;
        }
        z->c = v_1;
    }
    do {
        int v_4 = z->c;
        if (!(eq_s(z, 5, s_4))) goto lab4;
        if (z->c < z->l) goto lab4;
        break;
    lab4:
        z->c = v_4;
        ((SN_local *)z)->i_p1 = z->l;
        {
            int v_5 = z->c;
            {
                int ret = skip_utf8(z->p, z->c, z->l, 3);
                if (ret < 0) goto lab6;
                z->c = ret;
            }
            ((SN_local *)z)->i_p1 = z->c;
        lab6:
            z->c = v_5;
        }
        i_s2 = z->l;
        {
            int v_6 = z->c;
            {
                int ret = skip_utf8(z->p, z->c, z->l, 2);
                if (ret < 0) goto lab7;
                z->c = ret;
            }
            i_s2 = z->c;
        lab7:
            z->c = v_6;
        }
        i_pr2 = z->l;
        {
            int v_7 = z->c;
            {
                int ret = out_grouping_U(z, g_v, 97, 121, 1);
                if (ret < 0) goto lab8;
                z->c += ret;
            }
            {
                int ret = in_grouping_U(z, g_v, 97, 121, 1);
                if (ret < 0) goto lab8;
                z->c += ret;
            }
            {
                int ret = out_grouping_U(z, g_v, 97, 121, 1);
                if (ret < 0) goto lab8;
                z->c += ret;
            }
            {
                int ret = in_grouping_U(z, g_v, 97, 121, 1);
                if (ret < 0) goto lab8;
                z->c += ret;
            }
            i_pr2 = z->c;
        lab8:
            z->c = v_7;
        }
        z->lb = z->c; z->c = z->l;
        {
            int v_8 = z->l - z->c;
            z->ket = z->c;
            if (z->c <= z->lb || z->p[z->c - 1] >> 5 != 3 || !((3958562 >> (z->p[z->c - 1] & 0x1f)) & 1)) goto lab9;
            {
                int c0 = z->c;
                among_var = find_among_b(z, a_6);
                if ((among_var & 0x4000)) do {
                    int c = z->c;
                    switch (among_var & 0x7F) {
                        case 0: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 1: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 2: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16385;
                            continue;
                        }
                        case 3: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16386;
                            continue;
                        }
                        case 4: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 5: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16388;
                            continue;
                        }
                        case 6: {
                            int ret = r_AfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 7: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16390;
                            continue;
                        }
                        case 8: {
                            int ret = r_NotAfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 9: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16392;
                            continue;
                        }
                        case 10: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16384;
                            continue;
                        }
                        case 11: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16394;
                            continue;
                        }
                        case 12: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 13: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16396;
                            continue;
                        }
                        case 14: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16384;
                            continue;
                        }
                        case 15: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16384;
                            continue;
                        }
                        case 16: {
                            int ret = r_NotAfterIOOrLongA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 17: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16400;
                            continue;
                        }
                        case 18: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16401;
                            continue;
                        }
                        case 19: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16401;
                            continue;
                        }
                        case 20: {
                            int ret = r_AfterVNotJE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 21: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16404;
                            continue;
                        }
                        case 22: {
                            int ret = r_NotAfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 23: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16406;
                            continue;
                        }
                        case 24: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16406;
                            continue;
                        }
                        case 25: {
                            int ret = r_NotAfterOTI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 26: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16409;
                            continue;
                        }
                        case 27: {
                            int ret = r_AfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16410;
                            continue;
                        }
                        case 28: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16411;
                            continue;
                        }
                        case 29: {
                            int ret = r_AfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16384;
                            continue;
                        }
                        case 30: {
                            int ret = r_NotAfterA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 31: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16414;
                            continue;
                        }
                        case 32: {
                            int ret = r_NotAfterIZBLST(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 33: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16416;
                            continue;
                        }
                        case 34: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16417;
                            continue;
                        }
                        case 35: {
                            int ret = r_NotAfterIOOrLongA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16384;
                            continue;
                        }
                        case 36: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16419;
                            continue;
                        }
                        case 37: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16420;
                            continue;
                        }
                        case 38: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16421;
                            continue;
                        }
                        case 39: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16419;
                            continue;
                        }
                        case 40: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16396;
                            continue;
                        }
                        case 41: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16424;
                            continue;
                        }
                        case 42: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16425;
                            continue;
                        }
                        case 43: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16396;
                            continue;
                        }
                        case 44: {
                            int ret = r_AfterKGH(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 45: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16428;
                            continue;
                        }
                        case 46: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16429;
                            continue;
                        }
                        case 47: {
                            int ret = r_NotAfterIZBLST(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 48: {
                            int ret = r_NotAfterS(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16431;
                            continue;
                        }
                        case 49: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16432;
                            continue;
                        }
                        case 50: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16431;
                            continue;
                        }
                        case 51: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16434;
                            continue;
                        }
                        case 52: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16431;
                            continue;
                        }
                        case 53: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16384;
                            continue;
                        }
                        case 54: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 6;
                            among_var = 16437;
                            continue;
                        }
                        case 55: {
                            int ret = r_AfterOANotIO(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            among_var = 0;
                            break;
                        }
                        case 56: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16439;
                            continue;
                        }
                        case 57: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16400;
                            continue;
                        }
                        case 58: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16441;
                            continue;
                        }
                        case 59: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16441;
                            continue;
                        }
                        case 60: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16443;
                            continue;
                        }
                        case 61: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16441;
                            continue;
                        }
                        case 62: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16445;
                            continue;
                        }
                        case 63: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 6;
                            among_var = 16446;
                            continue;
                        }
                        case 64: {
                            int ret = r_NotAfterA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16441;
                            continue;
                        }
                        case 65: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16448;
                            continue;
                        }
                        case 66: {
                            int ret = r_NotAfterIOOrLongA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16441;
                            continue;
                        }
                        case 67: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16450;
                            continue;
                        }
                        case 68: {
                            int ret = r_AfterKGH(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16441;
                            continue;
                        }
                        case 69: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16452;
                            continue;
                        }
                        case 70: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16400;
                            continue;
                        }
                        case 71: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16384;
                            continue;
                        }
                        case 72: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16455;
                            continue;
                        }
                        case 73: {
                            int ret = r_AfterE(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16424;
                            continue;
                        }
                        case 74: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16457;
                            continue;
                        }
                        case 75: {
                            int ret = r_AfterV(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16424;
                            continue;
                        }
                        case 76: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16459;
                            continue;
                        }
                        case 77: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 4;
                            among_var = 16459;
                            continue;
                        }
                        case 78: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 5;
                            among_var = 16425;
                            continue;
                        }
                        case 79: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 6;
                            among_var = 16462;
                            continue;
                        }
                        case 80: {
                            int ret = r_NotAfterIOOrLongA(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16424;
                            continue;
                        }
                        case 81: {
                            int ret = r_NotAfterI(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16464;
                            continue;
                        }
                        case 82: {
                            int ret = r_AfterKGH(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 2;
                            among_var = 16424;
                            continue;
                        }
                        case 83: {
                            int ret = r_R1(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 3;
                            among_var = 16466;
                            continue;
                        }
                        case 84: {
                            int ret = r_AfterU(z);
                            if (ret > 0) { z->c = c; among_var = 1; break; }
                            z->c = c0 - 1;
                            among_var = 16396;
                            continue;
                        }
                    }
                    break;
                } while (1);
                if (!among_var) goto lab9;
            }
            z->bra = z->c;
            {
                int ret = slice_del(z);
                if (ret < 0) return ret;
            }
        lab9:
            z->c = z->l - v_8;
        }
        {
            int v_9 = z->l - z->c;
            {
                int v_10;
                if (z->c < ((SN_local *)z)->i_p1) goto lab10;
                v_10 = z->lb; z->lb = ((SN_local *)z)->i_p1;
                z->ket = z->c;
                if (z->c <= z->lb || z->p[z->c - 1] >> 5 != 3 || !((1058 >> (z->p[z->c - 1] & 0x1f)) & 1)) { z->lb = v_10; goto lab10; }
                if (!find_among_b(z, a_7)) { z->lb = v_10; goto lab10; }
                z->bra = z->c;
                z->lb = v_10;
            }
            {
                int ret = slice_del(z);
                if (ret < 0) return ret;
            }
        lab10:
            z->c = z->l - v_9;
        }
        {
            int v_11 = z->l - z->c;
            {
                int v_12;
                if (z->c < ((SN_local *)z)->i_p1) goto lab11;
                v_12 = z->lb; z->lb = ((SN_local *)z)->i_p1;
                z->ket = z->c;
                if (!(eq_s_b(z, 2, s_5))) { z->lb = v_12; goto lab11; }
                z->bra = z->c;
                z->lb = v_12;
            }
            if (((SN_local *)z)->i_p1 > z->c) goto lab11;
            if (i_pr2 > z->c) goto lab11;
            {
                int ret = slice_del(z);
                if (ret < 0) return ret;
            }
        lab11:
            z->c = z->l - v_11;
        }
        {
            int v_13 = z->l - z->c;
            z->ket = z->c;
            if (z->c <= z->lb || z->p[z->c - 1] >> 5 != 3 || !((1326368 >> (z->p[z->c - 1] & 0x1f)) & 1)) goto lab12;
            among_var = find_among_b(z, a_8);
            if (!among_var) goto lab12;
            z->bra = z->c;
            switch (among_var) {
                case 1:
                    if (i_s2 > z->c) goto lab12;
                    {
                        int ret = slice_from_s(z, 1, s_6);
                        if (ret < 0) return ret;
                    }
                    break;
                case 2:
                    if (((SN_local *)z)->i_p1 > z->c) goto lab12;
                    {
                        int ret = slice_del(z);
                        if (ret < 0) return ret;
                    }
                    break;
                case 3:
                    if (i_s2 > z->c) goto lab12;
                    {
                        int ret = slice_from_s(z, 1, s_7);
                        if (ret < 0) return ret;
                    }
                    break;
                case 4:
                    if (i_s2 > z->c) goto lab12;
                    {
                        int ret = slice_from_s(z, 1, s_8);
                        if (ret < 0) return ret;
                    }
                    break;
                case 5:
                    if (z->c <= z->lb) goto lab12;
                    {
                        int v_14 = z->l - z->c;
                        if (z->c <= z->lb || z->p[z->c - 1] >> 5 != 3 || !((35684386 >> (z->p[z->c - 1] & 0x1f)) & 1)) goto lab13;
                        z->c--;
                        goto lab12;
                    lab13:
                        z->c = z->l - v_14;
                    }
                    {
                        int ret = slice_from_s(z, 2, s_4);
                        if (ret < 0) return ret;
                    }
                    break;
                case 6:
                    {
                        int ret = slice_from_s(z, 3, s_2);
                        if (ret < 0) return ret;
                    }
                    break;
                case 7:
                    if (z->c <= z->lb) goto lab12;
                    {
                        int ret = slice_from_s(z, 2, s_9);
                        if (ret < 0) return ret;
                    }
                    break;
                case 8:
                    if (z->c <= z->lb) goto lab12;
                    {
                        int ret = slice_from_s(z, 2, s_10);
                        if (ret < 0) return ret;
                    }
                    break;
                case 9:
                    {
                        int ret = slice_from_s(z, 3, s_11);
                        if (ret < 0) return ret;
                    }
                    break;
            }
        lab12:
            z->c = z->l - v_13;
        }
        z->c = z->lb;
    } while (0);
    return 1;
}

extern struct SN_env * albanian_UTF_8_create_env(void) {
    return SN_new_env(sizeof(SN_local));
}

#include "STCRDSHP.h"
#include "m2c.h"
#include "STCRDSHP_auto.h"
#include "STCRDSHP_data.h"

void func_8008300C(u8 *o, u8 **w) {
    s32 i;
    for (i = 0; i < 8; i++) {
        w[i] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, (s16)((i % 2) * 0x83 + 0x37), (s16)((i / 2) * 14 + 0x39));
    }
    w[8] = (u8 *)func_8001B364(*(s16 *)(o + 0x54), *(s32 *)(o + 0x58) - 1, 0x1D, 0x39);
    (*(void (**)(u8 *, s32))(w[8] + 0x80))(w[8], 0);
    w[16] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x92, 0x75);
    w[17] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x93, 0x75);
    w[18] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xA6, 0x75);
    w[14] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x2D, 0x71);
    w[15] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x102, 0x71);
    w[9] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x8F, 0x8A);
    w[10] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x10B, 0x8A);
    w[11] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x121, 0x8A);
    w[12] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x14, 0xC2);
    w[13] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x14, 0xD0);
    w[19] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x88, 0x80);
    w[20] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x115, 0x80);
    w[21] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x126, 0x80);
    w[22] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x115, 0xA6);
    w[23] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x12C, 0xA6);
    w[24] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0x50, 0x97);
    w[25] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xCE, 0x97);
    w[26] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xF0, 0x97);
    w[27] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xCE, 0xA4);
    w[28] = (u8 *)func_8001AE38(*(s16 *)(o + 0x54), 1, 0xF0, 0xA4);
}

void func_800832C8(u8 *o, u8 **w, s32 on) {
    u8 *t;
    u8 *u;
    s32 i;
    s32 k;
    s32 n;
    if (on != 0) {
        i = 0;
        t = (u8 *)D_80044B38;
        for (; i < 8; i++) {
            k = *(s32 *)(o + 0x60) * 8 + i;
            n = *(s16 *)((o - -(k * 2)) + 0x98);
            if (k < *(s32 *)(o + 0x3C0) && n != 0) {
                (*(void (**)(u8 *, s32, s32))(w[i] + 0x114))(w[i], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x6A), n);
            } else {
                (*(void (**)(u8 *, s32))(w[i] + 0x144))(w[i], 0);
            }
        }
        (*(void (**)(u8 *, s32, s32))(w[16] + 0x118))(w[16], 0, *(s32 *)(o + 0x60) + 1);
        (*(void (**)(u8 *, s32))(w[16] + 0x148))(w[16], 1);
        u = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[17] + 0x114))(w[17], (*(s32 (**)(s32))(u + 0x414))(D_8005CCA8[0] + 0x32), 9);
        (*(void (**)(u8 *, s32, s32))(w[18] + 0x118))(w[18], 0, *(s32 *)(o + 0x64));
        (*(void (**)(u8 *, s32))(w[18] + 0x148))(w[18], 1);
        if (*(s32 *)(o + 0x64) < 2) {
            return;
        }
        if (*(s32 *)(o + 0x60) > 0) {
            (*(void (**)(u8 *, s32, s32))(w[14] + 0x114))(w[14], (*(s32 (**)(s32))(u + 0x414))(D_8005CCA8[0] + 0x32), 0xA);
        } else {
            (*(void (**)(u8 *, s32))(w[14] + 0x144))(w[14], 0);
        }
        if (*(s32 *)(o + 0x60) < *(s32 *)(o + 0x64) - 1) {
            (*(void (**)(u8 *, s32, s32))(w[15] + 0x114))(w[15], ((s32 (*)(s32))D_80044F4C)(D_8005CCA8[0] + 0x32), 0xB);
            return;
        }
    } else {
        for (i = 0; i < 8; i++) {
            (*(void (**)(u8 *, s32))(w[i] + 0x144))(w[i], 0);
        }
        (*(void (**)(u8 *, s32))(w[16] + 0x144))(w[16], 0);
        (*(void (**)(u8 *, s32))(w[17] + 0x144))(w[17], 0);
        (*(void (**)(u8 *, s32))(w[18] + 0x144))(w[18], 0);
        (*(void (**)(u8 *, s32))(w[14] + 0x144))(w[14], 0);
    }
    (*(void (**)(u8 *, s32))(w[15] + 0x144))(w[15], 0);
}

void func_800835B8(u8 *o, u8 **w, s32 on) {
    u8 *t;
    s32 id;
    s8 *d;
    if (on != 0) {
        id = *(s16 *)((o - -(*(s32 *)(o + 0x5C) * 2)) + 0x98);
        t = (u8 *)D_80044B38;
        (*(void (**)(u8 *, s32, s32))(w[9] + 0x114))(w[9], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x6A), id);
        (*(void (**)(u8 *, s32, s32))(w[10] + 0x114))(w[10], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32), 8);
        d = (s8 *)D_80048D34;
        (*(void (**)(u8 *, s32, s32))(w[11] + 0x118))(w[11], 0, (id + d)[0x7C]);
        (*(void (**)(u8 *, s32))(w[11] + 0x148))(w[11], 1);
        (*(void (**)(u8 *, s32, s32))(w[12] + 0x114))(w[12], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32), 0xF);
        (*(void (**)(u8 *, s32, s32))(w[13] + 0x114))(w[13], (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32), 4);
    } else {
        (*(void (**)(u8 *, s32))(w[9] + 0x144))(w[9], 0);
        (*(void (**)(u8 *, s32))(w[10] + 0x144))(w[10], 0);
        (*(void (**)(u8 *, s32))(w[11] + 0x144))(w[11], 0);
        (*(void (**)(u8 *, s32))(w[12] + 0x144))(w[12], 0);
        (*(void (**)(u8 *, s32))(w[13] + 0x144))(w[13], 0);
    }
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80083780);

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80083BA8);

void func_800843C0(u8 *o) {
    s32 i, n, c;
    u8 *f = D_80042B98;
    u8 *g;
    n = (*(s32 (**)(s32, u8 *))(f + 0xC))(1, o + 0x3C4);
    *(s32 *)(o + 0x3C0) = 0;
    i = 0;
    if (n > 0) {
        g = f;
        do {
        if ((*(s32 (**)(s32))(g + 4))(*(s16 *)(o + i * 2 + 0x3C4)) == 0x62) {
            ((ShpArr98 *)o)->a[(*(s32 *)(o + 0x3C0))++] = *(s16 *)(o + i * 2 + 0x3C4);
        }
        } while (++i < n);
    }
    c = *(s32 *)(o + 0x3C0);
    if (c != 0) {
        *(s32 *)(o + 0x64) = c / 8 + ((c & 7) != 0);
    }
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_800844B8);

void func_800852CC(u8 *o, s32 b) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_8008300C(o, b);
        *(s32 *)(o + 0x700) = *(s32 *)(o + 0x6F0) = *(s32 *)(o + 0x710) = *(s32 *)(o + 0x720) = 10;
        func_800843C0(o);
        break;
    case 1:
        func_800844B8(o, b);
        func_80083BA8(o);
        break;
    case 2:
    case 3:
        break;
    }
}

Obj *func_8008536C(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800852CC, 0x730, 0x78);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    return temp_v0;
}

void func_800853B4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x28)(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x58) = arg1;
    if (arg1 == 0) {
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (0xFF00 / arg2);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 0xFF00;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) -(0xFF00 / arg2);
}

void func_8008543C(u8 *obj) {
    u8 *sys = D_8004DE10;
    u8 *o;
    u32 *ot;
    PolyF4 *p;
    DrMode *m;
    s32 c;

    o = (*(u8 *(**)(s32))(sys + 0x17C))(*(s32 *)(obj + 0x50));
    ot = (*(u32 *(**)(u8 *, s32))(o + 0x138))(o, *(s32 *)(obj + 0x54));
    p = (*(PolyF4 *(**)(void))(sys + 0x158))();
    ((u8 *)p)[3] = 5;
    p->code = 0x2A;
    m = (DrMode *)(p + 1);
    c = *(s32 *)(obj + 0x5C) >> 8;
    p->x0 = p->x2 = 0;
    p->y0 = p->y1 = 0;
    p->x1 = p->x3 = 320;
    p->y2 = p->y3 = 256;
    p->r0 = p->g0 = p->b0 = c;
    p->tag = (p->tag & 0xFF000000) | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)p & 0xFFFFFF);
    ((u8 *)m)[3] = 1;
    m->code[0] = 0xE1000245;
    m->tag = (m->tag & 0xFF000000) | (*ot & 0xFFFFFF);
    *ot = (*ot & 0xFF000000) | ((u32)m & 0xFFFFFF);
    (*(void (**)(void *))(sys + 0x15C))((u8 *)m + 8);
}

void func_80085580(u8 *a) {
    s32 v;

    switch (*(s32 *)(a + 0xC)) {
    case 0:
    default:
        (*(void (**)(void *))(a + 0x38))(a);
        break;
    case 1:
        if (*(s32 *)(a + 0x10) == 0) {
            break;
        }
        v = *(s32 *)(a + 0x5C) + *(s32 *)(a + 0x60);
        *(s32 *)(a + 0x5C) = v;
        if (*(s32 *)(a + 0x58) == 0) {
            if (v > 0xFF00) {
                *(s32 *)(a + 0x5C) = 0xFF00;
                *(s32 *)(a + 0xC) = 2;
            }
        } else if (v < 0) {
            *(s32 *)(a + 0x5C) = 0;
            *(s32 *)(a + 0xC) = 2;
        }
    case 2:
        func_8008543C(a);
    case 3:
        break;
    }
}

Obj *func_80085634(void) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80085580, 0x68, 0);
    M2C_FIELD(temp_v0, s32 (**)(s32, s32, s32), 0x64) = func_800853B4;
    M2C_FIELD(temp_v0, s32 *, 0x50) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
    return temp_v0;
}

void func_80085678(u8 *o) {
    struct {
        u8 pad0[0x2C];
        void (*fn2C)(s32);
        void (*fn30)(void);
        u8 pad34[8];
        void (*fn3C)(s32, s32);
        void (*fn40)(s32, s32);
        void (*fn44)(s32, s32);
        u8 pad48[0x10];
    } t;
    s32 i;
    s32 *p;

    func_8001EBF8(&t);
    t.fn3C(0x140, 0x100);
    t.fn40(0x300, 0x100);
    for (i = 0, p = (s32 *)(o + 0x7C); i < 6; i++) {
        if ((u32)(*p - 1) >= 0x13A) {
            break;
        }
        t.fn2C(*p++);
        t.fn44(0, i);
        t.fn30();
    }
}

/* guarda os 6 valores atuais (0x7C) em 0x94 e carrega v */
void func_80085730(u8 *o, s32 *v) {
    s32 i;

    for (i = 0; i < 6; i++) {
        ((s32 *)(o + 0x94))[i] = ((s32 *)(o + 0x7C))[i];
        ((s32 *)(o + 0x7C))[i] = *v++;
    }
    *(s32 *)(o + 0x68) = 0;
    *(s32 *)(o + 0x70) = 0;
    (*(void (**)(u8 *, s32))(o + 0x28))(o, 2);
}

void func_80085788(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK (**)(), 0x2C)(arg0, 1);
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_800857B0);

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80085BAC);

void func_80085CD8(u8 *o) {
    switch (*(s32 *)(o + 0x10)) {
    case 0:
    default:
        break;
    case 1:
        if (*(s32 *)(o + 0x64) != 0) {
            *(s32 *)(o + 0x64) -= 1;
            (*(void (**)(u8 *))(o + 0x3C))(o);
            *(s32 *)(o + 0x18) = ((s32 (*)(void))D_8004DF98[0])();
        } else {
            *(s32 *)(o + 0xC) = 3;
        }
        break;
    case 2:
        if (((s32 (*)(void))D_8004DF98[0])() - *(s32 *)(o + 0x18) >= 2) {
            *(s32 *)(o + 0x10) = 1;
        }
        break;
    }
}

void func_80085DA0(u8 *o) {
    s32 st;
    u8 *t;
    switch (st = *(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        func_80085730(o, (s32 *)(o + 0x7C));
        break;
    case 1:
        func_80085CD8(o);
        ((void (*)(u8 *, s32))func_800857B0)(o, 0);
        break;
    case 2:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            *(s32 *)(o + 0x68) += 1;
            if (*(s32 *)(o + 0x68) < 6) {
                (*(void (**)(u8 *))(o + 0x3C))(o);
                *(s32 *)(o + 0x18) = ((s32 (*)(void))D_8004DF98[0])();
            } else {
                *(s32 *)(o + 0x68) = 6;
                *(s32 *)(o + 0x10) = st;
            }
            ((void (*)(s32))D_80055C48[0])(0x800460BD);
            break;
        case 1:
            if (((s32 (*)(void))D_8004DF98[0])() - *(s32 *)(o + 0x18) >= 2) {
                *(s32 *)(o + 0x10) = *(s32 *)(o + 0x14);
            }
            break;
        case 2:
            func_80085678(o);
            *(s32 *)(o + 0x64) = 6;
            *(s32 *)(o + 0x6C) = ((s32 (*)(void))D_8004DF98[0])();
            (*(void (**)(u8 *))(o + 0x3C))(o);
            ((void (*)(s32))D_80055C48[0])(0x4001C);
            break;
        case 3:
            t = (u8 *)D_8004DE10;
            if ((*(s32 (**)(void))(t + 0x188))() - *(s32 *)(o + 0x6C) >= 2) {
                *(s32 *)(o + 0x6C) = (*(s32 (**)(void))(t + 0x188))();
                *(s32 *)(o + 0x70) += 1;
                if (*(s32 *)(o + 0x70) >= 0xB) {
                    *(s32 *)(o + 0xC) = 1;
                }
            }
            break;
        }
        func_80085BAC(o);
        if (*(s32 *)(o + 0x10) < 3) {
            ((void (*)(u8 *, s32))func_800857B0)(o, 1);
        } else {
            ((void (*)(u8 *, s32))func_800857B0)(o, 0);
        }
        break;
    case 3:
        break;
    }
}

/* cria o objeto de func_80085DA0 com os 6 valores de v */
Obj *func_80085FDC(s32 arg, s32 *v) {
    u8 *o = (u8 *)func_80014504(func_80085DA0, 0xC4, 0);
    s32 i = 0;
    u8 *p = o;

    *(void **)(o + 0xBC) = func_80085730;
    *(void **)(o + 0xC0) = func_80085788;
    *(s32 *)(o + 0x54) = 0x1000;
    *(s32 *)(o + 0x58) = 6;
    *(s32 *)(o + 0x50) = arg;
    do {
        i++;
        *(s32 *)(p + 0x7C) = *v++;
        p += 4;
    } while (i < 6);
    return (Obj *)o;
}

void func_80086074(void *arg0, void *arg1) {
    s32 temp_v0;
    s32 temp_v0_2;

    M2C_FIELD(arg1, s32 *, 0) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x88, 0x80);
    M2C_FIELD(arg1, s32 *, 4) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x115, 0x80);
    M2C_FIELD(arg1, s32 *, 8) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x126, 0x80);
    M2C_FIELD(arg1, s32 *, 0xC) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x115, 0xA6);
    M2C_FIELD(arg1, s32 *, 0x10) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x12C, 0xA6);
    M2C_FIELD(arg1, s32 *, 0x14) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x50, 0x97);
    M2C_FIELD(arg1, s32 *, 0x18) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xCE, 0x97);
    M2C_FIELD(arg1, s32 *, 0x1C) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xF0, 0x97);
    M2C_FIELD(arg1, s32 *, 0x20) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xCE, 0xA4);
    M2C_FIELD(arg1, s32 *, 0x24) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xF0, 0xA4);
    M2C_FIELD(arg1, s32 *, 0x2C) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 3, 0x117, 0xC7);
    M2C_FIELD(arg1, s32 *, 0x28) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 3, 0x11A, 0xC7);
    M2C_FIELD(arg1, s32 *, 0x30) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x12, 0x67);
    temp_v0 = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x121, 0x67);
    M2C_FIELD(arg1, s32 *, 0x34) = temp_v0;
    M2C_FIELD(temp_v0, M2C_UNK (**)(s32, s32), 0x15C)(temp_v0, M2C_FIELD(arg0, s32 *, 0x58));
    M2C_FIELD(arg1, s32 *, 0x38) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0x9A, 0x39);
    M2C_FIELD(arg1, s32 *, 0x3C) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xC5, 0x56);
    M2C_FIELD(arg1, s32 *, 0x40) = func_8001AE38(M2C_FIELD(arg0, s16 *, 0x54), 1, 0xC5, 0x66);
    temp_v0_2 = func_8001B364(M2C_FIELD(arg0, s16 *, 0x54), M2C_FIELD(arg0, s32 *, 0x58) - 3, 0xB8, 0x56);
    M2C_FIELD(arg1, s32 *, 0x44) = temp_v0_2;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(s32, M2C_UNK), 0x80)(temp_v0_2, 0);
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_8008627C);

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_8008674C);

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80086DC4);

void func_80087A2C(u8 *o, u8 *x) {
    s32 i;
    s32 n, c, r;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        (*(void (**)(u8 *))(o + 0x38))(o);
        *(u8 **)(o + 0xA8) = ((u8 *(*)(s32))D_8008CB98[0])(*(s32 *)(o + 0xA0));
        for (i = 0; i < 6; i++) {
            ((s32 *)(o + 0x74))[i] = (*(s16 **)(*(u8 **)(o + 0xA8) + 8))[i];
        }
        n = *(s32 *)(*(u8 **)(o + 0xA8) + 4);
        *(s32 *)(o + 0xA4) = n;
        c = n / 6;
        r = c;
        c = n - r * 6;
        c = c != 0;
        c = r - -c;
        *(s32 *)(o + 0x70) = c;
        *(Obj **)(x + 0x48) = func_80085FDC(*(s32 *)(o + 0x50), (s32 *)(o + 0x74));
        func_80086074(o, x);
        *(s32 *)(o + 0xAC) = 10;
        *(s32 *)(o + 0xBC) = 10;
        *(s32 *)(o + 0xCC) = 10;
        break;
    case 1:
        func_80086DC4(o, x);
        func_8008674C(o);
        break;
    case 2:
        if (*(Obj **)(x + 0x48) == 0) {
            *(s32 *)(o + 0xC) = 3;
        }
        break;
    case 3:
        break;
    }
}

Obj *func_80087B84(s32 arg0, s32 arg1) {
    void *temp_v0;

    temp_v0 = func_80014504(func_80087A2C, 0xDC, 0x4C);
    M2C_FIELD(temp_v0, s32 *, 0x54) = 0x1000;
    M2C_FIELD(temp_v0, s32 *, 0x58) = 6;
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    M2C_FIELD(temp_v0, s32 *, 0xA0) = arg1;
    return temp_v0;
}

void func_80087BDC(u8 *o, Obj **out) {
    s16 r[4];
    u8 *sys;
    u8 *bg;

    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        sys = D_8004DE10;
        (*(void (**)(void))(sys + 0x150))();
        (*(void (**)(s32))(sys + 0x154))(0xF000);
        (*(void (**)(s32, s32, s32, s32))(sys + 0x174))(0x140, 0xF0, 0, 0);
        r[0] = 0;
        r[1] = 0;
        r[2] = 0x140;
        r[3] = 0xF0;
        bg = (*(u8 *(**)(s16 *, s32, s32))(sys + 0x16C))(r, 3, 0x1000);
        (*(void (**)(u8 *, s32, s32, s32))(bg + 0x12C))(bg, 0, 0, 0);
        *out = func_80088CA0();
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

Obj *func_80087CD4(void) {
    return func_80014504(func_80087BDC, 0x50, 4);
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80087D00);

void func_80087E8C(u8 *a, u8 **w, s32 on) {
    u8 *t;
    u8 *o;
    s32 v;
    if (on != 0) {
        t = (u8 *)D_80044B38;
        v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x94);
        o = w[0];
        (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, *(s32 *)(a + 0x64));
        v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32);
        o = w[3];
        (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, 3);
        o = w[4];
        (*(void (**)(u8 *, s32, s32))(o + 0x118))(o, 0, D_80048DA0[0]);
        o = w[4];
        (*(void (**)(u8 *, s32))(o + 0x148))(o, 1);
    } else {
        o = w[0];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
        o = w[3];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
        o = w[4];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
    }
}

void func_80087FAC(u8 *a, u8 **w, s32 on) {
    u8 *t;
    u8 *o;
    s32 v;
    s32 i;
    if (on != 0) {
        i = 0;
        t = (u8 *)D_80044B38;
        for (; i < 3; i++) {
            v = (*(s32 (**)(s32))(t + 0x414))(D_8005CCA8[0] + 0x32);
            o = w[i + 5];
            (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, i + 5);
        }
        v = ((s32 (*)(s32))D_80044F4C)(D_8005CCA8[0] + 0x32);
        o = w[1];
        (*(void (**)(u8 *, s32, s32))(o + 0x114))(o, v, 4);
    } else {
        for (i = 0; i < 3; i++) {
            o = w[i + 5];
            (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
        }
        o = w[1];
        (*(void (**)(u8 *, s32))(o + 0x144))(o, 0);
    }
}

void func_800880C4(u8 *o) {
    CgGfx g;
    u8 *t;
    s32 k;
    func_8001F648(&g);
    g.fn7C(*(s32 *)(o + 0x50), 7);
    g.fn74(0x280, 0);
    k = 0;
    if (*(s32 *)(o + 0x5C) != 0) {
        if (++*(s32 *)(o + 0x58) < 0x60) {
            k = *(s32 *)(o + 0x58);
        }
        *(s32 *)(o + 0x58) = k;
        *(s32 *)(o + 0x5C) = 0;
    } else {
        *(s32 *)(o + 0x5C) = 1;
    }
    t = (u8 *)D_80044B38;
    g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 8, *(s32 *)(o + 0x58), *(s32 *)(o + 0x58));
    g.fn7C(*(s32 *)(o + 0x50), *(s32 *)(o + 0x54) - 1);
    if (*(s32 *)(o + 0x3A0) != 0) {
        if (*(s32 *)(o + 0x3A0) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x3A0), 0x1000, 0x1000);
            g.fn94(0x57, 0x1B);
        }
        g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 0x28, 0x16, 0x14);
        if (*(s32 *)(o + 0x3A0) != 0x1000) {
            g.fn94(0x140, 0x1D);
        }
        g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 0x29, 0xD6, 0x15);
    }
    if (*(s32 *)(o + 0x3B0) != 0) {
        if (*(s32 *)(o + 0x3B0) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x3B0), 0x1000, 0x1000);
            g.fn94(0x140, 0x49);
        }
        t = (u8 *)D_80044B38;
        g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 0x2F, 0x92, 0x2E);
        if (*(s32 *)(o + 0x3B0) != 0x1000) {
            g.fn94(0x140, 0xD2);
        }
        g.fn84((*(s32 (**)(s32))(t + 0x424))(0x63E0000), 0xF, 0xC6, 0xC4);
    }
    if (*(s32 *)(o + 0x3C0) != 0) {
        if (*(s32 *)(o + 0x3C0) != 0x1000) {
            g.fn8C(*(s32 *)(o + 0x3C0), 0x1000, 0x1000);
            g.fn94(0x140, 0x77);
        }
        g.fn84(((s32 (*)(s32))D_80044F5C[0])(0x63E0000), 0x2C, 0x7B, 0x6B);
    }
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_8008838C);

void func_80088AFC(u8 *o) {
    u8 *w = *(u8 **)(o + 0x24);
    u8 *c = *(u8 **)(w + 0x10);

    (*(void (**)(u8 *, s32, s32))(c + 0x118))(c, 0, D_80048DA0[0]);
    c = *(u8 **)(w + 0x10);
    (*(void (**)(u8 *, s32))(c + 0x148))(c, 1);
}

void func_80088B50(u8 *o, s32 b) {
    u8 *t;
    u8 *q;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
        default:
            ((void (*)(void))D_8008CB80[0])();
            *(s32 *)(o + 0x10) += 1;
            break;
        case 1:
            if (((s32 (*)(void))D_8008CB84[0])() == 0) {
                func_80087D00(o, b);
                *(s32 *)(o + 0x398) = 10;
                *(s32 *)(o + 0x3A8) = 10;
                *(s32 *)(o + 0x3B8) = 10;
                (*(void (**)(u8 *))(o + 0x38))(o);
            }
            break;
        }
        break;
    case 1:
        func_8008838C(o, b);
        func_800880C4(o);
        break;
    case 2:
        break;
    case 3:
        if (*(s32 *)(o + 0x68) != 0) {
            t = (u8 *)D_80048D34;
            (*(void (**)(s32, s32))(t + 0x270C))(0x400, (*(s32 (**)(void))(t + 0x2708))());
        } else {
            q = (u8 *)D_80048D34;
            (*(void (**)(s32, s32))(q + 0x270C))(*(s32 *)(q + 0x34), 0);
        }
        break;
    }
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_80088CA0);

void func_80088E24(void) {
    struct {
        u8 pad0[0x24];
        void (*fn24)(s32, s32);
        u8 pad28[4];
        void (*fn2C)(s32);
        u8 pad30[8];
    } g;
    u8 *f;

    func_8001FFA8(&g);
    g.fn24(0x280, 0);
    f = (u8 *)D_80044B38;
    g.fn2C((*(s32 (**)(s32))(f + 0x424))(0x6420000));
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x32);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x16);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x1D);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x94);
    (*(void (**)(s32))(f + 0x40C))(D_8005CCA8[0] + 0x6A);
}

s32 func_80088EF4(void) {
    u8 *p = (u8 *)D_80044B38;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x32) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x16) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x1D) != 0) return 1;
    if ((*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x94) != 0) return 1;
    return (*(s32 (**)(s32))(p + 0x404))(D_8005CCA8[0] + 0x6A) != 0;
}

void func_80088FB4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = 1;
    if (arg1 != 0) {
        ((void (*)(s32))D_80055C48[0])(0x40019);
        M2C_FIELD(arg0, s32 *, 4) = 0x1000 / M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 8) = 0;
    } else {
        ((void (*)(s32))D_80055C48[0])(0x4001A);
        M2C_FIELD(arg0, s32 *, 8) = 0x1000;
        M2C_FIELD(arg0, s32 *, 4) = -((0x1000 / M2C_FIELD(arg0, s32 *, 0)) * 2);
    }
}

s32 func_80089048(Fade *f) {
    if (f->active == 0) {
        return 1;
    }
    f->value += f->speed;
    if (f->speed > 0) {
        if (f->value > 0x1000) {
            f->value = 0x1000;
            f->active = 0;
            return 1;
        }
    } else if (f->value < 0) {
        f->value = 0;
        f->active = 0;
        return 1;
    }
    return 0;
}

void func_800890B4(Lerp *l, s32 from, s32 to, s32 n) {
  if (from != to)
  {
    l->frames = n;
    l->acc = from << 8;
    l->step = ((to - from) << 8) / l->frames;
    l->cur = from;
    l->target = to;
    l->active = 1;
  }
}

INCLUDE_ASM("asm/ovl/STCRDSHP/nonmatchings/STCRDSHP", func_800890F4);

ShpEnt *func_80089160(s32 id) {
    s32 k = -1;
    s32 i;

    for (i = 0; D_8008CDD4[i].id != -1; i++) {
        if (D_8008CDD4[i].id == id) {
            k = i;
            break;
        }
    }
    if (k == -1) {
        k = 0;
    }
    D_8008CDD4[k].n = 0;
    for (i = 0; D_8008CDD4[k].l[i] != 0; i++) {
        D_8008CDD4[k].n++;
    }
    return &D_8008CDD4[k];
}

s32 func_8008923C(s32 k) {
    s32 i;
    for (i = 0; D_8008CD20[i].id != 0; i++) {
        if (D_8008CD20[i].id == k) {
            return D_8008CD20[i].v;
        }
    }
    return 1;
}

#include "WSTAG750.h"
#include "m2c.h"
#include "WSTAG750_auto.h"
#include "WSTAG750_data.h"

s16 func_800A5DE0(s16 *st, s16 *tbl, s32 depth) {
    s16 *e = tbl + st[2] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[3] -= dt;
    }
    if (st[3] <= 0) {
        st[2]++;
        e += 2;
        st[3] += e[1];
        if (e[0] == 0xFF) {
            return 0xFF;
        }
        func_800A5DE0(st, tbl, depth + 1);
    }
    return e[0];
}

/* zera os 3 contadores e copia o segundo valor de cada tabela */
void func_800A5EB8(u8 *o) {
    s32 i;

    for (i = 0; i < 3; i++) {
        *(s16 *)(o + i * 8 + 0x5C) = 0;
        *(s16 *)(o + i * 8 + 0x5E) = D_800A7244[i][1];
    }
}

void func_800A5EF0(u8 *o) {
    Rec18 *r;
    u8 *p;
    u8 *e;
    s32 i;
    s32 k;
    s32 n;
    s32 v;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        func_800A5EB8(o);
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        switch (*(s32 *)(o + 0x10)) {
        case 0:
            break;
        case 1:
            switch (*(s32 *)(o + 0x14)) {
            case 0:
                r = D_80099D90;
                k = 0;
                if (r->b[2] != 0) {
                    do {
                        if ((u8)(r->b[1] - 1) < 3) {
                            *(Rec18 **)(o + k * 8 + 0x58) = r;
                            r->h[5] = *(s16 *)(o + 0x50);
                            r->h[6] = *(s16 *)(o + 0x54) + D_800A7254[k];
                            r->h[7] = *(s16 *)(o + 0x54) + D_800A7250[k];
                            k++;
                        }
                        r++;
                    } while (r->b[2] != 0);
                }
                ((void (*)(s32))D_80055C48[0])(0x1000000);
                (*(void (**)(u8 *))(o + 0x40))(o);
            case 1:
                n = 0;
                for (i = 0; i < 3; i++) {
                    e = *(u8 **)(o + i * 8 + 0x58);
                    v = ((s32 (*)(s16 *, s16 *, s32))func_800A5DE0)((s16 *)(o + (i * 8 + 0x58)), D_800A7244[i], 0);
                    switch (v) {
                    case 0xFF:
                        n++;
                    case 0x12C:
                        e[0] = 0;
                        e[4] = 0;
                        break;
                    default:
                        e[0] = 1;
                        e[4] = v;
                        break;
                    }
                }
                if (n < 3) {
                    break;
                }
                (*(void (**)(u8 *))(o + 0x40))(o);
            case 2:
                {
                    s32 j;
                    for (j = 0; j < 3; j++) {
                        **(u8 **)(o + j * 8 + 0x58) = 0;
                    }
                }
                func_800A5EB8(o);
                (*(void (**)(u8 *, s32))(o + 0x2C))(o, 0);
                break;
            }
            break;
        }
        break;
    case 2:
    case 3:
        break;
    }
}

void func_800A6170(void *arg0, s32 arg1) {
    if ((arg0 != NULL) && (arg1 == 0x335)) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(D_800A7258, s16 *, 0);
        M2C_FIELD(arg0, s32 *, 0x54) = (s32) M2C_FIELD(D_800A7258, s16 *, 2);
        M2C_FIELD(arg0, M2C_UNK (**)(), 0x2C)(arg0, 1);
    }
}

u8 *func_800A61C0(s32 link) {
    return func_800143DC(func_800A5EF0, 0x70, 0, link);
}

#define FN10(k, n) (*(s32 (**)(s32, s32))(f + 0x10))(k, n)
void func_800A61F0(u8 *o, s32 *w) {
    s32 a;

    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        if (D_800A725C[0].off == 0) {
            w[0] = (s32)func_800A69DC(D_800A725C[0].p, D_800A725C[0].q, D_800A725C[0].a);
        }
        if (D_8004B370[0] == 0x20) {
            u8 *f = (u8 *)&D_80048ABC;
            if (FN10(0x4048, 0) && FN10(0x4046, 0) && FN10(0x4066, 0)) { a = 0x35C; goto call; }
        }
        if (D_8004B370[0] == 0x20) {
            u8 *f = (u8 *)&D_80048ABC;
            if (FN10(0x4046, 1) && FN10(0x4048, 0) && FN10(0x4047, 0) && FN10(0x4066, 0)) { a = 0x373; goto call; }
        }
        if (D_8004B370[0] == 0x20) {
            u8 *f = (u8 *)&D_80048ABC;
            if (FN10(0x4048, 1) && FN10(0x4046, 0) && FN10(0x4062, 0) && FN10(0x4066, 0)) { a = 0x374; goto call; }
        }
        if (D_8004B370[0] == 0x20 && ((s32 (*)(s32, s32))D_80048ACC[0])(0x4066, 1)) {
            a = 0x376;
        call:
            w[2] = func_800853F8(a);
        }
        w[1] = (s32)func_800A61C0(0x34E);
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

void *func_800A6424(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800A61F0, 0x54, 0xC);
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    ((M2C_UNK (*)()) *D_800A7850)();
    return temp_v0;
}

s16 func_800A6480(s16 *st, s16 *tbl, s32 once, s32 depth) {
    s16 *e = tbl + st[0] * 2;
    s32 dt = (*(s32 (**)(void))&D_8004DF9C)();

    if (dt >= 5) {
        dt = 4;
    }
    if (depth == 0) {
        st[1] -= dt;
    }
    if (st[1] <= 0) {
        st[0]++;
        e += 2;
        st[1] += e[1];
        if (once) {
            if (e[0] == 0xFF) {
                return 0xFF;
            }
        } else if (e[0] == 0xFF) {
            e = tbl;
            st[0] = 0;
            st[1] += e[1];
        }
        func_800A6480(st, tbl, once, depth + 1);
    }
    return e[0];
}

void func_800A65A0(u8 *o, s32 tex, s32 i) {
    s32 t = tex;
    struct {
        u8 pad0[0x74];
        void (*fn74)(s32, s32);
        u8 pad78[8];
        void (*fn80)(s32, s32);
        void (*fn84)(s32, s32, s32, s32);
        void (*fn88)(s32);
        u8 pad8C[0xA0 - 0x8C];
    } g;
    s16 *p = (s16 *)(o + (i * 4 + 0x64));
    s32 y = *(s32 *)(o + 0x58);
    s32 x = *(s32 *)(o + 0x54);
    s32 m;

    if (i == 1) {
        y -= 0x20;
        m = 4;
    } else {
        m = 6;
    }

    func_8001F648(&g);
    g.fn74(0x140, 0x100);
    g.fn80(t, m);
    g.fn88(p[1]);
    g.fn84(((s32 (*)(s32))D_80044F5C[0])(D_80099D8C), p[0], x, y);
}

s32 func_800A6688(s32 x, s32 y, s32 w, s32 h) {
    s16 r[4];
    u8 *o = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);

    (*(void (**)(u8 *, s16 *))(o + 0x128))(o, r);
    if (x + w < r[0]) {
        return 0;
    }
    if (r[0] + r[2] < x) {
        return 0;
    }
    if (y + h < r[1]) {
        return 0;
    }
    return r[1] + r[3] >= y;
}

void func_800A674C(u8 *o) {
    u8 *p = (*(u8 *(**)(s32))&D_8004DF8C)(0x1002);
    s32 f;
    s32 v;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        *(s32 *)(o + 4) = *(s32 *)(o + 0x54);
        *(s32 *)(o + 8) = *(s32 *)(o + 0x58);
        *(s16 *)(o + 0x5C) = 0;
        *(s16 *)(o + 0x5E) = D_800A7280[1];
        *(s16 *)(o + 0x60) = 0;
        *(s16 *)(o + 0x62) = D_800A7268[1];
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A6480((s16 *)(o + 0x60), D_800A7268, 0, 0);
        if (*(s16 *)(o + 0x64) != 0 && func_800A6688(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A65A0, o, *(s32 *)(o + 0x58), 0);
        }
        break;
    case 2:
        if (*(s32 *)(o + 0x10) == 0) {
            *(s16 *)(o + 0x5C) = 0;
            *(s16 *)(o + 0x5E) = D_800A7280[1];
            *(s16 *)(o + 0x60) = 0;
            *(s16 *)(o + 0x62) = D_800A7268[1];
            (*(void (**)(u8 *, s32))(o + 0x2C))(o, 1);
        }
        *(s16 *)(o + 0x64) = *(s16 *)(o + 0x50);
        *(s16 *)(o + 0x66) = func_800A6480((s16 *)(o + 0x60), D_800A7268, 0, 0);
        f = 0;
        v = ((s32 (*)(s16 *, s16 *, s32, s32))func_800A6480)((s16 *)(o + 0x5C), D_800A7280, 1, 0);
        switch (v) {
        case 0xFF:
            *(s16 *)(o + 0x68) = 0;
            f = 1;
            break;
        case 0x12C:
            *(s16 *)(o + 0x68) = 0;
            break;
        default:
            *(s16 *)(o + 0x68) = *(s16 *)(o + 0x50) + v;
            break;
        }
        if (f) {
            (*(void (**)(u8 *, s32))(o + 0x28))(o, 1);
        }
        if (*(s16 *)(o + 0x64) != 0 && func_800A6688(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58), 0x20, 0x20) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A65A0, o, *(s32 *)(o + 0x58), 0);
        }
        if (*(s16 *)(o + 0x68) != 0 && func_800A6688(*(s32 *)(o + 0x54), *(s32 *)(o + 0x58) - 0x20, 0x20, 0x40) != 0) {
            (*(void (**)(u8 *, void *, u8 *, s32, s32))(p + 0x14C))(p, func_800A65A0, o, *(s32 *)(o + 0x58) + 0x12, 1);
        }
        break;
    case 3:
        break;
    }
}

u8 *func_800A69DC(s32 x, s32 y, s32 p) {
    u8 *o = func_800143DC(func_800A674C, 0x6C, 0, 0x17);

    *(s32 *)(o + 0x54) = x;
    *(s32 *)(o + 0x58) = y;
    *(s32 *)(o + 0x50) = p;
    return o;
}

void func_800A6A38(void) {
    *D_8004B370 = 0x20;
}

void func_800A6A48(void) {
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK)) *D_80048AC8)(0x4048, 1);
}

void func_800A6A74(void) {
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK)) *D_80048AC8)(0x4047, 1);
}

void func_800A6AA0(void) {
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK)) *D_80048AC8)(0x4062, 1);
}

void func_800A6ACC(void) {
    *D_8004B370 = 0x21;
}

void func_800A6ADC(void) {
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK)) *D_80048AC8)(0x7C0A, 1);
}

INCLUDE_ASM("asm/ovl/WSTAG750/nonmatchings/WSTAG750", func_800A6B08);

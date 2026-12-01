#include "WSTAG225.h"
#include "m2c.h"
#include "WSTAG225_auto.h"
#include "WSTAG225_data.h"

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
        *(s16 *)(o + i * 8 + 0x5E) = D_800A662C[i][1];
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
                            r->h[6] = *(s16 *)(o + 0x54) + D_800A663C[k];
                            r->h[7] = *(s16 *)(o + 0x54) + D_800A6638[k];
                            k++;
                        }
                        r++;
                    } while (r->b[2] != 0);
                }
                ((void (*)(s32))D_80055C48[0])(0xCC0001);
                (*(void (**)(u8 *))(o + 0x40))(o);
            case 1:
                n = 0;
                for (i = 0; i < 3; i++) {
                    e = *(u8 **)(o + i * 8 + 0x58);
                    v = ((s32 (*)(s16 *, s16 *, s32))func_800A5DE0)((s16 *)(o + (i * 8 + 0x58)), D_800A662C[i], 0);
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

INCLUDE_ASM("asm/ovl/WSTAG225/nonmatchings/WSTAG225", func_800A6174);

u8 *func_800A61E0(s32 link) {
    return func_800143DC(func_800A5EF0, 0x70, 0, link);
}

Obj *func_800A6210(void) {
    return func_80014504(func_800A5EF0, 0x70, 0);
}

/* estado 0: no capitulo 1 cria o evento 5 */
void func_800A623C(u8 *o, s32 *w) {
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        if (D_8004B370[0] == 1) {
            w[0] = func_800853F8(5);
        }
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
    case 2:
    case 3:
        break;
    }
}

void *func_800A62B4(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_80014504(func_800A623C, 0x54, 4);
    M2C_FIELD(temp_v0, s32 *, 0x50) = arg0;
    ((M2C_UNK (*)()) *D_800A6B3C)();
    return temp_v0;
}

void func_800A6310(void) {
    *D_8004B370 = 2;
}

INCLUDE_ASM("asm/ovl/WSTAG225/nonmatchings/WSTAG225", func_800A6320);

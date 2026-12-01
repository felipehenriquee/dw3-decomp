extern Rec18 *D_80099D90;
extern s8 D_800A68CC[];
extern s8 D_800A68D0[];
extern s32 D_80055C48[];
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
                            r->h[6] = *(s16 *)(o + 0x54) + D_800A68D0[k];
                            r->h[7] = *(s16 *)(o + 0x54) + D_800A68CC[k];
                            k++;
                        }
                        r++;
                    } while (r->b[2] != 0);
                }
                func_800A5EB8(o);
                (*(void (**)(u8 *))(o + 0x40))(o);
            case 1:
                n = 0;
                for (i = 0; i < 3; i++) {
                    e = *(u8 **)(o + i * 8 + 0x58);
                    v = ((s32 (*)(s16 *, s16 *, s32))func_800A5DE0)((s16 *)(o + (i * 8 + 0x58)), D_800A68C0[i], 0);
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



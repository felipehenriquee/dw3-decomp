extern s16 *D_800A7780[];
extern s16 *D_800A7788[];
void func_800A64FC(u8 *o) {
    Rec18 *r;
    u8 *e;
    s32 i;
    s32 v;
    switch (*(s32 *)(o + 0xC)) {
    case 0:
    default:
        *(s16 *)(o + 0x58) = 0;
        *(s16 *)(o + 0x5A) = D_800A7780[0][1];
        *(s16 *)(o + 0x60) = 0;
        *(s16 *)(o + 0x62) = D_800A7780[1][1];
        *(s16 *)(o + 0x50) = 1;
        for (r = D_80099D90; r->b[2] != 0; r++) {
            switch (r->b[1]) {
            case 0x13:
                *(Rec18 **)(o + 0x54) = r;
                break;
            case 0x14:
                *(Rec18 **)(o + 0x5C) = r;
                break;
            }
        }
        (*(void (**)(u8 *))(o + 0x38))(o);
        break;
    case 1:
        for (i = 0; i < 2; i++) {
            e = *(u8 **)(o + i * 8 + 0x54);
            if (*(s16 *)(o + 0x50) != 0) {
                e[0] = 1;
                e[4] = func_800A63DC((s16 *)(o + (i * 8 + 0x54)), D_800A7780[i], 0, 0);
                e[9] = 0;
            } else {
                e[0] = 0;
            }
        }
        if (*(s16 *)(o + 0x50) == 2) {
            if (--*(s16 *)(o + 0x52) <= 0) {
                (*(void (**)(u8 *, s32))(o + 0x28))(o, 2);
            }
        }
        break;
    case 2:
        if (*(s32 *)(o + 0x10) == 0) {
            *(s16 *)(o + 0x58) = 0;
            *(s16 *)(o + 0x60) = 0;
            *(s16 *)(o + 0x5A) = D_800A7788[0][1];
            *(s16 *)(o + 0x62) = D_800A7788[1][1];
            (*(void (**)(u8 *, s32))(o + 0x2C))(o, 1);
        }
        for (i = 0; i < 2; i++) {
            e = *(u8 **)(o + i * 8 + 0x54);
            v = ((s32 (*)(s16 *, s16 *, s32, s32))func_800A63DC)((s16 *)(o + (i * 8 + 0x54)), D_800A7788[i], 1, 0);
            switch (v) {
            case 0x12C:
                e[0] = 0;
                break;
            case 0xFF:
                e[0] = 0;
                *(s16 *)(o + 0x50) = 0;
                (*(void (**)(u8 *, s32))(o + 0x28))(o, 1);
                break;
            default:
                e[0] = 1;
                e[4] = v;
                e[9] = 0;
                break;
            }
        }
        break;
    case 3:
        break;
    }
}


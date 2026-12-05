// @difftest args=ecx:ptr ret=void calls=fn_001560A0:eax,esi|fn_001560F0:esi|fn_00155F40:esi|fn_001539A0:eax|fn_00155EF0:eax|fn_001562B0:s0,fs1:pop campos=a0+0x90:vobj,a0+0x94:vobj,a0+0x9C:vobj,a0+0xC0:idx5 mascara=vF30120.1:0 vtabla=7:t0,1:t0,9:s1,3:s2,4:s3 virtuales=t0,s1,s2,s3 minv=40 cases=6000 min=300 finitos=1
/* 0x00155C40 — máquina de estados del efecto de sonido s (estado en +0xC0, banderas en +0xC4).
 * Estado 1: consulta el recurso +0x9C (método 7); según las banderas lo suelta o lo deja listo y
 * pasa al estado 6 (o crea el flujo, fn_001560F0, y sigue en el 2). Estado 2: si hay flujo (+0x94)
 * pasa al 5 (recursiva) o al 4. Estado 4: rellena los búferes de la voz (+0x90) con datos del
 * flujo, hasta 4 veces. Estado 5: suelta flujo y recurso. Al final fn_001562B0(s, +4 * D_004A2014).
 * Convención: s en ECX (fastcall); métodos COM con this en la pila, los del recurso thiscall. */
/* NOMBRE: (sin nombre) — máquina de estados del efecto de sonido s (estado en +0xC0, banderas en +0xC4). * Estado 1: consulta el recurso +0x9C (método 7); según las banderas lo suelta o lo deja listo y * pasa al estado 6 (o crea el flujo, fn_001560F0, y sigue en el */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004119B8[];

typedef uint32_t (*mth1)(uint32_t self);
/* (20-nov) congelado del sonido: objeto con la tabla virtual pisada (p. ej. 0.1f = 3DCCCCCD); se anota una vez con el estado */
static void vt_chk_(uint32_t s, uint32_t obj, unsigned linea)
{
    uint32_t vt = U32(obj, 0);
    if (vt < 0x10000u || vt >= 0x04000000u) { extern void boot_log(const char *, ...); static unsigned n_; if (n_++ < 10) { char ab[500]; extern void xk_anillo_txt3(int, char *, int, int, int); ab[0] = 0; xk_anillo_txt3(0, ab, 500, 0, 30);
        boot_log("VTMALA 155C40 l%u s=%X estado=%X banderas=%X obj=%X vt=%X s+90=%X s+94=%X s+9C=%X | %s", linea, s, U32(s, 0xC0), U32(s, 0xC4), obj, vt, U32(s, 0x90), U32(s, 0x94), U32(s, 0x9C), ab); } }
}
typedef uint32_t (*mth2)(uint32_t self, uint32_t a);
typedef uint32_t (*mth3)(uint32_t self, uint32_t a, uint32_t b);

void fn_00155C40(uint32_t ecx)
{
    XB_COV(668);
    XB_SIN_ENT("fn_00155C40"); /* SINENT */
    uint32_t s = ecx;
    uint32_t st = U32(s, 0xC0) - 1;
    uint32_t sp = xb_pila_sp, l = xb_local(32);
    uint32_t r, c, obj, cnt, i, d;

    if (st > 4) goto fin;
    switch (st) {
    case 0:
        obj = U32(s, 0x9C);
        vt_chk_(s, obj, 38);
        r = XFNV(mth1, U32(U32(obj, 0), 0x1C))(obj);
        if (r == 2) goto fin;
        c = U32(s, 0xC4);
        if ((int8_t)c < 0) {
            if (r == 1) {
                obj = U32(s, 0x9C);
                vt_chk_(s, obj, 44);
                XFNV(mth1, U32(U32(obj, 0), 4))(obj);
            }
            U32(s, 0xC4) &= 0xFFFFFF3Fu;
            r = U32(s, 0xB4);
            U32(s, 0x9C) = 0;
            U32(s, 0x98) = 0xFFFFFFFFu;
            U32(s, 0xC0) = 6;
            fn_001560A0(r, s);
            goto fin;
        }
        if (c & 0x40) {
            if (r == 1) {
                obj = U32(s, 0x9C);
                vt_chk_(s, obj, 57);
                XFNV(mth1, U32(U32(obj, 0), 4))(obj);
            }
            c = U32(s, 0xC4);
            U32(s, 0x9C) = 0;
            c &= 0xFFFFFFBFu;
            goto l93;
        }
        U32(s, 0x98) = U32(U32(s, 0x9C), 0x30);
        U32(s, 0xC0) = 6;
        if (!(c & 0x20)) goto fin;
        fn_001560F0(s);
        /* fallthrough */
    case 1:
        if (U32(s, 0x94) == 0) goto fin;
        if (U32(s, 0xC4) & 1) {
            U32(s, 0xC0) = 5;
            fn_00155C40(s);
            goto fin;
        }
        U32(s, 0xC0) = 4;
        /* fallthrough */
    case 3:
        obj = U32(s, 0x94);
        vt_chk_(s, obj, 80);
        XFNV(mth1, U32(U32(obj, 0), 0x24))(obj);
        obj = U32(s, 0x94);
        vt_chk_(s, obj, 82);
        XFNV(mth2, U32(U32(obj, 0), 0xC))(obj, l);
        if (!(U8(l, 0) & 2)) goto fin;
        cnt = 0;
        for (;;) {
            i = 0;
            while (U32(s, 0x50 + i * 4) == 0x8000000Au) {
                i++;
                if ((int32_t)i >= 0x10) goto fin;
            }
            if ((int32_t)cnt >= 4) goto fin;
            d = l + 4;
            U32(d, 0) = 0; U32(d, 4) = 0; U32(d, 8) = 0;
            U32(d, 12) = 0; U32(d, 16) = 0; U32(d, 20) = 0;
            U32(d, 0) = (i << 13) + U32(s, 0xA0);
            U32(d, 4) = 0x2000;
            U32(d, 8) = s + 0xA4;
            obj = U32(s, 0x94);
            vt_chk_(s, obj, 99);
            r = XFNV(mth3, U32(U32(obj, 0), 0x10))(obj, 0, d);
            if ((int32_t)r < 0) goto fin;
            if (U32(s, 0xA4) == 0) break;
            U32(d, 12) = s + 0x50 + i * 4;
            obj = U32(s, 0x90);
            U32(d, 8) = 0;
            U32(d, 16) = 0;
            vt_chk_(s, obj, 106);
            r = XFNV(mth3, U32(U32(obj, 0), 0x10))(obj, d, 0);
            if (r != 0) goto fin;
            cnt++;
        }
        fn_00155F40(s);
        fn_001560A0(fn_001539A0(XA(D_004119B8)), s);
        if (U32(s, 0xA8) == 3 || (U8(s, 0xC4) & 8)) fn_00155EF0(s);
        goto fin;
    case 2:
        goto fin;
    case 4:
        obj = U32(s, 0x94);
        vt_chk_(s, obj, 118);
        XFNV(mth1, U32(U32(obj, 0), 4))(obj);
        obj = U32(s, 0x9C);
        U32(s, 0x94) = 0;
        vt_chk_(s, obj, 121);
        XFNV(mth1, U32(U32(obj, 0), 4))(obj);
        c = U32(s, 0xC4);
        U32(s, 0x9C) = 0;
        U32(s, 0) = 0;
        c &= 0xFFFFFFEEu;
    l93:
        U32(s, 0x98) = 0xFFFFFFFFu;
        U32(s, 0xC0) = 6;
        U32(s, 0xC4) = c;
        goto fin;
    }
fin:
    fn_001562B0(s, F32(s, 4) * F32(0x004A2014, 0));
    xb_local_fin(sp);
}

// @difftest args=s0:ptr ret=u32 globales=D_004D23A0:u32,D_004AF15C:u32 calls=fn_0002DEF0:esi,s0:pop|fn_00243BC6:s0,s1,s2,s3|fn_001B3740:esi,s0,s1:pop:vobj|fn_00352900:eax,edx,s0,s1,s2,s3,s4,s5,s6,s7:pop:esc8.4:esc9.4|fn_001D2C39:s0,s1:pop:ptr|fn_001D2CD9:s0,s1:pop|fn_00352590:ebx,esi,edi:ix1.28.64|fn_00351EF0:ecx|fn_00352630:s0,s1,s2,s3,s4,s5,s6,s7:pop:px3.4.1000000:esc4.4:esc5.4:esc6.4:esc7.4|fn_00361780:eax:ret2|fn_00243C22:s0:ptr|fn_003617F4:s0,s1,s2,s3,s4,s5,s6,s7:pop|fn_00243C1D:s0 virtuales=t2,t0 vtabla=2:t2,1:t0 mascara=fn_00243BC6.0:0,fn_001B3740.1:0,fn_00352900.8:0,fn_00352900.9:0,fn_00352590.1:0,fn_00352630.3:0,fn_00352630.4:0,fn_00352630.5:0,fn_00352630.6:0,fn_00352630.7:0 zonas=16 cases=200 min=20 finitos=1
/* 0x00040A30 — carga las 17 texturas del recurso 0x3AB39C en el objeto a_s0: abre el paquete con fn_0002DEF0
 * (guardado en +0) y, para cada i < 0x11, forma el nombre con fn_00243BC6 ("%s" 0x3AB38C, i), lo abre con
 * fn_001B3740, crea la superficie (fn_00352900 → dos bloques fn_001D2C39 → cabecera 0x1040001) y la enlaza
 * en +4+4i; para los 3 niveles de mip (128², 64², 32²) pide el bloque de píxeles con fn_00352590/fn_00352630,
 * lee los datos del fichero (método 2: dirección, bytes), los copia a un búfer temporal (fn_00243C22),
 * los pasa a fn_003617F4 (con la clase de formato de fn_00361780) y lo libera (fn_00243C1D); cierra el fichero
 * con el método 1. Devuelve 1. Convención: cdecl, un argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*mread_t)(uint32_t self, uint32_t buf, uint32_t n);
typedef void (*mclose_t)(uint32_t self);
typedef int32_t (*f243BC6_t)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*f361780_t)(uint32_t);

static void copia_mip(uint32_t L, uint32_t dst_slot_off, uint32_t src, uint32_t cls)
{
    /* copia size = ES+0x58 * cls * ES+0x5C bytes de src a un búfer temporal, lo pasa a fn_003617F4 y lo libera */
    uint32_t size = P_U32(L, 0x58) * cls * P_U32(L, 0x5C), buf, k;
    buf = fn_00243C22(size);
    for (k = 0; k < (size >> 2); k++) U32(buf, 4 * k) = U32(src, 4 * k);
    for (k = size & ~3u; k < size; k++) U8(buf, k) = U8(src, k);
    fn_003617F4(buf, 0, 0, P_U32(L, dst_slot_off), P_U32(L, 0x58), P_U32(L, 0x5C), 0, cls);
    fn_00243C1D(buf);
}

uint32_t fn_00040A30(uint32_t a_s0)
{
    uint32_t sp = xb_pila_sp, L = xb_local(0xA0), cursor, i, esi, edi, eax, edx, lvl, obj, cls;
    esi = U32(0x004D23A0u, 0);
    U32(a_s0, 0) = fn_0002DEF0(esi, 0x003AB39Cu);
    cursor = a_s0 + 4;
    for (i = 0; i < 0x11; i++) {
        P_U32(L, 0x20) = 0x80;
        P_U32(L, 0x24) = 0x80;
        ((f243BC6_t)fn_00243BC6)(L + 0x60, 0x40, 0x003AB38Cu, i);
        obj = fn_001B3740(U32(0x004AF15Cu, 0), L + 0x60, 1);
        P_U32(L, 0x18) = obj;
        edi = fn_00352900(0x80, 0x80, 1, 3, 0x28, 0, 0, 0, L + 0x30, L + 0x40);
        esi = fn_001D2C39(0x14, 0x64800000u);
        if (esi != 0) {
            eax = fn_001D2C39(edi, 0xB7800000u);
            if (eax == 0) {
                fn_001D2CD9(esi, 0x24800000u);
                esi = 0;
            } else {
                edx = P_U32(L, 0x30);
                eax &= 0x0FFFFFFFu;
                U32(esi, 4) = eax;
                eax = P_U32(L, 0x40);
                U32(esi, 0) = 0x01040001u;
                U32(esi, 0xC) = edx;
                U32(esi, 0x10) = eax;
                U32(esi, 8) = 0;
            }
        }
        U32(cursor, 0) = esi;
        fn_00352590(0, L + 0x44, U32(cursor, 0));
        fn_00351EF0(U32(cursor, 0));
        fn_00352630(U32(cursor, 0), 0, 0, L + 0x28, L + 0x38, L + 0x34, L + 0x3C, L + 0x10);
        edi = P_U32(L, 0x28);
        XFNV(mread_t, U32(U32(P_U32(L, 0x18), 0), 8))(P_U32(L, 0x18), edi, 0x8000);
        cls = ((f361780_t)fn_00361780)(P_U32(L, 0x44));
        copia_mip(L, 0x28, edi, cls);
        for (lvl = 1; lvl < 3; lvl++) {
            P_U32(L, 0x24) = (uint32_t)((int32_t)P_U32(L, 0x24) >> 1);
            P_U32(L, 0x20) = (uint32_t)((int32_t)P_U32(L, 0x20) >> 1);
            fn_00352590(lvl, L + 0x44, U32(cursor, 0));
            fn_00351EF0(U32(cursor, 0));
            fn_00352630(U32(cursor, 0), 0, lvl, L + 0x2C, L + 0x10, L + 0x3C, L + 0x34, L + 0x38);
            edi = P_U32(L, 0x2C);
            XFNV(mread_t, U32(U32(P_U32(L, 0x18), 0), 8))(P_U32(L, 0x18), edi, (P_U32(L, 0x24) * P_U32(L, 0x20)) << 1);
            cls = ((f361780_t)fn_00361780)(P_U32(L, 0x44));
            copia_mip(L, 0x2C, edi, cls);
        }
        XFNV(mclose_t, U32(U32(P_U32(L, 0x18), 0), 4))(P_U32(L, 0x18));
        cursor += 4;
    }
    xb_local_fin(sp);
    return 1;
}


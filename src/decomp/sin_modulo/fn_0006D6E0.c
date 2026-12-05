// @difftest args=ecx:ptr,s0:idx8,s1:u32,s2:ptr,s3:idx8 ret=void campos=a0+0x18:idx6 calls=fn_00063870:eax|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop|fn_00076020:eax,ebx,s0,s1:pop|fn_0006DBD0:eax,esi|fn_0006DCD0:eax,ecx|fn_0006DF80:eax,edx|fn_0006E030:eax|fn_0006E270:eax,s0:pop|fn_00027E00:eax:u8|fn_001BCA00:ecx,s0:pop|fn_001BCAD0:ecx,s0:pop:esc1.60|fn_0009ED40:eax,s0:pop|fn_001B8060:esi|fn_000147A0:s0,s1,s2,edi:pop|fn_0006E060:s0:pop|fn_00245001:s0,s1:s32|fn_0008D920::u64|fn_00157E80:s0,s1:u64|fn_0009AF40::u64|fn_00158980:s0,s1:s32|fn_001589E0:eax:u32|fn_0009B0B0:s0:pop:u64|fn_0002C180:ecx,s0,s1|fn_001B2F30:eax,ecx,s0|fn_001BDE00:eax,ecx,edx,s0,s1:pop|fn_00211A80:s0,s1,s2|fn_00211A90:s0,s1,s2,s3,s4|fn_000FE810:eax mascara=fn_001BCAD0.1:0,fn_0002C180.0:0,fn_0002C180.1:0,fn_001B2F30.0:0,fn_001B2F30.1:0,fn_001BDE00.2:0 globales=D_0057C0E4:ptr,D_004D56EC:ptr,D_0045BD7C:idx8
/* 0x0006D6E0 — despachador de eventos de la interfaz y gestión de sesión (comandos 3, 4 y 5):
 * - Comando 5: si a2 == 0x28, cierra el subsistema 0x00557C40 si 0x00557E30 está asignado, reproduce
 *   el sonido 0x141350, fija el estado +0x18 a 3 y notifica mediante fn_00076020 según a3; si no,
 *   delega en fn_0006DBD0..fn_0006E270 según el estado actual (+0x18).
 * - Comando 4: si +0x18 != 1 y los flags 0x0057C0CC y 0x0057C0E4+0x114 (bit 0x80000) están activos,
 *   cierra 0x00557C40 (fn_00027E00), actualiza el perfil en 0x0057C0AC y activa el modo en 0x0055CF60.
 * - Comando 3: guarda 0x00572D58 en 0x004119A0; si 0x0057C0CC está inactivo, limpia 0x00463F30/34,
 *   reinicia 0x00572D30 y transiciona la FSM 0x00567530; si está activo, obtiene los datos de sesión
 *   (fn_001BCAD0), comprueba claves de estado o códigos de juego, configura 0x0055E240 y la cola
 *   de mensajes (fn_0002C180, fn_001B2F30, fn_001BDE00), inicia la red (fn_00211A80/90) y
 *   reinicia la carrera (fn_000FE810).
 * Convención: objeto en ECX, a0, a1, a2, a3 en la pila (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0006D6E0(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    if (a0 == 5) {
        if (a2 == 0x28) {
            if (U32(0x00557E30, 0)) {
                fn_00063870(0x00557C40);
            }
            fn_00141350(U32(0x004119AC, 0), 0x887C8000, 0x709430F4, 0x3EB33333, 0x3F800000, 0, 0);
            U8(o, 0x18) = 3;
            if (a3 == 0 || a3 == 2) {
                fn_00076020(2, 0x44F, 0x0055A65C, 0x81);
            } else if (a3 == 1) {
                fn_00076020(2, 0x63, 0x0055A65C, 0x81);
            } else if (a3 == 3) {
                fn_00076020(2, 0x3AD, 0x0055A65C, 0x81);
            }
            return;
        }
        switch (U8(o, 0x18)) {
        case 0:
            fn_0006DBD0(a2, o);
            return;
        case 1:
            AJ_fn_0006DCD0(o, a2);
            return;
        case 2:
            fn_0006DF80(a2, o);
            return;
        case 3:
            fn_0006E030(a2);
            return;
        case 4:
        case 5:
            fn_0006E270(a2, o);
            return;
        default:
            return;
        }
    }

    if (a0 == 4) {
        if (U8(o, 0x18) != 1 && U8(0x0057C0CC, 0) != 0) {
            uint32_t eax = U32(0x0057C0E4, 0);
            if (U32(eax, 0x114) & 0x80000) {
                uint32_t sp = xb_pila_sp;
                uint32_t l = xb_local(0x1a0);
                uint32_t buf = l + 0x10;

                U8(o, 0x18) = 1;
                fn_00027E00(0x00557C40);
                fn_001BCA00(0x0057C0AC, 0x0055E27C);
                U32(0x0055E290, 0) |= 1;
                U8(0x0055E308, 0) = 1;
                fn_001BCAD0(0x0057C0AC, buf);
                fn_0009ED40(0x0055CF60, U32(buf, 0));

                xb_local_fin(sp);
            }
        }
        return;
    }

    if (a0 == 3) {
        U32(0x004119A0, 0) = U32(0x00572D58, 0);
        if (U8(0x0057C0CC, 0) == 0) {
            U32(0x00463F30, 0) = 0;
            U32(0x00463F34, 0) = 0;
            fn_001B8060(0x00572D30);
            fn_000147A0(0x00567530, 0xF8535FC2, 0x94414018, 0);
            return;
        }

        {
            uint32_t sp = xb_pila_sp;
            uint32_t l = xb_local(0x1a0);
            uint32_t buf = l + 0x10;
            uint32_t s8, sc;
            int modo_esp = 0;

            fn_001BCAD0(0x0057C0AC, buf);

            s8 = U32(a2, 8);
            sc = U32(a2, 0xC);

            if ((s8 == 0x37AAA797 && sc == 0x94413FA7) || a3 != 0) {
                modo_esp = 1;
            } else if (s8 == 0x8A91F137 && sc == 0x94413E2F) {
                if ((U32(0x00463F30, 0) | U32(0x00463F34, 0)) != 0) {
                    fn_001BCA00(0x0057C0AC, 0x0055E27C);
                    U32(0x0055E290, 0) |= 1;
                    U8(0x0055E308, 0) = 1;
                    U8(o, 0x18) = 1;
                    fn_0009ED40(0x0055CF60, U32(buf, 0));
                    goto tail;
                }
            }

            if (!modo_esp) {
                U32(0x0055E2F4, 0) = U8(buf, 0x1D);
                U32(0x0055E2F8, 0) = U8(buf, 0x19);
                U8(o, 0x18) = 0;
                U8(0x0055CF69, 0) = 1;
                fn_0006E060(o);
                goto tail;
            }

            if (fn_00245001(U32(0x0057C0E4, 0) + 0x38, 0x0057C454) != 0 ||
                s8 != 0xF8506BD2 || sc != 0x94414018) {
                fn_001BCA00(0x0057C0AC, 0x0055E27C);
                U32(0x0055E290, 0) |= 1;
                U8(0x0055E308, 0) = 1;
                U8(o, 0x18) = 1;
                fn_0009ED40(0x0055CF60, U32(buf, 0));
                goto tail;
            }

            if (U8(0x005653C1, 0) == 0 && U8(0x005653C2, 0) == 0) {
                fn_001BCA00(0x0057C0AC, 0x0055E27C);
                U32(0x0055E290, 0) |= 1;
                U8(0x0055E308, 0) = 1;
                U8(o, 0x18) = 1;
                fn_0009ED40(0x0055CF60, U32(buf, 0));
                goto tail;
            }

            {
                uint32_t c24 = U32(buf, 0x14);
                uint64_t v;
                int i;

                if (c24 >= 2 && c24 <= 4) {
                    uint64_t r = fn_0008D920();
                    v = fn_00157E80((uint32_t)r, (uint32_t)(r >> 32));
                } else if (U8(0x005653C1, 0) != 0) {
                    v = fn_0009AF40();
                } else {
                    int32_t idx = fn_00158980(U32(buf, 0xC), U32(buf, 0x20));
                    uint32_t val = fn_001589E0((uint32_t)idx);
                    v = fn_0009B0B0(val);
                }

                U32(buf, 0xC) = (uint32_t)v;
                U32(buf, 0x20) = (uint32_t)(v >> 32);

                for (i = 0; i < 15; i++) {
                    U32(0x0055E240, i * 4) = U32(buf, i * 4);
                }

                U32(0x00463F98, 0) = U32(0x0055E24C, 0);
                U32(0x00463F9C, 0) = U32(0x0055E260, 0);
                U32(0x00463FF0, 0) = U32(0x0055E264, 0);
                U32(0x00463FF4, 0) = U32(0x0055E268, 0);

                fn_0009ED40(0x0055CF60, U32(0x0055E240, 0));
                U8(0x0055CF68, 0) = 1;
                U8(o, 0x18) = 1;
            }

        tail:
            {
                uint32_t esi_val = U32(buf, 0);
                uint32_t local_c = l + 0x0C;
                uint32_t local_78 = l + 0x78;
                uint32_t local_e0 = l + 0xE0;
                uint32_t ecx_val, edx_val, arg1, arg2;

                ecx_val = U32(0x004D56EC, 0);
                edx_val = U32(ecx_val, 0xC);
                arg1 = U32(edx_val, 0x2FCC);

                U32(local_c, 0) = esi_val;

                fn_0002C180(local_c, local_e0, arg1);
                fn_001B2F30(local_e0, buf, 0x64);

                edx_val = U32(0x004D56EC, 0);
                ecx_val = U32(edx_val, 0xC);
                arg2 = U32(ecx_val, 0x2FD0);

                fn_001B2F30(arg2, local_78, 0x64);

                ecx_val = U32(0x0045BD7C, 0);
                edx_val = U32(0x003A6DA8, ecx_val * 4);

                fn_001BDE00(esi_val, 0x0057C57C, edx_val, local_78, edx_val);

                if (U32(0x0057C64C, 0) != 6) {
                    U32(0x0057C64C, 0) = 1;
                    fn_00211A80(U32(0x0057C694, 0), 0x0057C5E0, 0x0057C644);
                    fn_00211A90(U32(0x0057C694, 0), 1, U32(0x0057C698, 0), 0x0057C57C, 0);
                }

                fn_000FE810(0x00572D30);
            }

            xb_local_fin(sp);
            return;
        }
    }
}

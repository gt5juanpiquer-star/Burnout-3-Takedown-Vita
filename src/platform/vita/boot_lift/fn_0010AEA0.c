/* 0x0010AEA0 — elevado automáticamente de 234 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — narrow phase (+0x20C == 1 ? FUN_00107950 : FUN_0010AAD0) -> +0x212 @0x00109EE6 || Then FUN_00109ea0 (body vs soup via FUN_00107950/FUN_0010aad0), */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010B8D0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0010AEA0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3036);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_10AEA0: ;
    /* 10AEA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10AEA1: mov ebp, esp */
    ebp = esp;
    /* 10AEA3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AEA6: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 10AEA9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10AEAA: mov edx, dword ptr [ecx + 0x208] */
    edx = U32((ecx + 0x208u), 0);
    /* 10AEB0: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 10AEB2: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 10AEB8: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 10AEBB: movaps xmmword ptr [eax + 0x30], xmm0 */
    lf_store_ps((eax + 0x30u), &xm0);
    /* 10AEBF: movaps xmm0, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm0, (edx + 0x10u));
    /* 10AEC3: movaps xmmword ptr [eax + 0x40], xmm0 */
    lf_store_ps((eax + 0x40u), &xm0);
    /* 10AEC7: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 10AECB: movaps xmmword ptr [eax + 0x50], xmm0 */
    lf_store_ps((eax + 0x50u), &xm0);
    /* 10AECF: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 10AED3: movaps xmmword ptr [eax + 0x60], xmm0 */
    lf_store_ps((eax + 0x60u), &xm0);
    /* 10AED7: movaps xmm0, xmmword ptr [ecx + 0x70] */
    lf_load_ps(&xm0, (ecx + 0x70u));
    /* 10AEDB: movaps xmmword ptr [eax + 0x70], xmm0 */
    lf_store_ps((eax + 0x70u), &xm0);
    /* 10AEDF: movaps xmm0, xmmword ptr [ecx + 0x80] */
    lf_load_ps(&xm0, (ecx + 0x80u));
    /* 10AEE6: movaps xmmword ptr [eax + 0x80], xmm0 */
    lf_store_ps((eax + 0x80u), &xm0);
    /* 10AEED: movaps xmm0, xmmword ptr [ecx + 0x90] */
    lf_load_ps(&xm0, (ecx + 0x90u));
    /* 10AEF4: movaps xmmword ptr [eax + 0x90], xmm0 */
    lf_store_ps((eax + 0x90u), &xm0);
    /* 10AEFB: movaps xmm0, xmmword ptr [ecx + 0xa0] */
    lf_load_ps(&xm0, (ecx + 0xA0u));
    /* 10AF02: movaps xmmword ptr [eax + 0xa0], xmm0 */
    lf_store_ps((eax + 0xA0u), &xm0);
    /* 10AF09: lea edx, [ecx + 0x1d0] */
    edx = (ecx + 0x1D0u);
    /* 10AF0F: mov dword ptr [eax + 0xf4], edx */
    U32((eax + 0xF4u), 0) = (uint32_t)(edx);
    /* 10AF15: mov edx, dword ptr [ecx + 0x200] */
    edx = U32((ecx + 0x200u), 0);
    /* 10AF1B: mov dword ptr [eax + 0xf0], edx */
    U32((eax + 0xF0u), 0) = (uint32_t)(edx);
    /* 10AF21: mov dl, byte ptr [ecx + 0x214] */
    SET_LO8(edx, U8((ecx + 0x214u), 0));
    /* 10AF27: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 10AF29: jne 0x10af5d */
    if (CC_NE(fl)) goto L_10AF5D;
    /* 10AF2B: mov edx, dword ptr [ecx + 0x204] */
    edx = U32((ecx + 0x204u), 0);
    /* 10AF31: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AF34: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 10AF38: mov dword ptr [esp + 8], 0x80000000 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x80000000u);
    /* 10AF40: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 10AF44: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 10AF4A: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 10AF4E: xorps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 10AF51: movaps xmmword ptr [esp + 0x10], xmm0 */
    lf_store_ps_p((esp + 0x10u), &xm0);
    /* 10AF56: movaps xmm0, xmmword ptr [esp + 0x10] */
    lf_load_ps_p(&xm0, (esp + 0x10u));
    /* 10AF5B: jmp 0x10af64 */
    goto L_10AF64;
L_10AF5D: ;
    /* 10AF5D: movaps xmm0, xmmword ptr [ecx + 0x140] */
    lf_load_ps(&xm0, (ecx + 0x140u));
L_10AF64: ;
    /* 10AF64: movaps xmmword ptr [eax + 0x100], xmm0 */
    lf_store_ps((eax + 0x100u), &xm0);
    /* 10AF6B: mov cl, byte ptr [ecx + 0x214] */
    SET_LO8(ecx, U8((ecx + 0x214u), 0));
    /* 10AF71: push 0x5a6680 */
    esp -= 4;
    { extern uint32_t par_ctx_5A6680[]; P_U32(esp, 0) = par_ctx_5A6680[xb_ctx()->trabajador]; }      /* (13-dic, multinúcleo) contexto de consulta propio de cada hilo */
    /* 10AF76: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10AF77: mov byte ptr [eax + 0x111], cl */
    U8((eax + 0x111u), 0) = (uint8_t)(LO8(ecx));
    /* 10AF7D: call 0x10b8d0 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0010B8D0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 10AF82: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 10AF85: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 10AF86: mov esp, ebp */
    esp = ebp;
    /* 10AF88: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 10AF89: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

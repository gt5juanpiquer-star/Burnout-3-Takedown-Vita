/* 0x000D6560 — elevado automáticamente de 102 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "xespacio.h"

uint32_t fn_000D6560(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2730);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_000D6560 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    { extern void boot_log(const char *, ...); static unsigned nt; uint32_t h = U32(0x567534, 0); if ((h == 0x5678C8u || h == 0x567868u) && nt++ < 120) { uint32_t tb = U32(0x4D56EC, 0), idx = U32(0x39E1B0 + eax * 4, 0), sp = tb ? U32(U32(tb, 0xC), idx * 4) : 0; char t[64]; int k; for (k = 0; k < 60 && sp; k++) { uint16_t w = *(uint16_t *)xb_ptr(sp + k * 2); if (!w) break; t[k] = w < 127 ? (char)w : 63; } t[k] = 0; boot_log("TXT[%u] eax=%X ecx=%X idx=%X -> %X \"%s\"", nt, eax, ecx, idx, sp, t); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_D6560: ;
    /* D6560: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D6561: cmp ecx, 3 */
    (void)lf_sub(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D6564: ja 0xd65c1 */
    if (CC_A(fl)) goto L_D65C1;
    /* D6566: jmp dword ptr [ecx*4 + 0xd65c8] */
    switch (ecx) {
    case 0: goto L_D656D;
    case 1: goto L_D6582;
    case 2: goto L_D6597;
    case 3: goto L_D65AC;
    default: goto Lret;
    }
L_D656D: ;
    /* D656D: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D6573: mov eax, dword ptr [eax*4 + 0x39e1b0] */
    eax = U32((eax * 4 + 0x39E1B0u), 0);
    /* D657A: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D657D: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* D6580: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D6581: ret  */
    goto Lret;
L_D6582: ;
    /* D6582: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D6588: mov eax, dword ptr [eax*4 + 0x39ecb8] */
    eax = U32((eax * 4 + 0x39ECB8u), 0);
    /* D658F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D6592: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* D6595: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D6596: ret  */
    goto Lret;
L_D6597: ;
    /* D6597: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D659D: mov eax, dword ptr [eax*4 + 0x39ed38] */
    eax = U32((eax * 4 + 0x39ED38u), 0);
    /* D65A4: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D65A7: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* D65AA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D65AB: ret  */
    goto Lret;
L_D65AC: ;
    /* D65AC: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* D65B2: mov eax, dword ptr [eax*4 + 0x39ff20] */
    eax = U32((eax * 4 + 0x39FF20u), 0);
    /* D65B9: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* D65BC: mov eax, dword ptr [edx + eax*4] */
    eax = U32((edx + eax * 4), 0);
    /* D65BF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D65C0: ret  */
    goto Lret;
L_D65C1: ;
    /* D65C1: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* D65C4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* D65C5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

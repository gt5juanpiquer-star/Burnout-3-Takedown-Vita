// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x001F83F0 — elevado automáticamente de 76 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001F83F0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4992);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 96 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1F83F0: ;
    /* 1F83F0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F83F4: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 1F83F8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F83F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F83FA: lea edx, [eax + 0x40] */
    edx = (eax + 0x40u);
    /* 1F83FD: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F83FF: lea esi, [ecx + 0x10] */
    esi = (ecx + 0x10u);
    /* 1F8402: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F8404: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F8407: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F840A: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F840D: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F8410: lea edx, [eax + 0x4c] */
    edx = (eax + 0x4Cu);
    /* 1F8413: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1F8415: lea esi, [ecx + 0x20] */
    esi = (ecx + 0x20u);
    /* 1F8418: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1F841A: mov edi, dword ptr [edx + 4] */
    edi = U32((edx + 0x4u), 0);
    /* 1F841D: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1F8420: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F8423: mov dword ptr [esi + 8], edx */
    U32((esi + 0x8u), 0) = (uint32_t)(edx);
    /* 1F8426: lea edx, [eax + 0x58] */
    edx = (eax + 0x58u);
    /* 1F8429: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 1F842B: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 1F842D: mov esi, dword ptr [edx + 4] */
    esi = U32((edx + 0x4u), 0);
    /* 1F8430: mov dword ptr [ecx + 4], esi */
    U32((ecx + 0x4u), 0) = (uint32_t)(esi);
    /* 1F8433: mov edx, dword ptr [edx + 8] */
    edx = U32((edx + 0x8u), 0);
    /* 1F8436: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F8437: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1F843A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F843B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}

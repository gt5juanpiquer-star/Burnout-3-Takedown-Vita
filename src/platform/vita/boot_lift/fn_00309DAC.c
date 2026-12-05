/* 0x00309DAC — elevado automáticamente de 125 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00309C55(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00309DAC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(7555);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_309DAC: ;
    /* 309DAC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DAD: mov ebp, esp */
    ebp = esp;
    /* 309DAF: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 309DB2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DB3: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 309DB5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DB6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DB7: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 309DBA: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 309DBC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309DBE: jmp 0x309e12 */
    goto L_309E12;
L_309DC0: ;
    /* 309DC0: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DC3: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DC6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309DC7: call 0x309c55 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_00309C55)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 309DCC: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309DCE: jl 0x309e22 */
    if (CC_L(fl)) goto L_309E22;
    /* 309DD0: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309DD2: mov cx, word ptr [esi + 0x24] */
    SET_LO16(ecx, U16((esi + 0x24u), 0));
    /* 309DD6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309DD8: mov dx, word ptr [esi + 0x20] */
    SET_LO16(edx, U16((esi + 0x20u), 0));
    /* 309DDC: xor dx, cx */
    SET_LO16(edx, lf_logic(&fl, LO16(edx) ^ LO16(ecx), 0xFFFFu, 0x8000u));
    /* 309DDF: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309DE1: mov word ptr [esi + 0x20], dx */
    U16((esi + 0x20u), 0) = (uint16_t)(LO16(edx));
    /* 309DE5: mov dx, word ptr [esi + 0x74] */
    SET_LO16(edx, U16((esi + 0x74u), 0));
    /* 309DE9: movsx ecx, dx */
    ecx = SX16(LO16(edx));
    /* 309DEC: add ecx, dword ptr [esi + 0x1c] */
    ecx = lf_add(&fl, ecx, U32((esi + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309DEF: cmp ecx, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309DF2: jge 0x309e1d */
    if (CC_GE(fl)) goto L_309E1D;
    /* 309DF4: mov cx, word ptr [esi + 0x1c] */
    SET_LO16(ecx, U16((esi + 0x1Cu), 0));
    /* 309DF8: add cx, dx */
    SET_LO16(ecx, lf_add(&fl, LO16(ecx), LO16(edx), 0xFFFFu, 0x8000u));
    /* 309DFB: mov word ptr [esi + 0x74], cx */
    U16((esi + 0x74u), 0) = (uint16_t)(LO16(ecx));
    /* 309DFF: mov dx, word ptr [esi + 0x20] */
    SET_LO16(edx, U16((esi + 0x20u), 0));
    /* 309E03: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 309E06: mov word ptr [ebx + ecx*2], dx */
    U16((ebx + ecx * 2), 0) = (uint16_t)(LO16(edx));
    /* 309E0A: inc word ptr [esi + 0x74] */
    { uint32_t lf_c = fl.cf;
      U16((esi + 0x74u), 0) = (uint16_t)(lf_inc(&fl, U16((esi + 0x74u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 309E0E: and dword ptr [edi + 0x20], 0 */
    U32((edi + 0x20u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x20u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_309E12: ;
    /* 309E12: movsx ecx, word ptr [esi + 0x74] */
    ecx = SX16(U16((esi + 0x74u), 0));
    /* 309E16: cmp ecx, dword ptr [ebp + 0x14] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309E19: jl 0x309dc0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_309DC0; }
    /* 309E1B: jmp 0x309e22 */
    goto L_309E22;
L_309E1D: ;
    /* 309E1D: mov eax, 0x80040002 */
    eax = 0x80040002u;
L_309E22: ;
    /* 309E22: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 309E23: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 309E24: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 309E25: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 309E26: ret 0x14 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

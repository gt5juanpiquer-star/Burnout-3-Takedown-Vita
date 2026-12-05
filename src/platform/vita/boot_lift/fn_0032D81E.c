/* 0x0032D81E — elevado automáticamente de 223 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00244650(void);
extern void fn_0024D926(void);
extern void fn_0024D92C(void);
extern void fn_0032D701(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032D81E(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10)
{
    XB_COV(7889);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(752), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 752 - 48;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
L_32D81E: ;
    /* 32D81E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D81F: mov ebp, esp */
    ebp = esp;
    /* 32D821: sub esp, 0x14c */
    esp = lf_sub(&fl, esp, 0x14Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D827: cmp dword ptr [ebp + 0x18], 0x18 */
    (void)lf_sub(&fl, U32((ebp + 0x18u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D82B: jae 0x32d837 */
    if (CC_AE(fl)) goto L_32D837;
    /* 32D82D: mov eax, 0xc000006d */
    eax = 0xC000006Du;
    /* 32D832: jmp 0x32d8f9 */
    goto L_32D8F9;
L_32D837: ;
    /* 32D837: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D838: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D839: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32D83C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D83D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D83F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D841: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32D843: lea eax, [ebp + 0x10] */
    eax = (ebp + 0x10u);
    /* 32D846: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D847: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D84A: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D84D: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32D852: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 32D855: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32D858: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 32D85A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D85B: add eax, -0x18 */
    eax = lf_add(&fl, eax, 0xFFFFFFE8u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D85E: mov esi, edx */
    esi = edx;
    /* 32D860: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D861: add edx, 0x18 */
    edx = lf_add(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D864: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 32D867: rep movsd dword ptr es:[edi], dword ptr [esi] */
    while (ecx) { U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D869: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 32D86C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D86D: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D870: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 32D872: call 0x244650 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_00244650)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 32D877: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D87A: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 32D87D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D87E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D880: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32D882: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D884: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D885: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D886: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 32D889: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D88A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D88B: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32D88E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D88F: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32D894: lea eax, [ebp - 0x48] */
    eax = (ebp + 0xFFFFFFB8u);
    /* 32D897: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D898: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D899: lea eax, [ebp - 0x14c] */
    eax = (ebp + 0xFFFFFEB4u);
    /* 32D89F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8A0: call 0x24d92c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0024D92C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* (20-nov) stdcall de 3 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 32D8A5: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32D8A8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8A9: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 32D8AB: lea eax, [ebp - 0x14c] */
    eax = (ebp + 0xFFFFFEB4u);
    /* 32D8B1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8B2: call 0x24d926 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0024D926)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* (20-nov) stdcall de 3 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 32D8B7: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8BA: lea eax, [ebp - 0x14c] */
    eax = (ebp + 0xFFFFFEB4u);
    /* 32D8C0: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8C2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8C3: call 0x24d926 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))fn_0024D926)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* (20-nov) stdcall de 3 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 32D8C8: lea eax, [ebp - 0x38] */
    eax = (ebp + 0xFFFFFFC8u);
    /* 32D8CB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8CC: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8CE: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 32D8D1: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8D4: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 32D8D6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8D8: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 32D8DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D8DC: call 0x32d701 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0032D701)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32D8E1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 32D8E3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D8E5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D8E6: lea edi, [ebp - 0x38] */
    edi = (ebp + 0xFFFFFFC8u);
    /* 32D8E9: lea esi, [ebp - 0x18] */
    esi = (ebp + 0xFFFFFFE8u);
    /* 32D8EC: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    while (ecx) { lf_sub(&fl, U32(esi, 0), U32(edi, 0), 0xFFFFFFFFu, 0x80000000u); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; if (!fl.zf) break; }
    /* 32D8EE: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 32D8F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D8F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D8F3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32D8F4: and eax, 0xc000006d */
    eax = lf_logic(&fl, eax & 0xC000006Du, 0xFFFFFFFFu, 0x80000000u);
L_32D8F9: ;
    /* 32D8F9: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D8FA: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

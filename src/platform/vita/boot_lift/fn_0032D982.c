/* 0x0032D982 — elevado automáticamente de 294 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D73D2(void);
extern void fn_001D73D8(void);
extern void fn_001D73DE(void);
extern void fn_001D73EA(void);
extern void fn_00246252(void);
extern void fn_0032D610(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032D982(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7891);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_32D982: ;
    /* 32D982: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D983: lea ebp, [esp - 0x68] */
    ebp = (esp + 0xFFFFFF98u);
    /* 32D987: sub esp, 0x9c */
    esp = lf_sub(&fl, esp, 0x9Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D98D: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 32D990: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 32D993: and dword ptr [ebp + 0x64], 0 */
    U32((ebp + 0x64u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x64u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D997: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D998: mov esi, dword ptr [eax + 8] */
    esi = U32((eax + 0x8u), 0);
    /* 32D99B: lea ecx, [esi + 0x10] */
    ecx = (esi + 0x10u);
    /* 32D99E: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9A0: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 32D9A3: jbe 0x32d9aa */
    if (CC_BE(fl)) goto L_32D9AA;
    /* 32D9A5: mov dword ptr [eax + 8], esi */
    U32((eax + 0x8u), 0) = (uint32_t)(esi);
    /* 32D9A8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_32D9AA: ;
    /* 32D9AA: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9AC: jne 0x32d9ba */
    if (CC_NE(fl)) goto L_32D9BA;
    /* 32D9AE: mov dword ptr [ebp + 0x64], 0xc000009a */
    U32((ebp + 0x64u), 0) = (uint32_t)(0xC000009Au);
    /* 32D9B5: jmp 0x32da9d */
    goto L_32DA9D;
L_32D9BA: ;
    /* 32D9BA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D9BB: mov ebx, dword ptr [eax + 8] */
    ebx = U32((eax + 0x8u), 0);
    /* 32D9BE: lea ecx, [ebx + 0x30] */
    ecx = (ebx + 0x30u);
    /* 32D9C1: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9C3: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 32D9C6: jbe 0x32d9cd */
    if (CC_BE(fl)) goto L_32D9CD;
    /* 32D9C8: mov dword ptr [eax + 8], ebx */
    U32((eax + 0x8u), 0) = (uint32_t)(ebx);
    /* 32D9CB: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_32D9CD: ;
    /* 32D9CD: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9CF: jne 0x32d9dd */
    if (CC_NE(fl)) goto L_32D9DD;
    /* 32D9D1: mov dword ptr [ebp + 0x64], 0xc000009a */
    U32((ebp + 0x64u), 0) = (uint32_t)(0xC000009Au);
    /* 32D9D8: jmp 0x32da9c */
    goto L_32DA9C;
L_32D9DD: ;
    /* 32D9DD: and dword ptr [ebp + 0x70], 0 */
    U32((ebp + 0x70u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x70u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D9E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D9E2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9E4: lea edi, [ebp + 0x54] */
    edi = (ebp + 0x54u);
    /* 32D9E7: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D9E8: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D9E9: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D9EA: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32D9EB: mov edi, dword ptr [ebp + 0x74] */
    edi = U32((ebp + 0x74u), 0);
    /* 32D9EE: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 32D9F1: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32D9F3: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
L_32D9F6: ;
    /* 32D9F6: mov al, byte ptr [edi] */
    SET_LO8(eax, U8((edi), 0));
    /* 32D9F8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 32D9FA: je 0x32da16 */
    if (CC_E(fl)) goto L_32DA16;
    /* 32D9FC: movsx eax, al */
    eax = SX8(LO8(eax));
    /* 32D9FF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA00: call 0x246252 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00246252)(P_U32(esp, 0));
    /* 32DA05: inc dword ptr [ebp + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32DA08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32DA09: mov ecx, dword ptr [ebp + 0x74] */
    ecx = U32((ebp + 0x74u), 0);
    /* 32DA0C: mov byte ptr [ecx + edi], al */
    U8((ecx + edi), 0) = (uint8_t)(LO8(eax));
    /* 32DA0F: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32DA10: cmp dword ptr [ebp + 0x70], 0x10 */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 32DA14: jb 0x32d9f6 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32D9F6; }
L_32DA16: ;
    /* 32DA16: mov edi, dword ptr [ebp + 0x78] */
    edi = U32((ebp + 0x78u), 0);
    /* 32DA19: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 32DA1C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA1D: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DA1F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 32DA21: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DA23: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 32DA26: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA27: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA2A: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA2D: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32DA32: lea eax, [ebp + 0x40] */
    eax = (ebp + 0x40u);
    /* 32DA35: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA36: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DA38: lea eax, [ebp + 0x54] */
    eax = (ebp + 0x54u);
    /* 32DA3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA3C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32DA3E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA3F: push dword ptr [edi + 4] */
    { uint32_t lf_v = U32((edi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA42: push dword ptr [edi + 8] */
    { uint32_t lf_v = U32((edi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA45: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 32DA4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA4B: call 0x32d610 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D610)(P_U32(esp, 0));
    esp += 4;
    /* 32DA50: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 32DA53: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA54: call 0x1d73d8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D73D8)(P_U32(esp, 0));
    /* 32DA59: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 32DA5B: lea eax, [ebp + 0x40] */
    eax = (ebp + 0x40u);
    /* 32DA5E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA5F: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 32DA62: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA63: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32DA68: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 32DA6A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA6B: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 32DA6E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA6F: call 0x1d73d2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D73D2)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 32DA74: lea eax, [ebx + 0x1c] */
    eax = (ebx + 0x1Cu);
    /* 32DA77: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA78: lea eax, [ebp - 0x34] */
    eax = (ebp + 0xFFFFFFCCu);
    /* 32DA7B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32DA7C: call 0x1d73de */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_001D73DE)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;   /* (20-nov) stdcall de 2 argumentos (antes kernel_argc daba otro número: Xc* desplazados en la tabla) */
    /* 32DA81: mov eax, dword ptr [ebp + 0x7c] */
    eax = U32((ebp + 0x7Cu), 0);
    /* 32DA84: mov dword ptr [esi + 4], 0xcc */
    U32((esi + 0x4u), 0) = (uint32_t)(0xCCu);
    /* 32DA8B: mov dword ptr [esi + 8], 0x30 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x30u);
    /* 32DA92: mov dword ptr [esi + 0xc], ebx */
    U32((esi + 0xCu), 0) = (uint32_t)(ebx);
    /* 32DA95: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 32DA97: mov dword ptr [esi], ecx */
    U32((esi), 0) = (uint32_t)(ecx);
    /* 32DA99: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 32DA9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_32DA9C: ;
    /* 32DA9C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_32DA9D: ;
    /* 32DA9D: mov eax, dword ptr [ebp + 0x64] */
    eax = U32((ebp + 0x64u), 0);
    /* 32DAA0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32DAA1: add ebp, 0x68 */
    ebp = lf_add(&fl, ebp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 32DAA4: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32DAA5: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

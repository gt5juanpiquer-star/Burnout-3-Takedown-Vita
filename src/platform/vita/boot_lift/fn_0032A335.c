/* 0x0032A335 — elevado automáticamente de 346 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00329CC9(void);
extern void fn_00329CF4(void);
extern void fn_00329D23(void);
extern void fn_00329D72(void);
extern void fn_00329D9D(void);
extern void fn_0032A224(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0032A335(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7795);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 368 - 40;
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
L_32A335: ;
    /* 32A335: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A336: mov ebp, esp */
    ebp = esp;
    /* 32A338: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A33B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A33C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A33D: mov esi, ecx */
    esi = ecx;
    /* 32A33F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A340: lea eax, [esi + 0x824] */
    eax = (esi + 0x824u);
    /* 32A346: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A347: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A34A: call 0x329cc9 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CC9)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A34F: mov eax, dword ptr [esi + 0x834] */
    eax = U32((esi + 0x834u), 0);
    /* 32A355: sub eax, dword ptr [esi + 0x82c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x82Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A35B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 32A35E: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A362: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A365: mov ebx, dword ptr [edi + 0x10] */
    ebx = U32((edi + 0x10u), 0);
    /* 32A368: jb 0x32a410 */
    if (CC_B(fl)) goto L_32A410;
    /* 32A36E: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 32A371: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A374: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A375: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A378: call 0x329d9d */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00329D9D)(ecx, P_U32(esp, 0)); esp += 4;
    /* 32A37D: lea eax, [ebp + 0xb] */
    eax = (ebp + 0xBu);
    /* 32A380: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A381: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A383: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A386: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A387: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A388: mov ecx, esi */
    ecx = esi;
    /* 32A38A: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A38F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A391: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A394: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A399: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A39A: push dword ptr [ebp - 0x1c] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFE4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A39D: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A3A0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3A1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3A2: mov ecx, esi */
    ecx = esi;
    /* 32A3A4: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A3A9: add ebx, dword ptr [ebp - 0x1c] */
    ebx = lf_add(&fl, ebx, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32A3AC: lea eax, [esi + 0x824] */
    eax = (esi + 0x824u);
    /* 32A3B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3B3: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A3B6: call 0x329cf4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329CF4)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A3BB: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 32A3BE: shr eax, 9 */
    eax = lf_shr(&fl, eax, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 32A3C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3C2: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A3C5: call 0x329d72 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_00329D72)(ecx, P_U32(esp, 0)); esp += 4;
    /* 32A3CA: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 32A3CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3CE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A3CF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 32A3D1: mov ebx, 0x1f4 */
    ebx = 0x1F4u;
    /* 32A3D6: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 32A3D8: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32A3DB: imul eax, eax, 0x1f4 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x1F4u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32A3E1: lea ecx, [esi + 0x24] */
    ecx = (esi + 0x24u);
    /* 32A3E4: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32A3E6: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3E7: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A3EA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3EB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3EC: mov ecx, esi */
    ecx = esi;
    /* 32A3EE: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A3F3: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 32A3F6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A3F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A3F8: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A3FB: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A400: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 32A403: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A404: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A406: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A409: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A40A: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 32A40D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A40E: jmp 0x32a464 */
    goto L_32A464;
L_32A410: ;
    /* 32A410: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 32A413: sub dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 32A416: and dword ptr [ebp - 0x18], 0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFE8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A41A: lea ecx, [ebp + 0xb] */
    ecx = (ebp + 0xBu);
    /* 32A41D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A41E: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A420: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A423: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A424: lea eax, [esi + 0x24] */
    eax = (esi + 0x24u);
    /* 32A427: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A428: mov ecx, esi */
    ecx = esi;
    /* 32A42A: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A42F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A431: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A434: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A439: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A43A: push dword ptr [edi + 0xc] */
    { uint32_t lf_v = U32((edi + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A43D: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A440: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A441: lea ebx, [esi + 0x24] */
    ebx = (esi + 0x24u);
    /* 32A444: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A445: mov ecx, esi */
    ecx = esi;
    /* 32A447: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A44C: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 32A44F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 32A450: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A451: lea ecx, [ebp - 0x20] */
    ecx = (ebp + 0xFFFFFFE0u);
    /* 32A454: call 0x329d23 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00329D23)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 32A459: lea eax, [ebp - 1] */
    eax = (ebp + 0xFFFFFFFFu);
    /* 32A45C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A45D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 32A45F: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 32A462: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32A463: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_32A464: ;
    /* 32A464: mov ecx, esi */
    ecx = esi;
    /* 32A466: call 0x32a224 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0032A224)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 32A46B: mov al, byte ptr [ebp + 0xb] */
    SET_LO8(eax, U8((ebp + 0xBu), 0));
    /* 32A46E: cmp byte ptr [ebp - 1], al */
    (void)lf_sub(&fl, U8((ebp + 0xFFFFFFFFu), 0), LO8(eax), 0xFFu, 0x80u);
    /* 32A471: jne 0x32a47b */
    if (CC_NE(fl)) goto L_32A47B;
    /* 32A473: cmp al, byte ptr [esi + 0x83c] */
    (void)lf_sub(&fl, LO8(eax), U8((esi + 0x83Cu), 0), 0xFFu, 0x80u);
    /* 32A479: je 0x32a485 */
    if (CC_E(fl)) goto L_32A485;
L_32A47B: ;
    /* 32A47B: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32A47E: mov dword ptr [ebp - 8], 0x80004005 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x80004005u);
L_32A485: ;
    /* 32A485: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 32A488: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32A489: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32A48A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32A48B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32A48C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

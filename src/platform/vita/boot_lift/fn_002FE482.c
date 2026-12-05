/* 0x002FE482 — elevado automáticamente de 384 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002F98BA(void);
extern void fn_002FA447(void);
extern void fn_002FA4CD(void);
extern void fn_002FE208(void);
extern void fn_002FF02A(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002FE482(uint32_t ecx)
{
    XB_COV(7381);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 4;
    P_U32(esp, 0) = 0;
L_2FE482: ;
    /* 2FE482: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE483: lea ebp, [esp - 0x78] */
    ebp = (esp + 0xFFFFFF88u);
    /* 2FE487: sub esp, 0x88 */
    esp = lf_sub(&fl, esp, 0x88u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE48D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE48E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE48F: mov ebx, ecx */
    ebx = ecx;
    /* 2FE491: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE493: mov edx, 0x2000 */
    edx = 0x2000u;
    /* 2FE498: mov ecx, 0x1000 */
    ecx = 0x1000u;
    /* 2FE49D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE49E: mov dword ptr [ebp + 0x70], ebx */
    U32((ebp + 0x70u), 0) = (uint32_t)(ebx);
    /* 2FE4A1: mov dword ptr [ebp + 0x74], esi */
    U32((ebp + 0x74u), 0) = (uint32_t)(esi);
    /* 2FE4A4: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 2FE4A7: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 2FE4AA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FE4AC: ;
    /* 2FE4AC: add eax, dword ptr [esi + 0x3007c0] */
    eax = lf_add(&fl, eax, U32((esi + 0x3007C0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 2FE4B2: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE4B5: cmp esi, 8 */
    (void)lf_sub(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE4B8: jb 0x2fe4ac */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FE4AC; }
    /* 2FE4BA: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2FE4BD: mov esi, 0x8000 */
    esi = 0x8000u;
    /* 2FE4C2: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2FE4C4: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE4C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE4C8: mov dword ptr [ebp + 8], esi */
    U32((ebp + 0x8u), 0) = (uint32_t)(esi);
    /* 2FE4CB: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
    /* 2FE4CE: mov esi, 0x4000 */
    esi = 0x4000u;
    /* 2FE4D3: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE4D6: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 2FE4D9: mov dword ptr [ebp], edi */
    U32((ebp), 0) = (uint32_t)(edi);
    /* 2FE4DC: mov dword ptr [ebp + 4], ecx */
    U32((ebp + 0x4u), 0) = (uint32_t)(ecx);
    /* 2FE4DF: mov dword ptr [ebp + 0x10], 0x4020 */
    U32((ebp + 0x10u), 0) = (uint32_t)(0x4020u);
    /* 2FE4E6: mov dword ptr [ebp + 0x14], esi */
    U32((ebp + 0x14u), 0) = (uint32_t)(esi);
    /* 2FE4E9: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 2FE4EC: mov dword ptr [ebp + 0x1c], esi */
    U32((ebp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 2FE4EF: mov dword ptr [ebp + 0x20], 0x10000 */
    U32((ebp + 0x20u), 0) = (uint32_t)(0x10000u);
    /* 2FE4F6: mov dword ptr [ebp + 0x24], esi */
    U32((ebp + 0x24u), 0) = (uint32_t)(esi);
    /* 2FE4F9: mov dword ptr [ebp + 0x28], edx */
    U32((ebp + 0x28u), 0) = (uint32_t)(edx);
    /* 2FE4FC: mov dword ptr [ebp + 0x2c], esi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 2FE4FF: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 2FE502: mov dword ptr [ebp + 0x34], esi */
    U32((ebp + 0x34u), 0) = (uint32_t)(esi);
    /* 2FE505: mov dword ptr [ebp + 0x38], 0x10 */
    U32((ebp + 0x38u), 0) = (uint32_t)(0x10u);
    /* 2FE50C: mov dword ptr [ebp + 0x3c], esi */
    U32((ebp + 0x3Cu), 0) = (uint32_t)(esi);
    /* 2FE50F: mov dword ptr [ebp + 0x40], eax */
    U32((ebp + 0x40u), 0) = (uint32_t)(eax);
    /* 2FE512: mov dword ptr [ebp + 0x44], esi */
    U32((ebp + 0x44u), 0) = (uint32_t)(esi);
    /* 2FE515: mov dword ptr [ebp + 0x48], ecx */
    U32((ebp + 0x48u), 0) = (uint32_t)(ecx);
    /* 2FE518: mov dword ptr [ebp + 0x4c], esi */
    U32((ebp + 0x4Cu), 0) = (uint32_t)(esi);
    /* 2FE51B: mov dword ptr [ebp + 0x50], 0xc000 */
    U32((ebp + 0x50u), 0) = (uint32_t)(0xC000u);
    /* 2FE522: mov dword ptr [ebp + 0x54], esi */
    U32((ebp + 0x54u), 0) = (uint32_t)(esi);
    /* 2FE525: mov dword ptr [ebp + 0x58], 0x1060 */
    U32((ebp + 0x58u), 0) = (uint32_t)(0x1060u);
    /* 2FE52C: mov dword ptr [ebp + 0x5c], esi */
    U32((ebp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 2FE52F: call 0x2ff02a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002FF02A)();
    /* 2FE534: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE537: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE539: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE53C: mov dword ptr [ebp + 0x60], eax */
    U32((ebp + 0x60u), 0) = (uint32_t)(eax);
    /* 2FE53F: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE542: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE545: mov dword ptr [ebp + 0x68], eax */
    U32((ebp + 0x68u), 0) = (uint32_t)(eax);
    /* 2FE548: mov eax, dword ptr [0x300e38] */
    eax = U32(0x00300E38u, 0);
    /* 2FE54D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE54F: mov dword ptr [ebp + 0x64], esi */
    U32((ebp + 0x64u), 0) = (uint32_t)(esi);
    /* 2FE552: mov dword ptr [ebp + 0x6c], esi */
    U32((ebp + 0x6Cu), 0) = (uint32_t)(esi);
    /* 2FE555: je 0x2fe562 */
    if (CC_E(fl)) goto L_2FE562;
    /* 2FE557: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE558: call 0x2f98ba */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F98BA)(P_U32(esp, 0));
    esp += 4;
    /* 2FE55D: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 2FE560: jmp 0x2fe593 */
    goto L_2FE593;
L_2FE562: ;
    /* 2FE562: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2FE564: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 2FE566: push 0x626f5344 */
    esp -= 4;
    P_U32(esp, 0) = 0x626F5344u;
    /* 2FE56B: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FE570: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE572: je 0x2fe57d */
    if (CC_E(fl)) goto L_2FE57D;
    /* 2FE574: mov ecx, eax */
    ecx = eax;
    /* 2FE576: call 0x2fa447 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002FA447)(ecx);
    /* 2FE57B: jmp 0x2fe57f */
    goto L_2FE57F;
L_2FE57D: ;
    /* 2FE57D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2FE57F: ;
    /* 2FE57F: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 2FE582: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE584: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE586: and eax, 0x7ff8fff2 */
    eax = lf_logic(&fl, eax & 0x7FF8FFF2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE58B: add eax, 0x8007000e */
    eax = lf_add(&fl, eax, 0x8007000Eu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE590: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
L_2FE593: ;
    /* 2FE593: lea edi, [ebp - 0xc] */
    edi = (ebp + 0xFFFFFFF4u);
    /* 2FE596: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_2FE598: ;
    /* 2FE598: cmp dword ptr [ebp + 0x74], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x74u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE59C: jl 0x2fe5f7 */
    if (CC_L(fl)) goto L_2FE5F7;
    /* 2FE59E: mov eax, dword ptr [edi - 4] */
    eax = U32((edi + 0xFFFFFFFCu), 0);
    /* 2FE5A1: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 2FE5A3: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE5A5: lea ebx, [esi + 0x300f98] */
    ebx = (esi + 0x300F98u);
    /* 2FE5AB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE5AC: mov dword ptr [esi + 0x300fa0], eax */
    U32((esi + 0x300FA0u), 0) = (uint32_t)(eax);
    /* 2FE5B2: call 0x2fe208 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002FE208)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FE5B7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5B9: mov dword ptr [ebp + 0x74], eax */
    U32((ebp + 0x74u), 0) = (uint32_t)(eax);
    /* 2FE5BC: jl 0x2fe5e9 */
    if (CC_L(fl)) goto L_2FE5E9;
    /* 2FE5BE: mov eax, dword ptr [esi + 0x300fa0] */
    eax = U32((esi + 0x300FA0u), 0);
    /* 2FE5C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE5C5: add eax, 0xfff */
    eax = lf_add(&fl, eax, 0xFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5CA: shr eax, 0xc */
    eax = lf_shr(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5CD: shl eax, 0xc */
    eax = lf_shl(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5D0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE5D1: mov eax, dword ptr [ebp + 0x70] */
    eax = U32((ebp + 0x70u), 0);
    /* 2FE5D4: push dword ptr [ebx] */
    { uint32_t lf_v = U32((ebx), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FE5D6: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 2FE5D9: call 0x2fa4cd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FA4CD)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2FE5DE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5E0: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5E2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2FE5E3: mov dword ptr [esi + 0x300fa4], eax */
    U32((esi + 0x300FA4u), 0) = (uint32_t)(eax);
L_2FE5E9: ;
    /* 2FE5E9: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5EC: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5EF: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE5F5: jb 0x2fe598 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_2FE598; }
L_2FE5F7: ;
    /* 2FE5F7: mov eax, dword ptr [ebp + 0x74] */
    eax = U32((ebp + 0x74u), 0);
    /* 2FE5FA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2FE5FB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2FE5FC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2FE5FD: add ebp, 0x78 */
    ebp = lf_add(&fl, ebp, 0x78u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FE600: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FE601: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

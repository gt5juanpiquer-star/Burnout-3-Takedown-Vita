/* 0x001E4330 — elevado automáticamente de 296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E4220(void);
extern void fn_00351FA0(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_001E4330(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4639);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E4330: ;
    /* 1E4330: mov eax, dword ptr [0x41b180] */
    eax = U32(0x0041B180u, 0);
    /* 1E4335: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4336: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4337: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4338: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E433A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E433C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E433D: je 0x1e4458 */
    if (CC_E(fl)) goto L_1E4458;
    /* 1E4343: mov edi, eax */
    edi = eax;
L_1E4345: ;
    /* 1E4345: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 1E4347: test dword ptr [ebx], 0x780000 */
    (void)lf_logic(&fl, U32((ebx), 0) & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E434D: mov esi, dword ptr [edi + 8] */
    esi = U32((edi + 0x8u), 0);
    /* 1E4350: jne 0x1e43cd */
    if (CC_NE(fl)) goto L_1E43CD;
    /* 1E4352: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 1E4355: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4357: je 0x1e4363 */
    if (CC_E(fl)) goto L_1E4363;
    /* 1E4359: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E435A: call 0x351fa0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00351FA0)(P_U32(esp, 0));
    esp += 4;
    /* 1E435F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4361: jne 0x1e43c8 */
    if (CC_NE(fl)) goto L_1E43C8;
L_1E4363: ;
    /* 1E4363: cmp dword ptr [0x41b184], ebx */
    (void)lf_sub(&fl, U32(0x0041B184u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4369: jne 0x1e4375 */
    if (CC_NE(fl)) goto L_1E4375;
    /* 1E436B: mov dword ptr [0x41b184], 0 */
    U32(0x0041B184u, 0) = (uint32_t)(0x0u);
L_1E4375: ;
    /* 1E4375: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4376: call 0x1e4220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4220)(P_U32(esp, 0));
    /* 1E437B: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E437E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4381: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4383: je 0x1e438b */
    if (CC_E(fl)) goto L_1E438B;
    /* 1E4385: mov ecx, dword ptr [edi + 0xc] */
    ecx = U32((edi + 0xCu), 0);
    /* 1E4388: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_1E438B: ;
    /* 1E438B: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1E438E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4390: je 0x1e4398 */
    if (CC_E(fl)) goto L_1E4398;
    /* 1E4392: mov edx, dword ptr [edi + 8] */
    edx = U32((edi + 0x8u), 0);
    /* 1E4395: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E4398: ;
    /* 1E4398: cmp dword ptr [0x41b180], edi */
    (void)lf_sub(&fl, U32(0x0041B180u, 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E439E: jne 0x1e43a8 */
    if (CC_NE(fl)) goto L_1E43A8;
    /* 1E43A0: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1E43A3: mov dword ptr [0x41b180], eax */
    U32(0x0041B180u, 0) = (uint32_t)(eax);
L_1E43A8: ;
    /* 1E43A8: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 1E43AB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E43AC: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E43B1: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43B3: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E43B9: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E43BD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43C0: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43C2: jae 0x1e4458 */
    if (CC_AE(fl)) goto L_1E4458;
L_1E43C8: ;
    /* 1E43C8: mov eax, dword ptr [0x41b180] */
    eax = U32(0x0041B180u, 0);
L_1E43CD: ;
    /* 1E43CD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43CF: mov edi, esi */
    edi = esi;
    /* 1E43D1: jne 0x1e4345 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E4345; }
    /* 1E43D7: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 1E43DB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43DD: je 0x1e4458 */
    if (CC_E(fl)) goto L_1E4458;
    /* 1E43DF: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43E1: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43E3: mov esi, eax */
    esi = eax;
    /* 1E43E5: je 0x1e4458 */
    if (CC_E(fl)) goto L_1E4458;
    /* 1E43E7: jmp 0x1e43f0 */
    goto L_1E43F0;
L_1E43F0: ;
    /* 1E43F0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1E43F2: cmp dword ptr [0x41b184], eax */
    (void)lf_sub(&fl, U32(0x0041B184u, 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E43F8: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 1E43FB: jne 0x1e4403 */
    if (CC_NE(fl)) goto L_1E4403;
    /* 1E43FD: mov dword ptr [0x41b184], ebx */
    U32(0x0041B184u, 0) = (uint32_t)(ebx);
L_1E4403: ;
    /* 1E4403: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E4404: call 0x1e4220 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E4220)(P_U32(esp, 0));
    /* 1E4409: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E440C: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E440F: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4411: je 0x1e4419 */
    if (CC_E(fl)) goto L_1E4419;
    /* 1E4413: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 1E4416: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
L_1E4419: ;
    /* 1E4419: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1E441C: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E441E: je 0x1e4426 */
    if (CC_E(fl)) goto L_1E4426;
    /* 1E4420: mov edx, dword ptr [esi + 8] */
    edx = U32((esi + 0x8u), 0);
    /* 1E4423: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
L_1E4426: ;
    /* 1E4426: cmp dword ptr [0x41b180], esi */
    (void)lf_sub(&fl, U32(0x0041B180u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E442C: jne 0x1e4436 */
    if (CC_NE(fl)) goto L_1E4436;
    /* 1E442E: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 1E4431: mov dword ptr [0x41b180], eax */
    U32(0x0041B180u, 0) = (uint32_t)(eax);
L_1E4436: ;
    /* 1E4436: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1E4439: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E443A: push 0x41b10c */
    esp -= 4;
    P_U32(esp, 0) = 0x41B10Cu;
    /* 1E443F: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4441: call dword ptr [0x7597a8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x007597A8u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E4447: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1E444B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E444E: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4450: jae 0x1e4458 */
    if (CC_AE(fl)) goto L_1E4458;
    /* 1E4452: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E4454: mov esi, edi */
    esi = edi;
    /* 1E4456: jne 0x1e43f0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E43F0; }
L_1E4458: ;
    /* 1E4458: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E4459: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E445A: mov eax, ebp */
    eax = ebp;
    /* 1E445C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E445D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E445E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001FD240 — elevado automáticamente de 235 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D190C(void);
extern void fn_001D19C8(void);
extern void fn_001FCDE0(void);
extern void fn_00204A00(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001FD240(uint32_t a_s0)
{
    XB_COV(5180);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1FD240: ;
    /* 1FD240: mov eax, dword ptr [0x41c54c] */
    eax = U32(0x0041C54Cu, 0);
    /* 1FD245: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD246: mov ebp, dword ptr [esp + 8] */
    ebp = P_U32((esp + 0x8u), 0);
    /* 1FD24A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD24B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD24C: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1FD24E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD24F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD251: lea esi, [ebp + 4] */
    esi = (ebp + 0x4u);
    /* 1FD254: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1FD259: mov ecx, dword ptr [0x41bd2c] */
    ecx = U32(0x0041BD2Cu, 0);
    /* 1FD25F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1FD261: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD262: call 0x1d19c8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D19C8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1FD267: push 0x41bd28 */
    esp -= 4;
    P_U32(esp, 0) = 0x41BD28u;
    /* 1FD26C: call 0x204a00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00204A00)(P_U32(esp, 0));
    /* 1FD271: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD274: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD276: jne 0x1fd2be */
    if (CC_NE(fl)) goto L_1FD2BE;
    /* 1FD278: cmp dword ptr [0x41bd38], esi */
    (void)lf_sub(&fl, U32(0x0041BD38u, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD27E: jne 0x1fd2a0 */
    if (CC_NE(fl)) goto L_1FD2A0;
    /* 1FD280: mov edx, dword ptr [esi + 0x1c] */
    edx = U32((esi + 0x1Cu), 0);
    /* 1FD283: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD284: call dword ptr [0x41b7c8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0041B7C8u, 0))(P_U32(esp, 0));
    /* 1FD28A: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD28D: mov edi, 1 */
    edi = 0x1u;
    /* 1FD292: mov dword ptr [esi + 8], 3 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x3u);
    /* 1FD299: mov dword ptr [esi + 0x14], 0 */
    U32((esi + 0x14u), 0) = (uint32_t)(0x0u);
L_1FD2A0: ;
    /* 1FD2A0: cmp dword ptr [0x41c53c], esi */
    (void)lf_sub(&fl, U32(0x0041C53Cu, 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD2A6: jne 0x1fd2cd */
    if (CC_NE(fl)) goto L_1FD2CD;
    /* 1FD2A8: mov dword ptr [0x41c53c], 0 */
    U32(0x0041C53Cu, 0) = (uint32_t)(0x0u);
    /* 1FD2B2: mov dword ptr [0x41c540], 0 */
    U32(0x0041C540u, 0) = (uint32_t)(0x0u);
    /* 1FD2BC: jmp 0x1fd2cd */
    goto L_1FD2CD;
L_1FD2BE: ;
    /* 1FD2BE: mov eax, dword ptr [0x41bd28] */
    eax = U32(0x0041BD28u, 0);
    /* 1FD2C3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD2C5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD2C7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD2C8: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_1FD2CD: ;
    /* 1FD2CD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1FD2CF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD2D1: je 0x1fd2ed */
    if (CC_E(fl)) goto L_1FD2ED;
    /* 1FD2D3: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 1FD2D6: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 1FD2D8: mov edx, dword ptr [esi] */
    edx = U32((esi), 0);
    /* 1FD2DA: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1FD2DD: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 1FD2E0: mov dword ptr [esi], 0 */
    U32((esi), 0) = (uint32_t)(0x0u);
    /* 1FD2E6: mov dword ptr [esi + 8], 1 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x1u);
L_1FD2ED: ;
    /* 1FD2ED: mov ecx, dword ptr [0x41bd2c] */
    ecx = U32(0x0041BD2Cu, 0);
    /* 1FD2F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD2F5: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD2F7: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD2F8: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FD2FD: mov edx, dword ptr [0x41c54c] */
    edx = U32(0x0041C54Cu, 0);
    /* 1FD303: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD305: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD307: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD308: call 0x1d190c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D190C)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1FD30D: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1FD30F: je 0x1fd327 */
    if (CC_E(fl)) goto L_1FD327;
    /* 1FD311: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1FD314: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD315: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1FD317: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1FD319: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1FD31A: mov ecx, 2 */
    ecx = 0x2u;
    /* 1FD31F: call 0x1fcde0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001FCDE0)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1FD324: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1FD327: ;
    /* 1FD327: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1FD328: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1FD329: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1FD32A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

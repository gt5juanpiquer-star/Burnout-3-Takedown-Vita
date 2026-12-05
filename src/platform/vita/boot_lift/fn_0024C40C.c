/* 0x0024C40C — elevado automáticamente de 129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D15CE(void);
extern void fn_001D1CEB(void);
extern void fn_0024A45E(void);
extern void fn_0024A470(void);
extern void fn_0024C18D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0024C40C(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6593);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_24C40C: ;
    /* 24C40C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C40D: mov ebp, esp */
    ebp = esp;
    /* 24C40F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C410: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C411: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 24C414: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C415: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 24C418: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24C41B: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 24C41E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C41F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C420: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 24C423: call 0x24c18d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024C18D)(P_U32(esp, 0));
    /* 24C428: or edi, 0xffffffff */
    edi = lf_logic(&fl, edi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C42B: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C42D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 24C42E: jne 0x24c43d */
    if (CC_NE(fl)) goto L_24C43D;
    /* 24C430: call 0x24a45e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024A45E)();
    /* 24C435: mov dword ptr [eax], 9 */
    U32((eax), 0) = (uint32_t)(0x9u);
    /* 24C43B: jmp 0x24c464 */
    goto L_24C464;
L_24C43D: ;
    /* 24C43D: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C440: lea ecx, [ebp - 4] */
    ecx = (ebp + 0xFFFFFFFCu);
    /* 24C443: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C444: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C447: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C448: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 24C44D: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 24C44F: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 24C452: jne 0x24c46a */
    if (CC_NE(fl)) goto L_24C46A;
    /* 24C454: call 0x1d1ceb */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D1CEB)();
    /* 24C459: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24C45B: je 0x24c46a */
    if (CC_E(fl)) goto L_24C46A;
    /* 24C45D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24C45E: call 0x24a470 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0024A470)(P_U32(esp, 0));
    /* 24C463: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_24C464: ;
    /* 24C464: mov eax, edi */
    eax = edi;
    /* 24C466: mov edx, edi */
    edx = edi;
    /* 24C468: jmp 0x24c489 */
    goto L_24C489;
L_24C46A: ;
    /* 24C46A: mov eax, esi */
    eax = esi;
    /* 24C46C: sar eax, 5 */
    eax = lf_sar(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 24C46F: mov eax, dword ptr [eax*4 + 0x76bbe0] */
    eax = U32((eax * 4 + 0x76BBE0u), 0);
    /* 24C476: and esi, 0x1f */
    esi = lf_logic(&fl, esi & 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 24C479: lea ecx, [esi + esi*4] */
    ecx = (esi + esi * 4);
    /* 24C47C: lea eax, [eax + ecx*8 + 4] */
    eax = (eax + ecx * 8 + 0x4u);
    /* 24C480: and byte ptr [eax], 0xfd */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) & 0xFDu, 0xFFu, 0x80u));
    /* 24C483: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 24C486: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
L_24C489: ;
    /* 24C489: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24C48A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24C48B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 24C48C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00217300 — elevado automáticamente de 171 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_001B9410(void);
extern void fn_00217100(void);
extern void fn_00243C30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00217300(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5785);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 144 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_217300: ;
    /* 217300: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 217304: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217305: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217306: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 21730A: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21730C: mov dword ptr [esi + 0x10a0], eax */
    U32((esi + 0x10A0u), 0) = (uint32_t)(eax);
    /* 217312: mov dword ptr [esi + 0x10a8], eax */
    U32((esi + 0x10A8u), 0) = (uint32_t)(eax);
    /* 217318: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 21731C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21731D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 21731F: mov dword ptr [esi + 0x10a4], ebx */
    U32((esi + 0x10A4u), 0) = (uint32_t)(ebx);
    /* 217325: mov dword ptr [esi + 0x24], eax */
    U32((esi + 0x24u), 0) = (uint32_t)(eax);
    /* 217328: jmp 0x217330 */
    goto L_217330;
L_217330: ;
    /* 217330: mov eax, dword ptr [esi + 0x1288] */
    eax = U32((esi + 0x1288u), 0);
    /* 217336: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 217338: je 0x217356 */
    if (CC_E(fl)) goto L_217356;
    /* 21733A: mov ecx, dword ptr [eax + 0x58] */
    ecx = U32((eax + 0x58u), 0);
    /* 21733D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21733E: mov dword ptr [esi + 0x1288], ecx */
    U32((esi + 0x1288u), 0) = (uint32_t)(ecx);
    /* 217344: call 0x1b9410 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B9410)(P_U32(esp, 0));
    /* 217349: mov eax, dword ptr [esi + 0x1288] */
    eax = U32((esi + 0x1288u), 0);
    /* 21734F: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 217352: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 217354: jne 0x217330 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_217330; }
L_217356: ;
    /* 217356: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 21735A: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 21735C: mov dword ptr [esi + 0x1100], ebx */
    U32((esi + 0x1100u), 0) = (uint32_t)(ebx);
    /* 217362: mov dword ptr [esi + 0x14], ebx */
    U32((esi + 0x14u), 0) = (uint32_t)(ebx);
    /* 217365: mov dword ptr [esi + 0x18], 0xffffffff */
    U32((esi + 0x18u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 21736C: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 21736F: je 0x217388 */
    if (CC_E(fl)) goto L_217388;
    /* 217371: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 217375: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217376: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217377: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 217379: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21737A: call 0x217100 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00217100)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 21737F: mov edi, eax */
    edi = eax;
    /* 217381: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 217384: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 217386: jl 0x2173ab */
    if (CC_L(fl)) goto L_2173AB;
L_217388: ;
    /* 217388: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 21738C: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 21738E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 21738F: lea ecx, [esi + 0x15b8] */
    ecx = (esi + 0x15B8u);
    /* 217395: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 217396: call 0x243c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00243C30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 21739B: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 21739E: mov byte ptr [esi + 0x15f7], bl */
    U8((esi + 0x15F7u), 0) = (uint8_t)(LO8(ebx));
    /* 2173A4: mov dword ptr [esi + 8], 0x696e6974 */
    U32((esi + 0x8u), 0) = (uint32_t)(0x696E6974u);
L_2173AB: ;
    /* 2173AB: mov eax, edi */
    eax = edi;
    /* 2173AD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2173AE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2173AF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2173B0: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

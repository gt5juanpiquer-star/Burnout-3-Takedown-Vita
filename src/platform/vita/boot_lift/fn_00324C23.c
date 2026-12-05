/* 0x00324C23 — elevado automáticamente de 206 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0032CF8E(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00324C23(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7744);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_324C23: ;
    /* 324C23: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324C24: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324C25: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324C26: push 0x1f */
    esp -= 4;
    P_U32(esp, 0) = 0x1Fu;
    /* 324C28: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 324C2A: mov edi, ecx */
    edi = ecx;
    /* 324C2C: call 0x32cf8e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0032CF8E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 324C31: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 324C35: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 324C37: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 324C39: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 324C3B: jne 0x324c47 */
    if (CC_NE(fl)) goto L_324C47;
    /* 324C3D: mov eax, 0x8007000e */
    eax = 0x8007000Eu;
    /* 324C42: jmp 0x324ceb */
    goto L_324CEB;
L_324C47: ;
    /* 324C47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 324C48: mov ecx, edi */
    ecx = edi;
    /* 324C4A: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 324C4F: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C51: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 324C55: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 324C58: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 324C5C: mov eax, ecx */
    eax = ecx;
    /* 324C5E: sub eax, ebx */
    eax = lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 324C60: je 0x324cac */
    if (CC_E(fl)) goto L_324CAC;
    /* 324C62: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324C63: je 0x324ca2 */
    if (CC_E(fl)) goto L_324CA2;
    /* 324C65: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324C66: je 0x324c98 */
    if (CC_E(fl)) goto L_324C98;
    /* 324C68: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324C69: je 0x324c85 */
    if (CC_E(fl)) goto L_324C85;
    /* 324C6B: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324C6C: je 0x324c7b */
    if (CC_E(fl)) goto L_324C7B;
    /* 324C6E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 324C6F: jne 0x324cbd */
    if (CC_NE(fl)) goto L_324CBD;
    /* 324C71: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C73: mov dword ptr [eax], 0x3225a3 */
    U32((eax), 0) = (uint32_t)(0x3225A3u);
    /* 324C79: jmp 0x324cb4 */
    goto L_324CB4;
L_324C7B: ;
    /* 324C7B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C7D: mov dword ptr [eax], 0x322747 */
    U32((eax), 0) = (uint32_t)(0x322747u);
    /* 324C83: jmp 0x324cb4 */
    goto L_324CB4;
L_324C85: ;
    /* 324C85: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C87: mov dword ptr [eax], 0x3247e9 */
    U32((eax), 0) = (uint32_t)(0x3247E9u);
    /* 324C8D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C8F: mov dword ptr [eax + 4], 0x322d97 */
    U32((eax + 0x4u), 0) = (uint32_t)(0x322D97u);
    /* 324C96: jmp 0x324cbd */
    goto L_324CBD;
L_324C98: ;
    /* 324C98: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324C9A: mov dword ptr [eax], 0x32257f */
    U32((eax), 0) = (uint32_t)(0x32257Fu);
    /* 324CA0: jmp 0x324cb4 */
    goto L_324CB4;
L_324CA2: ;
    /* 324CA2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CA4: mov dword ptr [eax], 0x323db9 */
    U32((eax), 0) = (uint32_t)(0x323DB9u);
    /* 324CAA: jmp 0x324cb4 */
    goto L_324CB4;
L_324CAC: ;
    /* 324CAC: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CAE: mov dword ptr [eax], 0x321233 */
    U32((eax), 0) = (uint32_t)(0x321233u);
L_324CB4: ;
    /* 324CB4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CB6: mov dword ptr [eax + 4], 0x321bde */
    U32((eax + 0x4u), 0) = (uint32_t)(0x321BDEu);
L_324CBD: ;
    /* 324CBD: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CBF: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 324CC2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CC4: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 324CC8: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 324CCB: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CCD: mov dword ptr [eax + 0x18], ebx */
    U32((eax + 0x18u), 0) = (uint32_t)(ebx);
    /* 324CD0: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CD2: mov dword ptr [eax + 0x58], ebx */
    U32((eax + 0x58u), 0) = (uint32_t)(ebx);
    /* 324CD5: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CD7: mov dword ptr [eax + 0x5c], ebx */
    U32((eax + 0x5Cu), 0) = (uint32_t)(ebx);
    /* 324CDA: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CDC: mov dword ptr [eax + 0x60], ebx */
    U32((eax + 0x60u), 0) = (uint32_t)(ebx);
    /* 324CDF: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CE1: mov dword ptr [eax + 0x34], ebx */
    U32((eax + 0x34u), 0) = (uint32_t)(ebx);
    /* 324CE4: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 324CE6: mov dword ptr [eax + 0x38], ebx */
    U32((eax + 0x38u), 0) = (uint32_t)(ebx);
    /* 324CE9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_324CEB: ;
    /* 324CEB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 324CEC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 324CED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 324CEE: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

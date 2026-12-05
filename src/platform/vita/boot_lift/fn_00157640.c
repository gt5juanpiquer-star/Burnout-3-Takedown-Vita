/* 0x00157640 — elevado automáticamente de 314 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: HashTable_ClassifyEntry [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001AF060(void);
extern void fn_00244F61(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00157640(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3277);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_157640: ;
    /* 157640: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 157644: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 157648: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 15764B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15764C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15764D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15764E: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 157652: call 0x1af060 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001AF060)(edi, P_U32(esp, 0), P_U32(esp, 4));
    /* 157657: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 157659: mov edx, edi */
    edx = edi;
    /* 15765B: push 0x3ab830 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB830u;
    /* 157660: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157661: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 157666: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 157669: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15766B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15766C: jne 0x157672 */
    if (CC_NE(fl)) goto L_157672;
    /* 15766E: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157671: ret  */
    goto Lret;
L_157672: ;
    /* 157672: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 157674: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 157678: push 0x3ab828 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB828u;
    /* 15767D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15767E: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 157683: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 157686: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157688: jne 0x157693 */
    if (CC_NE(fl)) goto L_157693;
    /* 15768A: mov eax, 1 */
    eax = 0x1u;
    /* 15768F: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157692: ret  */
    goto Lret;
L_157693: ;
    /* 157693: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 157695: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 157699: push 0x3ab820 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB820u;
    /* 15769E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15769F: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1576A4: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1576A7: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1576A9: jne 0x1576b4 */
    if (CC_NE(fl)) goto L_1576B4;
    /* 1576AB: mov eax, 2 */
    eax = 0x2u;
    /* 1576B0: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1576B3: ret  */
    goto Lret;
L_1576B4: ;
    /* 1576B4: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1576B6: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 1576BA: push 0x3ab818 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB818u;
    /* 1576BF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1576C0: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1576C5: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1576C8: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1576CA: jne 0x1576d5 */
    if (CC_NE(fl)) goto L_1576D5;
    /* 1576CC: mov eax, 3 */
    eax = 0x3u;
    /* 1576D1: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1576D4: ret  */
    goto Lret;
L_1576D5: ;
    /* 1576D5: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1576D7: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 1576DB: push 0x3ab810 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB810u;
    /* 1576E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1576E1: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1576E6: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1576E9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1576EB: jne 0x1576f6 */
    if (CC_NE(fl)) goto L_1576F6;
    /* 1576ED: mov eax, 4 */
    eax = 0x4u;
    /* 1576F2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1576F5: ret  */
    goto Lret;
L_1576F6: ;
    /* 1576F6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1576F8: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 1576FC: push 0x3ab808 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB808u;
    /* 157701: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157702: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 157707: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15770A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15770C: jne 0x157717 */
    if (CC_NE(fl)) goto L_157717;
    /* 15770E: mov eax, 5 */
    eax = 0x5u;
    /* 157713: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157716: ret  */
    goto Lret;
L_157717: ;
    /* 157717: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 157719: lea edx, [esp + 4] */
    edx = (esp + 0x4u);
    /* 15771D: push 0x3ab800 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB800u;
    /* 157722: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157723: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 157728: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15772B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15772D: jne 0x157738 */
    if (CC_NE(fl)) goto L_157738;
    /* 15772F: mov eax, 6 */
    eax = 0x6u;
    /* 157734: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157737: ret  */
    goto Lret;
L_157738: ;
    /* 157738: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 15773A: lea eax, [esp + 4] */
    eax = (esp + 0x4u);
    /* 15773E: push 0x3ab7f8 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7F8u;
    /* 157743: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157744: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 157749: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15774C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15774E: jne 0x157759 */
    if (CC_NE(fl)) goto L_157759;
    /* 157750: mov eax, 7 */
    eax = 0x7u;
    /* 157755: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157758: ret  */
    goto Lret;
L_157759: ;
    /* 157759: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 15775B: lea ecx, [esp + 4] */
    ecx = (esp + 0x4u);
    /* 15775F: push 0x3ab7f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x3AB7F0u;
    /* 157764: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 157765: call 0x244f61 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00244F61)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 15776A: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15776D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 15776F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157771: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 157773: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 157776: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 157779: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

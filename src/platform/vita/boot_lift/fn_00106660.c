/* 0x00106660 — elevado automáticamente de 218 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0010A810(void);
extern void fn_0011FC90(void);
extern void fn_001208C0(void);
extern void fn_00170D30(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_f)(uint32_t, float);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00106660(uint32_t eax)
{
    XB_COV(3019);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_106660: ;
    /* 106660: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 106661: mov ebp, esp */
    ebp = esp;
    /* 106663: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 106666: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 106669: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 10666A: mov edi, eax */
    edi = eax;
    /* 10666C: mov eax, dword ptr [edi + 0x13f4] */
    eax = U32((edi + 0x13F4u), 0);
    /* 106672: mov ecx, dword ptr [eax + 0x18c4] */
    ecx = U32((eax + 0x18C4u), 0);
    /* 106678: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10667A: je 0x1066b0 */
    if (CC_E(fl)) goto L_1066B0;
    /* 10667C: movzx eax, word ptr [eax + 0x18c8] */
    eax = U16((eax + 0x18C8u), 0);
    /* 106683: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 106686: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 106689: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 10668C: mov al, byte ptr [edx + eax*2 + 3] */
    SET_LO8(eax, U8((edx + eax * 2 + 0x3u), 0));
    /* 106690: and al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0x7u, 0xFFu, 0x80u));
    /* 106692: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 106694: jne 0x1066b0 */
    if (CC_NE(fl)) goto L_1066B0;
    /* 106696: mov edx, dword ptr [edi + 0x1568] */
    edx = U32((edi + 0x1568u), 0);
    /* 10669C: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 10669E: mov cl, byte ptr [0x73a54a] */
    SET_LO8(ecx, U8(0x0073A54Au, 0));
    /* 1066A4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1066A5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1066A6: call 0x170d30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00170D30)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1066AB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1066AC: mov esp, ebp */
    esp = ebp;
    /* 1066AE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1066AF: ret  */
    goto Lret;
L_1066B0: ;
    /* 1066B0: mov eax, dword ptr [edi + 0x1568] */
    eax = U32((edi + 0x1568u), 0);
    /* 1066B6: mov ecx, dword ptr [eax + 0x1bfc] */
    ecx = U32((eax + 0x1BFCu), 0);
    /* 1066BC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1066BE: jne 0x1066d3 */
    if (CC_NE(fl)) goto L_1066D3;
    /* 1066C0: cmp dword ptr [eax + 0x1bf8], 1 */
    (void)lf_sub(&fl, U32((eax + 0x1BF8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1066C7: jne 0x1066d3 */
    if (CC_NE(fl)) goto L_1066D3;
    /* 1066C9: movss xmm0, dword ptr [eax + 0x23d0] */
    xm0.u[0] = U32((eax + 0x23D0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1066D1: jmp 0x1066db */
    goto L_1066DB;
L_1066D3: ;
    /* 1066D3: movss xmm0, dword ptr [edi + 0xbc] */
    xm0.u[0] = U32((edi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1066DB: ;
    /* 1066DB: mov eax, dword ptr [edi + 0x204] */
    eax = U32((edi + 0x204u), 0);
    /* 1066E1: mov edx, edi */
    edx = edi;
    /* 1066E3: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1066E9: call 0x10a810 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_0010A810)(edx, eax);
    /* 1066EE: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1066F1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1066F3: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1066F5: movaps xmmword ptr [edi + 0xf0], xmm0 */
    lf_store_ps((edi + 0xF0u), &xm0);
    /* 1066FC: movaps xmmword ptr [edi + 0x100], xmm0 */
    lf_store_ps((edi + 0x100u), &xm0);
    /* 106703: movaps xmmword ptr [edi + 0x110], xmm0 */
    lf_store_ps((edi + 0x110u), &xm0);
    /* 10670A: movaps xmmword ptr [edi + 0x120], xmm0 */
    lf_store_ps((edi + 0x120u), &xm0);
    /* 106711: movaps xmmword ptr [edi + 0x130], xmm0 */
    lf_store_ps((edi + 0x130u), &xm0);
    /* 106718: call 0x11fc90 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_edi; xb_ho_edi = edi; }
    eax = ((lfs_uint32_t_u_u_u)fn_0011FC90)(edi, P_U32(esp, 0), P_U32(esp, 4));
    { extern uint32_t xb_ho_edi; edi = xb_ho_edi; } /*HIDOUT*/
    esp += 8;
    /* 10671D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10671F: je 0x106735 */
    if (CC_E(fl)) goto L_106735;
    /* 106721: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 106727: mov eax, edi */
    eax = edi;
    /* 106729: call 0x1208c0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_f)fn_001208C0)(eax, xm0.f[0]);
    /* 10672E: mov byte ptr [edi + 0x1550], 1 */
    U8((edi + 0x1550u), 0) = (uint8_t)(0x1u);
L_106735: ;
    /* 106735: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 106736: mov esp, ebp */
    esp = ebp;
    /* 106738: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 106739: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

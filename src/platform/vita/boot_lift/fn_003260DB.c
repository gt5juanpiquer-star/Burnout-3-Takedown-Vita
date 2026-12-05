/* 0x003260DB — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B875(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003260DB(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7761);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_3260DB: ;
    /* 3260DB: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3260DC: mov ebp, esp */
    ebp = esp;
    /* 3260DE: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3260E0: jne 0x3260ec */
    if (CC_NE(fl)) goto L_3260EC;
    /* 3260E2: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 3260E7: jmp 0x326173 */
    goto L_326173;
L_3260EC: ;
    /* 3260EC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3260ED: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3260F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3260F1: call 0x31b875 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_0031B875)(P_U32(esp, 0)); esp += 4;
    /* 3260F6: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3260F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3260FB: je 0x326105 */
    if (CC_E(fl)) goto L_326105;
    /* 3260FD: mov ecx, dword ptr [esi + 0xb0] */
    ecx = U32((esi + 0xB0u), 0);
    /* 326103: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_326105: ;
    /* 326105: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 326108: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32610A: je 0x326114 */
    if (CC_E(fl)) goto L_326114;
    /* 32610C: mov ecx, dword ptr [esi + 0xf0] */
    ecx = U32((esi + 0xF0u), 0);
    /* 326112: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_326114: ;
    /* 326114: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 326117: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326119: je 0x32612c */
    if (CC_E(fl)) goto L_32612C;
    /* 32611B: mov ecx, dword ptr [esi + 0xd8] */
    ecx = U32((esi + 0xD8u), 0);
    /* 326121: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 326123: mov ecx, dword ptr [esi + 0xdc] */
    ecx = U32((esi + 0xDCu), 0);
    /* 326129: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_32612C: ;
    /* 32612C: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 32612F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326131: je 0x326144 */
    if (CC_E(fl)) goto L_326144;
    /* 326133: mov ecx, dword ptr [esi + 0xd0] */
    ecx = U32((esi + 0xD0u), 0);
    /* 326139: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 32613B: mov ecx, dword ptr [esi + 0xd4] */
    ecx = U32((esi + 0xD4u), 0);
    /* 326141: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_326144: ;
    /* 326144: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 326147: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326149: je 0x326153 */
    if (CC_E(fl)) goto L_326153;
    /* 32614B: mov ecx, dword ptr [esi + 0xb8] */
    ecx = U32((esi + 0xB8u), 0);
    /* 326151: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_326153: ;
    /* 326153: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 326156: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326158: je 0x32616b */
    if (CC_E(fl)) goto L_32616B;
    /* 32615A: mov ecx, dword ptr [esi + 0xc4] */
    ecx = U32((esi + 0xC4u), 0);
    /* 326160: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 326162: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 326168: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
L_32616B: ;
    /* 32616B: and byte ptr [esi + 0x1a], 0xdf */
    U8((esi + 0x1Au), 0) = (uint8_t)(lf_logic(&fl, U8((esi + 0x1Au), 0) & 0xDFu, 0xFFu, 0x80u));
    /* 32616F: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 326172: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_326173: ;
    /* 326173: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 326174: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

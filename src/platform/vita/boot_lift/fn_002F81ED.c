/* 0x002F81ED — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F7936(void);
extern void fn_002FD7F8(void);
extern void fn_002FD840(void);
extern void fn_002FD945(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002F81ED(uint32_t ecx)
{
    XB_COV(7178);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_2F81ED: ;
    /* 2F81ED: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F81EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F81EF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F81F1: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 2F81F3: mov edi, 0x626f5344 */
    edi = 0x626F5344u;
    /* 2F81F8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F81F9: mov esi, ecx */
    esi = ecx;
    /* 2F81FB: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F8200: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8202: je 0x2f820d */
    if (CC_E(fl)) goto L_2F820D;
    /* 2F8204: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8207: and dword ptr [eax + 4], 0 */
    U32((eax + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((eax + 0x4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F820B: jmp 0x2f820f */
    goto L_2F820F;
L_2F820D: ;
    /* 2F820D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F820F: ;
    /* 2F820F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F8211: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 2F8213: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 2F8216: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8217: mov dword ptr [eax], 0x300868 */
    U32((eax), 0) = (uint32_t)(0x300868u);
    /* 2F821D: mov dword ptr [eax + 4], 0x5cc */
    U32((eax + 0x4u), 0) = (uint32_t)(0x5CCu);
    /* 2F8224: call 0x2f7936 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_002F7936)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F8229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F822B: je 0x2f8238 */
    if (CC_E(fl)) goto L_2F8238;
    /* 2F822D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 2F822F: mov ecx, eax */
    ecx = eax;
    /* 2F8231: call 0x2fd7f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FD7F8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F8236: jmp 0x2f823a */
    goto L_2F823A;
L_2F8238: ;
    /* 2F8238: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_2F823A: ;
    /* 2F823A: push 0x204 */
    esp -= 4;
    P_U32(esp, 0) = 0x204u;
    /* 2F823F: mov ecx, eax */
    ecx = eax;
    /* 2F8241: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 2F8244: call 0x2fd840 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002FD840)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F8249: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 2F824C: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2F824E: je 0x2f825f */
    if (CC_E(fl)) goto L_2F825F;
    /* 2F8250: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 2F8253: push dword ptr [esi + 4] */
    { uint32_t lf_v = U32((esi + 0x4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8256: push dword ptr [esi] */
    { uint32_t lf_v = U32((esi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8258: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F825A: call 0x2fd945 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002FD945)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_2F825F: ;
    /* 2F825F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8260: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8261: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

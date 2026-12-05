/* 0x001E8520 — elevado automáticamente de 246 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001DF5C0(void);
extern void fn_001DF620(void);
extern void fn_001DF6E0(void);
extern void fn_001DFC80(void);
extern void fn_001E0040(void);
extern void fn_001E83C0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E8520(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4687);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1E8520: ;
    /* 1E8520: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1E8524: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 1E8528: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8529: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1E852B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E852C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E852D: call 0x1df5c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DF5C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E8532: mov edi, eax */
    edi = eax;
    /* 1E8534: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8537: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8539: je 0x1e8551 */
    if (CC_E(fl)) goto L_1E8551;
    /* 1E853B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E853C: call 0x1df620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF620)(P_U32(esp, 0));
    /* 1E8541: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8544: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8546: jne 0x1e8555 */
    if (CC_NE(fl)) goto L_1E8555;
    /* 1E8548: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8549: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E854E: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1E8551: ;
    /* 1E8551: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8553: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8554: ret  */
    goto Lret;
L_1E8555: ;
    /* 1E8555: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8556: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 1E855A: cmp dword ptr [ebx + 0xc], 0x20 */
    (void)lf_sub(&fl, U32((ebx + 0xCu), 0), 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E855E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E855F: je 0x1e85f3 */
    if (CC_E(fl)) goto L_1E85F3;
    /* 1E8565: mov edx, dword ptr [ebx + 8] */
    edx = U32((ebx + 0x8u), 0);
    /* 1E8568: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 1E856B: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 1E856D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E856E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E856F: call 0x1df5c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001DF5C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 1E8574: mov esi, eax */
    esi = eax;
    /* 1E8576: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8579: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E857B: je 0x1e8601 */
    if (CC_E(fl)) goto L_1E8601;
    /* 1E8581: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8582: call 0x1df620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF620)(P_U32(esp, 0));
    /* 1E8587: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E858A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E858C: jne 0x1e85a9 */
    if (CC_NE(fl)) goto L_1E85A9;
    /* 1E858E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E858F: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E8594: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8595: call 0x1df6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF6E0)(P_U32(esp, 0));
    /* 1E859A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E859B: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E85A0: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85A3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E85A4: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E85A5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85A7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E85A8: ret  */
    goto Lret;
L_1E85A9: ;
    /* 1E85A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85AB: call 0x1dfc80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001DFC80)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E85B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85B1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85B2: call 0x1e83c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E83C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E85B7: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85BC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85BD: jne 0x1e85df */
    if (CC_NE(fl)) goto L_1E85DF;
    /* 1E85BF: call 0x1df6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF6E0)(P_U32(esp, 0));
    /* 1E85C4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85C5: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E85CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85CB: call 0x1df6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF6E0)(P_U32(esp, 0));
    /* 1E85D0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85D1: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E85D6: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85D9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E85DA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E85DB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85DD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E85DE: ret  */
    goto Lret;
L_1E85DF: ;
    /* 1E85DF: call 0x1df6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF6E0)(P_U32(esp, 0));
    /* 1E85E4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85E5: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E85EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_1E85ED: ;
    /* 1E85ED: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E85EE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E85EF: mov eax, edi */
    eax = edi;
    /* 1E85F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E85F2: ret  */
    goto Lret;
L_1E85F3: ;
    /* 1E85F3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E85F5: call 0x1e83c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E83C0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1E85FA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85FD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E85FF: jne 0x1e85ed */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E85ED; }
L_1E8601: ;
    /* 1E8601: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8602: call 0x1df6e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DF6E0)(P_U32(esp, 0));
    /* 1E8607: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E8608: call 0x1e0040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001E0040)(P_U32(esp, 0));
    /* 1E860D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8610: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8611: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E8612: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8614: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E8615: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x002126D0 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B3990(void);
extern void fn_00211D10(void);
extern void fn_0021C5F0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u)(uint32_t, uint32_t);

uint32_t fn_002126D0(uint32_t a_s0)
{
    XB_COV(5694);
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
    esp = lf_base + 128 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2126D0: ;
    /* 2126D0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126D1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 2126D5: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 2126D8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126DA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126DB: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2126DD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2126DF: je 0x212750 */
    if (CC_E(fl)) goto L_212750;
    /* 2126E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126E2: call 0x1b3990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001B3990)(P_U32(esp, 0));
    /* 2126E7: mov ebp, eax */
    ebp = eax;
    /* 2126E9: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2126EC: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 2126EE: jle 0x212750 */
    if (CC_LE(fl)) goto L_212750;
L_2126F0: ;
    /* 2126F0: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 2126F3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2126F5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2126F7: je 0x212713 */
    if (CC_E(fl)) goto L_212713;
    /* 2126F9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2126FB: call 0x21c5f0 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u)fn_0021C5F0)(P_U32(esp, 0), P_U32(esp, 4)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 212700: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 212703: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212705: je 0x212713 */
    if (CC_E(fl)) goto L_212713;
    /* 212707: mov eax, dword ptr [eax + 0x100] */
    eax = U32((eax + 0x100u), 0);
    /* 21270D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21270F: je 0x212713 */
    if (CC_E(fl)) goto L_212713;
    /* 212711: mov esi, eax */
    esi = eax;
L_212713: ;
    /* 212713: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 212715: mov eax, dword ptr [eax + 0xf8] */
    eax = U32((eax + 0xF8u), 0);
    /* 21271B: test eax, 0xc0000 */
    (void)lf_logic(&fl, eax & 0xC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 212720: jne 0x212726 */
    if (CC_NE(fl)) goto L_212726;
    /* 212722: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212724: jmp 0x21272b */
    goto L_21272B;
L_212726: ;
    /* 212726: mov ecx, 1 */
    ecx = 0x1u;
L_21272B: ;
    /* 21272B: mov edx, eax */
    edx = eax;
    /* 21272D: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 212730: and edx, 1 */
    edx = lf_logic(&fl, edx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 212733: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 212737: jne 0x212742 */
    if (CC_NE(fl)) goto L_212742;
    /* 212739: test ah, 2 */
    (void)lf_logic(&fl, HI8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 21273C: jne 0x212742 */
    if (CC_NE(fl)) goto L_212742;
    /* 21273E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212740: jmp 0x212747 */
    goto L_212747;
L_212742: ;
    /* 212742: mov eax, 1 */
    eax = 0x1u;
L_212747: ;
    /* 212747: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 212749: je 0x21275a */
    if (CC_E(fl)) goto L_21275A;
    /* 21274B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21274C: cmp edi, ebp */
    (void)lf_sub(&fl, edi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 21274E: jl 0x2126f0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_2126F0; }
L_212750: ;
    /* 212750: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212751: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212752: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 212753: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 212758: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 212759: ret  */
    goto Lret;
L_21275A: ;
    /* 21275A: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 21275C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 21275E: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 212760: push 0x100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x100000u;
    /* 212765: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212766: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 212767: call 0x211d10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00211D10)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 21276C: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 21276F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 212770: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 212771: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 212772: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 212774: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 212775: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

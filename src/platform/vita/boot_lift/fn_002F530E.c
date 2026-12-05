/* 0x002F530E — elevado automáticamente de 106 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F4515(void);
extern void fn_002F997A(void);
extern void fn_002F9BA8(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F530E(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7098);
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
    esp = lf_base + 192 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_2F530E: ;
    /* 2F530E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F530F: mov ebp, esp */
    ebp = esp;
    /* 2F5311: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5312: call 0x2f4515 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_002F4515)();
    /* 2F5317: cmp dword ptr [0x300840], 0 */
    (void)lf_sub(&fl, U32(0x00300840u, 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F531E: movzx esi, al */
    esi = LO8(eax);
    /* 2F5321: je 0x2f5339 */
    if (CC_E(fl)) goto L_2F5339;
    /* 2F5323: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5325: je 0x2f5332 */
    if (CC_E(fl)) goto L_2F5332;
    /* 2F5327: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F532C: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F5332: ;
    /* 2F5332: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 2F5337: jmp 0x2f5373 */
    goto L_2F5373;
L_2F5339: ;
    /* 2F5339: cmp dword ptr [ebp + 0x14], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F533D: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 2F5340: mov ecx, dword ptr [eax + 0x24] */
    ecx = U32((eax + 0x24u), 0);
    /* 2F5343: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5344: je 0x2f5358 */
    if (CC_E(fl)) goto L_2F5358;
    /* 2F5346: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F5349: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F534C: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F534F: call 0x2f997a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002F997A)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 2F5354: mov edi, eax */
    edi = eax;
    /* 2F5356: jmp 0x2f5361 */
    goto L_2F5361;
L_2F5358: ;
    /* 2F5358: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F535A: call 0x2f9ba8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F9BA8)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F535F: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_2F5361: ;
    /* 2F5361: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F5363: je 0x2f5370 */
    if (CC_E(fl)) goto L_2F5370;
    /* 2F5365: push 0x30084c */
    esp -= 4;
    P_U32(esp, 0) = 0x30084Cu;
    /* 2F536A: call dword ptr [0x36bc1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BC1Cu, 0))(P_U32(esp, 0));
    esp += 4;
L_2F5370: ;
    /* 2F5370: mov eax, edi */
    eax = edi;
    /* 2F5372: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_2F5373: ;
    /* 2F5373: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F5374: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F5375: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

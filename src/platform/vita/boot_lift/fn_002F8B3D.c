/* 0x002F8B3D — elevado automáticamente de 146 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_002F42E0(void);
extern void fn_002F4310(void);
extern void fn_002F4332(void);
extern void fn_002F864B(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_002F8B3D(uint32_t ecx)
{
    XB_COV(7201);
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
    esp = lf_base + 128 - 4;
    P_U32(esp, 0) = 0;
L_2F8B3D: ;
    /* 2F8B3D: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B3E: mov ebp, esp */
    ebp = esp;
    /* 2F8B40: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8B43: and dword ptr [ebp - 0xc], 0 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 2F8B47: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B48: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2F8B4B: mov esi, ecx */
    esi = ecx;
    /* 2F8B4D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B4E: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F8B51: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 2F8B54: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 2F8B57: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
    /* 2F8B5C: lea edi, [esi + 0x4b0] */
    edi = (esi + 0x4B0u);
    /* 2F8B62: jmp 0x2f8b6e */
    goto L_2F8B6E;
L_2F8B64: ;
    /* 2F8B64: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B65: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2F8B68: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B69: call 0x2f864b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F864B)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_2F8B6E: ;
    /* 2F8B6E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 2F8B70: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8B72: jne 0x2f8b64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8B64; }
    /* 2F8B74: jmp 0x2f8bb2 */
    goto L_2F8BB2;
L_2F8B76: ;
    /* 2F8B76: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 2F8B79: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2F8B7B: je 0x2f8b8e */
    if (CC_E(fl)) goto L_2F8B8E;
    /* 2F8B7D: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 2F8B7F: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 2F8B82: mov dword ptr [esi + 4], eax */
    U32((esi + 0x4u), 0) = (uint32_t)(eax);
    /* 2F8B85: mov dword ptr [eax], esi */
    U32((eax), 0) = (uint32_t)(esi);
    /* 2F8B87: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 2F8B89: mov dword ptr [eax + 4], esi */
    U32((eax + 0x4u), 0) = (uint32_t)(esi);
    /* 2F8B8C: jmp 0x2f8b94 */
    goto L_2F8B94;
L_2F8B8E: ;
    /* 2F8B8E: and eax, 0xfffffffd */
    eax = lf_logic(&fl, eax & 0xFFFFFFFDu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8B91: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
L_2F8B94: ;
    /* 2F8B94: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F8B97: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F8B9C: push dword ptr [esi + 0x14] */
    { uint32_t lf_v = U32((esi + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8B9F: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 2F8BA2: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8BA5: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 2F8BA7: call dword ptr [eax + 0x24] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((eax + 0x24u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2F8BAA: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F8BAD: call 0x2f4310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4310)(ecx);
L_2F8BB2: ;
    /* 2F8BB2: push dword ptr [ebp - 8] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F8BB5: call 0x2f42e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F42E0)(P_U32(esp, 0));
    esp += 4;
    /* 2F8BBA: mov esi, eax */
    esi = eax;
    /* 2F8BBC: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 2F8BBF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2F8BC1: jne 0x2f8b76 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2F8B76; }
    /* 2F8BC3: lea ecx, [ebp - 0x10] */
    ecx = (ebp + 0xFFFFFFF0u);
    /* 2F8BC6: call 0x2f4332 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_002F4332)(ecx);
    /* 2F8BCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F8BCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F8BCD: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F8BCE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

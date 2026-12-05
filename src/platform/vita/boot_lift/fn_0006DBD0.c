/* 0x0006DBD0 — elevado automáticamente de 254 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0009ED40(void);
extern void fn_001BCA00(void);
extern void fn_001BCAD0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_0006DBD0(uint32_t eax, uint32_t esi)
{
    XB_COV(1842);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 240 - 4;
    P_U32(esp, 0) = 0;
L_6DBD0: ;
    /* 6DBD0: sub esp, 0x40 */
    esp = lf_sub(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DBD3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6DBD5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DBD6: jl 0x6dcc9 */
    if (CC_L(fl)) goto L_6DCC9;
    /* 6DBDC: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DBDF: jle 0x6dc38 */
    if (CC_LE(fl)) goto L_6DC38;
    /* 6DBE1: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DBE4: jne 0x6dcc9 */
    if (CC_NE(fl)) goto L_6DCC9;
    /* 6DBEA: push 0x55e27c */
    esp -= 4;
    P_U32(esp, 0) = 0x55E27Cu;
    /* 6DBEF: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DBF4: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DBF9: mov edx, dword ptr [0x55e290] */
    edx = U32(0x0055E290u, 0);
    /* 6DBFF: mov ebx, 1 */
    ebx = 0x1u;
    /* 6DC04: lea eax, [esp + 8] */
    eax = (esp + 0x8u);
    /* 6DC08: or edx, ebx */
    edx = lf_logic(&fl, edx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DC0A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DC0B: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DC10: mov dword ptr [0x55e290], edx */
    U32(0x0055E290u, 0) = (uint32_t)(edx);
    /* 6DC16: mov byte ptr [0x55e308], bl */
    U8(0x0055E308u, 0) = (uint8_t)(LO8(ebx));
    /* 6DC1C: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DC21: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 6DC25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DC26: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DC2B: call 0x9ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009ED40)(eax, P_U32(esp, 0));
    esp += 4;
    /* 6DC30: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6DC33: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DC34: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DC37: ret  */
    goto Lret;
L_6DC38: ;
    /* 6DC38: mov ebx, 1 */
    ebx = 0x1u;
    /* 6DC3D: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6DC40: mov ecx, dword ptr [0x559a30] */
    ecx = U32(0x00559A30u, 0);
    /* 6DC46: mov edx, dword ptr [0x559a10] */
    edx = U32(0x00559A10u, 0);
    /* 6DC4C: mov eax, dword ptr [0x559a14] */
    eax = U32(0x00559A14u, 0);
    /* 6DC51: mov dword ptr [0x463f70], ecx */
    U32(0x00463F70u, 0) = (uint32_t)(ecx);
    /* 6DC57: push 0x55e27c */
    esp -= 4;
    P_U32(esp, 0) = 0x55E27Cu;
    /* 6DC5C: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DC61: mov dword ptr [0x463f30], edx */
    U32(0x00463F30u, 0) = (uint32_t)(edx);
    /* 6DC67: mov dword ptr [0x463f34], eax */
    U32(0x00463F34u, 0) = (uint32_t)(eax);
    /* 6DC6C: call 0x1bca00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCA00)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DC71: mov eax, dword ptr [0x463f34] */
    eax = U32(0x00463F34u, 0);
    /* 6DC76: mov ecx, dword ptr [0x463f70] */
    ecx = U32(0x00463F70u, 0);
    /* 6DC7C: mov edx, dword ptr [0x463f30] */
    edx = U32(0x00463F30u, 0);
    /* 6DC82: shl ecx, 0x18 */
    ecx = lf_shl(&fl, ecx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DC85: mov dword ptr [0x55e28c], eax */
    U32(0x0055E28Cu, 0) = (uint32_t)(eax);
    /* 6DC8A: mov byte ptr [0x55e293], 0 */
    U8(0x0055E293u, 0) = (uint8_t)(0x0u);
    /* 6DC91: mov eax, dword ptr [0x55e290] */
    eax = U32(0x0055E290u, 0);
    /* 6DC96: or ecx, ebx */
    ecx = lf_logic(&fl, ecx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DC98: mov dword ptr [0x55e288], edx */
    U32(0x0055E288u, 0) = (uint32_t)(edx);
    /* 6DC9E: or eax, ecx */
    eax = lf_logic(&fl, eax | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6DCA0: lea edx, [esp + 8] */
    edx = (esp + 0x8u);
    /* 6DCA4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCA5: mov ecx, 0x57c0ac */
    ecx = 0x57C0ACu;
    /* 6DCAA: mov dword ptr [0x55e290], eax */
    U32(0x0055E290u, 0) = (uint32_t)(eax);
    /* 6DCAF: mov byte ptr [0x55e308], bl */
    U8(0x0055E308u, 0) = (uint8_t)(LO8(ebx));
    /* 6DCB5: call 0x1bcad0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001BCAD0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 6DCBA: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 6DCBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6DCBF: mov eax, 0x55cf60 */
    eax = 0x55CF60u;
    /* 6DCC4: call 0x9ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0009ED40)(eax, P_U32(esp, 0));
    esp += 4;
L_6DCC9: ;
    /* 6DCC9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6DCCA: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 6DCCD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

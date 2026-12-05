/* 0x0007C0F0 — elevado automáticamente de 597 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0001BF70(void);
extern void fn_00063870(void);
extern void fn_0007CE80(void);
extern void fn_000B98C0(void);
extern void fn_000C95E0(void);
extern void fn_000CA430(void);
extern void fn_000D3EE0(void);
extern void fn_000D4AF0(void);
extern void fn_000F12A0(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_0007C0F0(uint32_t a_s0)
{
    XB_COV(2005);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_7C0F0: ;

    /* 7C0F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C0F1: mov ebp, esp */
    ebp = esp;
    /* 7C0F3: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 7C0F6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C0F7: cmp dword ptr [0x557e30], 0x55a34c */
    (void)lf_sub(&fl, U32(0x00557E30u, 0), 0x55A34Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 7C101: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C102: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C103: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C104: jne 0x7c117 */
    if (CC_NE(fl)) goto L_7C117;
    /* 7C106: mov eax, 0x557c40 */
    eax = 0x557C40u;
    /* 7C10B: call 0x63870 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00063870)(eax);
    /* 7C110: mov byte ptr [0x55963d], 0 */
    U8(0x0055963Du, 0) = (uint8_t)(0x0u);
L_7C117: ;
    /* 7C117: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 7C11A: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 7C11D: mov eax, dword ptr [0x44d37c] */
    eax = U32(0x0044D37Cu, 0);
    /* 7C122: mov dword ptr [0x557e30], ebx */
    U32(0x00557E30u, 0) = (uint32_t)(ebx);
    /* 7C128: mov byte ptr [0x55963f], 0 */
    U8(0x0055963Fu, 0) = (uint8_t)(0x0u);
    /* 7C12F: movss dword ptr [0x557e1c], xmm0 */
    U32(0x00557E1Cu, 0) = xm0.u[0];
    /* 7C137: mov dword ptr [0x557e24], 2 */
    U32(0x00557E24u, 0) = (uint32_t)(0x2u);
    /* 7C141: call 0x1bf70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0001BF70)(eax);
    /* 7C146: mov ecx, 0x58 */
    ecx = 0x58u;
    /* 7C14B: mov esi, 0x44d388 */
    esi = 0x44D388u;
    /* 7C150: mov edi, 0x44d878 */
    edi = 0x44D878u;
    /* 7C155: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 7C157: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 7C159: mov ax, word ptr [ebx + 4] */
    SET_LO16(eax, U16((ebx + 0x4u), 0));
    /* 7C15D: mov word ptr [ebx + 0x80c], ax */
    U16((ebx + 0x80Cu), 0) = (uint16_t)(LO16(eax));
    /* 7C164: mov word ptr [ebx + 0x80e], 7 */
    U16((ebx + 0x80Eu), 0) = (uint16_t)(0x7u);
    /* 7C16D: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C173: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C176: mov edx, dword ptr [edx + 0x6bc] */
    edx = U32((edx + 0x6BCu), 0);
    /* 7C17C: mov dword ptr [ebx + 0x810], edx */
    U32((ebx + 0x810u), 0) = (uint32_t)(edx);
    /* 7C182: mov byte ptr [ebx + 0x814], 0 */
    U8((ebx + 0x814u), 0) = (uint8_t)(0x0u);
    /* 7C189: mov byte ptr [ebx + 0x815], 0 */
    U8((ebx + 0x815u), 0) = (uint8_t)(0x0u);
    /* 7C190: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C196: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C199: mov edx, dword ptr [edx + 0xdb8] */
    edx = U32((edx + 0xDB8u), 0);
    /* 7C19F: mov dword ptr [ebx + 0x818], edx */
    U32((ebx + 0x818u), 0) = (uint32_t)(edx);
    /* 7C1A5: mov byte ptr [ebx + 0x81c], 0 */
    U8((ebx + 0x81Cu), 0) = (uint8_t)(0x0u);
    /* 7C1AC: mov byte ptr [ebx + 0x81d], 0 */
    U8((ebx + 0x81Du), 0) = (uint8_t)(0x0u);
    /* 7C1B3: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C1B9: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C1BC: mov edx, dword ptr [edx + 0xa0c] */
    edx = U32((edx + 0xA0Cu), 0);
    /* 7C1C2: lea ecx, [ebx + 0x80c] */
    ecx = (ebx + 0x80Cu);
    /* 7C1C8: mov dword ptr [ebx + 0x820], edx */
    U32((ebx + 0x820u), 0) = (uint32_t)(edx);
    /* 7C1CE: mov byte ptr [ebx + 0x824], 0 */
    U8((ebx + 0x824u), 0) = (uint8_t)(0x0u);
    /* 7C1D5: mov byte ptr [ebx + 0x825], 0 */
    U8((ebx + 0x825u), 0) = (uint8_t)(0x0u);
    /* 7C1DC: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C1E2: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C1E5: mov edx, dword ptr [edx + 0x6c0] */
    edx = U32((edx + 0x6C0u), 0);
    /* 7C1EB: lea eax, [ebx + 0x810] */
    eax = (ebx + 0x810u);
    /* 7C1F1: mov dword ptr [ebx + 0x828], edx */
    U32((ebx + 0x828u), 0) = (uint32_t)(edx);
    /* 7C1F7: mov byte ptr [ebx + 0x82c], 0 */
    U8((ebx + 0x82Cu), 0) = (uint8_t)(0x0u);
    /* 7C1FE: mov byte ptr [ebx + 0x82d], 0 */
    U8((ebx + 0x82Du), 0) = (uint8_t)(0x0u);
    /* 7C205: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C20B: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C20E: mov edx, dword ptr [edx + 0x6c4] */
    edx = U32((edx + 0x6C4u), 0);
    /* 7C214: mov dword ptr [ebx + 0x830], edx */
    U32((ebx + 0x830u), 0) = (uint32_t)(edx);
    /* 7C21A: mov byte ptr [ebx + 0x834], 0 */
    U8((ebx + 0x834u), 0) = (uint8_t)(0x0u);
    /* 7C221: mov byte ptr [ebx + 0x835], 0 */
    U8((ebx + 0x835u), 0) = (uint8_t)(0x0u);
    /* 7C228: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C22E: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C231: mov edx, dword ptr [edx + 0x370] */
    edx = U32((edx + 0x370u), 0);
    /* 7C237: push 0x43400000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43400000u;
    /* 7C23C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7C23E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C23F: mov dword ptr [ebx + 0x838], edx */
    U32((ebx + 0x838u), 0) = (uint32_t)(edx);
    /* 7C245: mov byte ptr [ebx + 0x83c], 0 */
    U8((ebx + 0x83Cu), 0) = (uint8_t)(0x0u);
    /* 7C24C: mov byte ptr [ebx + 0x83d], 0 */
    U8((ebx + 0x83Du), 0) = (uint8_t)(0x0u);
    /* 7C253: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 7C259: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* 7C25C: mov edx, dword ptr [edx + 0x2f90] */
    edx = U32((edx + 0x2F90u), 0);
    /* 7C262: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C263: push 0x42200000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42200000u;
    /* 7C268: push 0x41f00000 */
    esp -= 4;
    P_U32(esp, 0) = 0x41F00000u;
    /* 7C26D: push 0x43700000 */
    esp -= 4;
    P_U32(esp, 0) = 0x43700000u;
    /* 7C272: mov dword ptr [ebx + 0x840], edx */
    U32((ebx + 0x840u), 0) = (uint32_t)(edx);
    /* 7C278: mov byte ptr [ebx + 0x844], 0 */
    U8((ebx + 0x844u), 0) = (uint8_t)(0x0u);
    /* 7C27F: mov byte ptr [ebx + 0x845], 0 */
    U8((ebx + 0x845u), 0) = (uint8_t)(0x0u);
    /* 7C286: push 0x42a80000 */
    esp -= 4;
    P_U32(esp, 0) = 0x42A80000u;
    /* 7C28B: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 7C28D: mov esi, 0x550db4 */
    esi = 0x550DB4u;
    /* 7C292: mov dword ptr [ebx + 0x808], 0xffffffff */
    U32((ebx + 0x808u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 7C29C: call 0xf12a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_000F12A0)(ecx, esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;   /* ret 32 del llamado: stdcall limpia sus argumentos */
    /* 7C2A1: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C2A6: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C2A9: mov edx, dword ptr [ecx + 0x324] */
    edx = U32((ecx + 0x324u), 0);
    /* 7C2AF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C2B0: mov eax, 0xe */
    eax = 0xEu;
    /* 7C2B5: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 7C2BA: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 7C2BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7C2C1: push 0x5502f0 */
    esp -= 4;
    P_U32(esp, 0) = 0x5502F0u;
    /* 7C2C6: call 0xb98c0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_000B98C0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 8;
    /* 7C2CB: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7C2CD: push 0x105 */
    esp -= 4;
    P_U32(esp, 0) = 0x105u;
    /* 7C2D2: push 0x551070 */
    esp -= 4;
    P_U32(esp, 0) = 0x551070u;
    /* 7C2D7: mov edx, 3 */
    edx = 0x3u;
    /* 7C2DC: call 0xd4af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_000D4AF0)(edx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 7C2E1: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 7C2E6: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 7C2EB: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 7C2F0: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 7C2F3: mov eax, dword ptr [ecx + 0x360] */
    eax = U32((ecx + 0x360u), 0);
    /* 7C2F9: movss xmm0, dword ptr [0x3b1ba4] */
    xm0.u[0] = U32(0x003B1BA4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 7C301: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 7C303: mov dword ptr [0x468c5c], eax */
    U32(0x00468C5Cu, 0) = (uint32_t)(eax);
    /* 7C308: push 0x468c60 */
    esp -= 4;
    P_U32(esp, 0) = 0x468C60u;
    /* 7C30D: mov ebx, 0x468c5c */
    ebx = 0x468C5Cu;
    /* 7C312: mov eax, 0x550ff8 */
    eax = 0x550FF8u;
    /* 7C317: mov word ptr [0x468c60], 0 */
    U16(0x00468C60u, 0) = (uint16_t)(0x0u);
    /* 7C320: mov word ptr [0x468c62], 1 */
    U16(0x00468C62u, 0) = (uint16_t)(0x1u);
    /* 7C329: call 0xca430 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u)fn_000CA430)(eax, ebx, xm0.f[0], P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 7C32E: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 7C331: mov esi, dword ptr [eax + 4] */
    esi = U32((eax + 0x4u), 0);
    /* 7C334: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7C335: call 0x7ce80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0007CE80)(esi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 4;
    /* 7C33A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 7C33B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7C33C: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 7C33E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 7C33F: mov esp, ebp */
    esp = ebp;
    /* 7C341: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 7C342: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

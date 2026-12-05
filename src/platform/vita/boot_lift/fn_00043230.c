/* 0x00043230 — elevado automáticamente de 603 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034EB30(void);
extern void fn_0034FA70(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00043230(void)
{
    XB_COV(1562);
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_43230: ;
    /* 43230: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43231: mov ebp, esp */
    ebp = esp;
    /* 43233: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 43236: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 43239: mov eax, dword ptr [0x75de20] */
    eax = U32(0x0075DE20u, 0);
    /* 4323E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4323F: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 43241: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 43242: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 43244: mov eax, dword ptr [0x75dd00] */
    eax = U32(0x0075DD00u, 0);
    /* 43249: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4324A: mov ecx, 1 */
    ecx = 0x1u;
    /* 4324F: jne 0x4326c */
    if (CC_NE(fl)) goto L_4326C;
    /* 43251: mov edx, eax */
    edx = eax;
    /* 43253: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43256: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43257: mov dword ptr [0x75de20], ecx */
    U32(0x0075DE20u, 0) = (uint32_t)(ecx);
    /* 4325D: mov dword ptr [edx + 0x75d660], 0x10 */
    U32((edx + 0x75D660u), 0) = (uint32_t)(0x10u);
    /* 43267: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_4326C: ;
    /* 4326C: cmp dword ptr [0x75de40], ebx */
    (void)lf_sub(&fl, U32(0x0075DE40u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 43272: mov edx, 2 */
    edx = 0x2u;
    /* 43277: mov dword ptr [0x75dc00], edx */
    U32(0x0075DC00u, 0) = (uint32_t)(edx);
    /* 4327D: jne 0x4329a */
    if (CC_NE(fl)) goto L_4329A;
    /* 4327F: mov esi, eax */
    esi = eax;
    /* 43281: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43284: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43285: mov dword ptr [0x75de40], ecx */
    U32(0x0075DE40u, 0) = (uint32_t)(ecx);
    /* 4328B: mov dword ptr [esi + 0x75d660], 0x12 */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0x12u);
    /* 43295: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_4329A: ;
    /* 4329A: cmp dword ptr [0x75dde0], ebx */
    (void)lf_sub(&fl, U32(0x0075DDE0u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 432A0: mov dword ptr [0x75dc20], ebx */
    U32(0x0075DC20u, 0) = (uint32_t)(ebx);
    /* 432A6: jne 0x432c3 */
    if (CC_NE(fl)) goto L_432C3;
    /* 432A8: mov esi, eax */
    esi = eax;
    /* 432AA: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 432AD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 432AE: mov dword ptr [0x75dde0], ecx */
    U32(0x0075DDE0u, 0) = (uint32_t)(ecx);
    /* 432B4: mov dword ptr [esi + 0x75d660], 0xc */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xCu);
    /* 432BE: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_432C3: ;
    /* 432C3: cmp dword ptr [0x75de00], ebx */
    (void)lf_sub(&fl, U32(0x0075DE00u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 432C9: mov dword ptr [0x75dbc0], 5 */
    U32(0x0075DBC0u, 0) = (uint32_t)(0x5u);
    /* 432D3: jne 0x432f0 */
    if (CC_NE(fl)) goto L_432F0;
    /* 432D5: mov esi, eax */
    esi = eax;
    /* 432D7: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 432DA: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 432DB: mov dword ptr [0x75de00], ecx */
    U32(0x0075DE00u, 0) = (uint32_t)(ecx);
    /* 432E1: mov dword ptr [esi + 0x75d660], 0xe */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xEu);
    /* 432EB: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_432F0: ;
    /* 432F0: cmp dword ptr [0x75de10], ebx */
    (void)lf_sub(&fl, U32(0x0075DE10u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 432F6: mov dword ptr [0x75dbe0], ebx */
    U32(0x0075DBE0u, 0) = (uint32_t)(ebx);
    /* 432FC: jne 0x43319 */
    if (CC_NE(fl)) goto L_43319;
    /* 432FE: mov esi, eax */
    esi = eax;
    /* 43300: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 43303: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43304: mov dword ptr [0x75de10], ecx */
    U32(0x0075DE10u, 0) = (uint32_t)(ecx);
    /* 4330A: mov dword ptr [esi + 0x75d660], 0xf */
    U32((esi + 0x75D660u), 0) = (uint32_t)(0xFu);
    /* 43314: mov dword ptr [0x75dd00], eax */
    U32(0x0075DD00u, 0) = (uint32_t)(eax);
L_43319: ;
    /* 43319: cmp dword ptr [0x75e02c], ebx */
    (void)lf_sub(&fl, U32(0x0075E02Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4331F: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 43324: mov dword ptr [0x75dbf0], edx */
    U32(0x0075DBF0u, 0) = (uint32_t)(edx);
    /* 4332A: jne 0x43343 */
    if (CC_NE(fl)) goto L_43343;
    /* 4332C: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 43337: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43338: mov dword ptr [0x75e02c], ecx */
    U32(0x0075E02Cu, 0) = (uint32_t)(ecx);
    /* 4333E: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43343: ;
    /* 43343: cmp dword ptr [0x75e030], ebx */
    (void)lf_sub(&fl, U32(0x0075E030u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 43349: mov dword ptr [0x75d94c], ecx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ecx);
    /* 4334F: jne 0x43368 */
    if (CC_NE(fl)) goto L_43368;
    /* 43351: mov dword ptr [eax*4 + 0x75e1e0], 0x3c */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Cu);
    /* 4335C: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4335D: mov dword ptr [0x75e030], ecx */
    U32(0x0075E030u, 0) = (uint32_t)(ecx);
    /* 43363: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_43368: ;
    /* 43368: cmp dword ptr [0x75e040], ebx */
    (void)lf_sub(&fl, U32(0x0075E040u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4336E: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
    /* 43374: jne 0x4338d */
    if (CC_NE(fl)) goto L_4338D;
    /* 43376: mov dword ptr [eax*4 + 0x75e1e0], 0x40 */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x40u);
    /* 43381: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 43382: mov dword ptr [0x75e040], ecx */
    U32(0x0075E040u, 0) = (uint32_t)(ecx);
    /* 43388: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_4338D: ;
    /* 4338D: cmp dword ptr [0x75e038], ebx */
    (void)lf_sub(&fl, U32(0x0075E038u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 43393: mov dword ptr [0x75d960], ebx */
    U32(0x0075D960u, 0) = (uint32_t)(ebx);
    /* 43399: jne 0x433b2 */
    if (CC_NE(fl)) goto L_433B2;
    /* 4339B: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 433A6: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 433A7: mov dword ptr [0x75e038], ecx */
    U32(0x0075E038u, 0) = (uint32_t)(ecx);
    /* 433AD: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_433B2: ;
    /* 433B2: cmp dword ptr [0x75e03c], ebx */
    (void)lf_sub(&fl, U32(0x0075E03Cu, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 433B8: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 433C2: jne 0x433db */
    if (CC_NE(fl)) goto L_433DB;
    /* 433C4: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 433CF: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 433D0: mov dword ptr [0x75e03c], ecx */
    U32(0x0075E03Cu, 0) = (uint32_t)(ecx);
    /* 433D6: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_433DB: ;
    /* 433DB: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 433DE: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 433E3: mov dword ptr [0x75d95c], ecx */
    U32(0x0075D95Cu, 0) = (uint32_t)(ecx);
    /* 433E9: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 433EF: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 433F5: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 433FB: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 43401: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 43407: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 4340D: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 43413: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 43419: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4341F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 43425: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4342B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 43431: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 43439: lea edi, [eax + 0xde0] */
    edi = (eax + 0xDE0u);
    /* 4343F: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 43445: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 4344B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 43451: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 43457: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 4345C: lea esi, [esp + 0x10] */
    esi = (esp + 0x10u);
    /* 43460: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 43462: mov edx, dword ptr [0x35fef0] */
    edx = U32(0x0035FEF0u, 0);
    /* 43468: or edx, 0x200 */
    edx = lf_logic(&fl, edx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 4346E: push 0x142 */
    esp -= 4;
    P_U32(esp, 0) = 0x142u;
    /* 43473: mov dword ptr [0x35fef0], edx */
    U32(0x0035FEF0u, 0) = (uint32_t)(edx);
    /* 43479: call 0x34fa70 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034FA70)(P_U32(esp, 0));
    esp += 4;
    /* 4347E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4347F: call 0x34eb30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034EB30)(P_U32(esp, 0));
    esp += 4;
    /* 43484: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 43485: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 43486: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 43487: mov esp, ebp */
    esp = ebp;
    /* 43489: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4348A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

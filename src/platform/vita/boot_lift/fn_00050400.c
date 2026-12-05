/* 0x00050400 — elevado automáticamente de 461 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0004E310(void);
extern void fn_000505E0(void);
extern void fn_000F6CE0(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00050400(uint32_t esi)
{
    XB_COV(1625);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_50400: ;
    /* 50400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50401: mov ebp, esp */
    ebp = esp;
    /* 50403: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 50406: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 50409: mov eax, dword ptr [esi + 0x48] */
    eax = U32((esi + 0x48u), 0);
    /* 5040C: mov edx, dword ptr [esi + 0x44] */
    edx = U32((esi + 0x44u), 0);
    /* 5040F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50410: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50411: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50412: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50413: mov ecx, 1 */
    ecx = 0x1u;
    /* 50418: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50419: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 5041B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5041C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 5041E: mov byte ptr [esi + 0x40], cl */
    U8((esi + 0x40u), 0) = (uint8_t)(LO8(ecx));
    /* 50421: call 0x4e310 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0004E310)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 50426: movsx eax, byte ptr [esi + 0x1c] */
    eax = SX8(U8((esi + 0x1Cu), 0));
    /* 5042A: movsx edx, word ptr [esi + 0x10] */
    edx = SX16(U16((esi + 0x10u), 0));
    /* 5042E: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 50431: mov ecx, dword ptr [esi + 4] */
    ecx = U32((esi + 0x4u), 0);
    /* 50434: lea ebx, [eax + ecx + 0x14] */
    ebx = (eax + ecx + 0x14u);
    /* 50438: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 5043C: lea edi, [esi + 0x20] */
    edi = (esi + 0x20u);
    /* 5043F: mov dword ptr [esp + 8], 3 */
    P_U32((esp + 0x8u), 0) = (uint32_t)(0x3u);
L_50447: ;
    /* 50447: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 5044A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5044B: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 5044F: mov ecx, ebx */
    ecx = ebx;
    /* 50451: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 50456: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 50458: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 5045C: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 5045F: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 50460: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 50464: jne 0x50447 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_50447; }
    /* 50466: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 50469: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 5046A: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 5046E: mov ecx, ebx */
    ecx = ebx;
    /* 50470: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 50475: mov edx, dword ptr [0x54fae4] */
    edx = U32(0x0054FAE4u, 0);
    /* 5047B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50483: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 50488: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 5048A: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 5048F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 50490: mov edx, dword ptr [esi + 0x24] */
    edx = U32((esi + 0x24u), 0);
    /* 50493: mov dword ptr [esi + 0x2c], eax */
    U32((esi + 0x2Cu), 0) = (uint32_t)(eax);
    /* 50496: mov eax, dword ptr [0x4d56ec] */
    eax = U32(0x004D56ECu, 0);
    /* 5049B: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* 5049E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 504A4: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 504AC: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 504B1: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 504B7: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 504BA: push 0x54fdf0 */
    esp -= 4;
    P_U32(esp, 0) = 0x54FDF0u;
    /* 504BF: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 504C3: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 504C9: movss xmm0, dword ptr [0x54fab0] */
    xm0.u[0] = U32(0x0054FAB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 504D1: subss xmm0, dword ptr [0x3892c8] */
    xm0.f[0] = xm0.f[0] - F32(0x003892C8u, 0);
    /* 504D9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 504DA: mov eax, dword ptr [ecx + 0x2268] */
    eax = U32((ecx + 0x2268u), 0);
    /* 504E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 504E1: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 504E5: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 504EB: call 0xf6ce0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_u)fn_000F6CE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 504F0: mov eax, dword ptr [esi + 0x2c] */
    eax = U32((esi + 0x2Cu), 0);
    /* 504F3: movss xmm0, dword ptr [0x3b2380] */
    xm0.u[0] = U32(0x003B2380u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 504FB: movss xmm1, dword ptr [0x389b68] */
    xm1.u[0] = U32(0x00389B68u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 50503: movss xmm2, dword ptr [0x399a14] */
    xm2.u[0] = U32(0x00399A14u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5050B: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 50511: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 50515: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 5051B: movss xmm0, dword ptr [0x3b23a0] */
    xm0.u[0] = U32(0x003B23A0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50523: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 50529: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 5052D: movss xmm0, dword ptr [0x3a7d24] */
    xm0.u[0] = U32(0x003A7D24u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50535: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 5053B: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 5053E: movss dword ptr [eax + 0x24], xmm1 */
    U32((eax + 0x24u), 0) = xm1.u[0];
    /* 50543: movss xmm1, dword ptr [0x54f734] */
    xm1.u[0] = U32(0x0054F734u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 5054B: subss xmm1, dword ptr [0x54f754] */
    xm1.f[0] = xm1.f[0] - F32(0x0054F754u, 0);
    /* 50553: mulss xmm1, dword ptr [0x3b1b88] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1B88u, 0);
    /* 5055B: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 5055F: subss xmm0, dword ptr [esp + 8] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x8u), 0);
    /* 50565: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 5056B: movss xmm0, dword ptr [0x3b1b50] */
    xm0.u[0] = U32(0x003B1B50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 50573: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 50577: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 5057B: subss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0xCu), 0);
    /* 50581: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 50587: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 5058B: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 5058F: mulss xmm2, dword ptr [0x3b1ae8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AE8u, 0);
    /* 50597: movss dword ptr [eax + 0x20], xmm2 */
    U32((eax + 0x20u), 0) = xm2.u[0];
    /* 5059C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 5059E: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 505A2: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 505A5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 505A9: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 505AC: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* 505AF: movaps xmm0, xmmword ptr [0x54fdc0] */
    lf_load_ps(&xm0, 0x0054FDC0u);
    /* 505B6: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* 505BA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 505BB: mov dword ptr [eax + 0x3c], 0x48640 */
    U32((eax + 0x3Cu), 0) = (uint32_t)(0x48640u);
    /* 505C2: call 0x505e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000505E0)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 505C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 505C8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 505C9: mov esp, ebp */
    esp = ebp;
    /* 505CB: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 505CC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x00176D20 — elevado automáticamente de 271 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00011640(void);
extern void fn_00174A80(void);
extern void fn_00178440(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00176D20(uint32_t eax)
{
    XB_COV(3548);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 4;
    P_U32(esp, 0) = 0;
L_176D20: ;
    /* 176D20: mov ecx, dword ptr [eax + 0x1fc] */
    ecx = U32((eax + 0x1FCu), 0);
    /* 176D26: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 176D28: mov ecx, dword ptr [eax + 0x1f8] */
    ecx = U32((eax + 0x1F8u), 0);
    /* 176D2E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176D2F: jne 0x176ddd */
    if (CC_NE(fl)) goto L_176DDD;
    /* 176D35: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 176D38: je 0x176dbf */
    if (CC_E(fl)) goto L_176DBF;
    /* 176D3E: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176D3F: je 0x176da1 */
    if (CC_E(fl)) goto L_176DA1;
    /* 176D41: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176D42: jne 0x176e2d */
    if (CC_NE(fl)) goto L_176E2D;
    /* 176D48: movaps xmm0, xmmword ptr [eax + 0x240] */
    lf_load_ps(&xm0, (eax + 0x240u));
    /* 176D4F: movaps xmmword ptr [eax + 0x200], xmm0 */
    lf_store_ps((eax + 0x200u), &xm0);
    /* 176D56: mov cx, word ptr [eax + 0x218] */
    SET_LO16(ecx, U16((eax + 0x218u), 0));
    /* 176D5D: mov word ptr [eax + 0x210], cx */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(ecx));
    /* 176D64: mov cl, byte ptr [eax + 0x262] */
    SET_LO8(ecx, U8((eax + 0x262u), 0));
    /* 176D6A: cmp cl, 0xff */
    (void)lf_sub(&fl, LO8(ecx), 0xFFu, 0xFFu, 0x80u);
    /* 176D6D: je 0x176d95 */
    if (CC_E(fl)) goto L_176D95;
    /* 176D6F: movzx edx, cl */
    edx = LO8(ecx);
    /* 176D72: lea esi, [eax + 0x250] */
    esi = (eax + 0x250u);
    /* 176D78: mov ax, word ptr [eax + 0x268] */
    SET_LO16(eax, U16((eax + 0x268u), 0));
    /* 176D7F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176D80: lea ecx, [edx*8 + 0x60eddc] */
    ecx = (edx * 8 + 0x60EDDCu);
    /* 176D87: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176D88: call 0x174a80 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174A80)(eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 176D8D: mov eax, esi */
    eax = esi;
    /* 176D8F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176D90: jmp 0x11640 */
    esp += 4;
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    esp -= 4;
    goto Lret;
L_176D95: ;
    /* 176D95: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 176D98: movaps xmmword ptr [eax + 0x250], xmm0 */
    lf_store_ps((eax + 0x250u), &xm0);
    /* 176D9F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176DA0: ret  */
    goto Lret;
L_176DA1: ;
    /* 176DA1: movaps xmm0, xmmword ptr [eax + 0x230] */
    lf_load_ps(&xm0, (eax + 0x230u));
    /* 176DA8: movaps xmmword ptr [eax + 0x200], xmm0 */
    lf_store_ps((eax + 0x200u), &xm0);
    /* 176DAF: mov dx, word ptr [eax + 0x216] */
    SET_LO16(edx, U16((eax + 0x216u), 0));
    /* 176DB6: mov word ptr [eax + 0x210], dx */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(edx));
    /* 176DBD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176DBE: ret  */
    goto Lret;
L_176DBF: ;
    /* 176DBF: movaps xmm0, xmmword ptr [eax + 0x220] */
    lf_load_ps(&xm0, (eax + 0x220u));
    /* 176DC6: movaps xmmword ptr [eax + 0x200], xmm0 */
    lf_store_ps((eax + 0x200u), &xm0);
    /* 176DCD: mov cx, word ptr [eax + 0x214] */
    SET_LO16(ecx, U16((eax + 0x214u), 0));
    /* 176DD4: mov word ptr [eax + 0x210], cx */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(ecx));
    /* 176DDB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176DDC: ret  */
    goto Lret;
L_176DDD: ;
    /* 176DDD: sub ecx, 0 */
    ecx = lf_sub(&fl, ecx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 176DE0: je 0x176e11 */
    if (CC_E(fl)) goto L_176E11;
    /* 176DE2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176DE3: je 0x176df3 */
    if (CC_E(fl)) goto L_176DF3;
    /* 176DE5: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 176DE6: jne 0x176e2d */
    if (CC_NE(fl)) goto L_176E2D;
    /* 176DE8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176DEA: mov si, word ptr [eax + 0x218] */
    SET_LO16(esi, U16((eax + 0x218u), 0));
    /* 176DF1: jmp 0x176e1a */
    goto L_176E1A;
L_176DF3: ;
    /* 176DF3: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176DF5: mov si, word ptr [eax + 0x216] */
    SET_LO16(esi, U16((eax + 0x216u), 0));
    /* 176DFC: lea ecx, [eax + 0x200] */
    ecx = (eax + 0x200u);
    /* 176E02: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E03: mov word ptr [eax + 0x210], si */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(esi));
    /* 176E0A: call 0x178440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00178440)(eax, esi, P_U32(esp, 0));
    esp += 4;
    /* 176E0F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176E10: ret  */
    goto Lret;
L_176E11: ;
    /* 176E11: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 176E13: mov si, word ptr [eax + 0x214] */
    SET_LO16(esi, U16((eax + 0x214u), 0));
L_176E1A: ;
    /* 176E1A: lea edx, [eax + 0x200] */
    edx = (eax + 0x200u);
    /* 176E20: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 176E21: mov word ptr [eax + 0x210], si */
    U16((eax + 0x210u), 0) = (uint16_t)(LO16(esi));
    /* 176E28: call 0x178440 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00178440)(eax, esi, P_U32(esp, 0));
    esp += 4;
L_176E2D: ;
    /* 176E2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 176E2E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* 0x001C0B50 — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B5E60(void);
extern void fn_001C0BB0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_001C0B50(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4027);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6) { uint32_t o = a_s1, d = U32(o, 0xC), q; boot_log("1C0B50 curva: this=%X [8]=%X datos=%X cnt=%X ptr=%X w2=%X w3=%X hsm=%X", o, U32(o, 8), d, U32(d, 4), U32(d, 0), U32(d, 8), U32(d, 12), U32(0x567534u, 0)); q = U32(d, 0); if (q > 0x10000u && q < 0x03FFFF00u) boot_log("   pts: %X %X %X %X %X %X %X %X", U32(q, 0), U32(q, 4), U32(q, 8), U32(q, 12), U32(q, 16), U32(q, 20), U32(q, 24), U32(q, 28)); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C0B50: ;
    /* 1C0B50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B51: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B52: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B55: mov ecx, 0x49fe58 */
    ecx = 0x49FE58u;
    /* 1C0B5A: call 0x1b5e60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_001B5E60)(ecx);
    /* 1C0B5F: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 1C0B63: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C0B66: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1C0B69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B6B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B6D: jle 0x1c0ba5 */
    if (CC_LE(fl)) goto L_1C0BA5;
    /* 1C0B6F: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 1C0B73: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_1C0B75: ;
    /* 1C0B75: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C0B78: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1C0B7B: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1C0B7E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B7F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B80: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 1C0B82: lea ecx, [ebp + 0x10] */
    ecx = (ebp + 0x10u);
    /* 1C0B85: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B86: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 1C0B89: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B8A: add edx, edi */
    edx = lf_add(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B8C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B8D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B8E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C0B8F: call 0x1c0bb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001C0BB0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    /* 1C0B94: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1C0B97: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 1C0B9A: add esp, 0x1c */
    esp = lf_add(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0B9D: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1C0B9E: add edi, 0x28 */
    edi = lf_add(&fl, edi, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0BA1: cmp ebx, ecx */
    (void)lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C0BA3: jl 0x1c0b75 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1C0B75; }
L_1C0BA5: ;
    /* 1C0BA5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C0BA6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C0BA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C0BA8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C0BA9: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1C0BAA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

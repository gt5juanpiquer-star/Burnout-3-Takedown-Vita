// @difftest args=ecx:u32,s0:k00500000 ret=u32 calls=fn_00025310:eax,s0:pop|fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop globales=D_0073C9C0:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x00025230 — elevado automáticamente de 168 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"
extern uint32_t fn_00025310(uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00025230(uint32_t ecx, uint32_t a_s0)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    U32(esp, 0) = 0;
    U32(esp, 4) = a_s0;
L_25230: ;
    /* 25230: mov eax, dword ptr [esp + 4] */
    eax = U32((esp + 0x4u), 0);
    /* 25234: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25235: mov ebp, ecx */
    ebp = ecx;
    /* 25237: cmp dword ptr [eax + 0x10d8], 2 */
    (void)lf_sub(&fl, U32((eax + 0x10D8u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2523E: je 0x252d4 */
    if (CC_E(fl)) goto L_252D4;
    /* 25244: mov ecx, dword ptr [0x73a54c] */
    ecx = U32(0x0073A54Cu, 0);
    /* 2524A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2524B: push esi */
    { uint32_t lf_v = esi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2524C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2524E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 25251: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 25253: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 25255: push edi */
    { uint32_t lf_v = edi; esp -= 4; U32(esp, 0) = lf_v; }
    /* 25256: mov edi, 0x7fffffff */
    edi = 0x7FFFFFFFu;
    /* 2525B: jle 0x252a1 */
    if (CC_LE(fl)) goto L_252A1;
    /* 2525D: lea ecx, [ecx] */
    ecx = (ecx);
L_25260: ;
    /* 25260: mov edx, dword ptr [esi*4 + 0x73a558] */
    edx = U32((esi * 4 + 0x73A558u), 0);
    /* 25267: cmp byte ptr [edx + 0x19a8], 0 */
    (void)lf_sub(&fl, U8((edx + 0x19A8u), 0), 0x0u, 0xFFu, 0x80u);
    /* 2526E: je 0x25288 */
    if (CC_E(fl)) goto L_25288;
    /* 25270: mov edx, dword ptr [edx + 0x10e4] */
    edx = U32((edx + 0x10E4u), 0);
    /* 25276: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25278: jge 0x25285 */
    if (CC_GE(fl)) goto L_25285;
    /* 2527A: mov ebx, 1 */
    ebx = 0x1u;
    /* 2527F: mov eax, esi */
    eax = esi;
    /* 25281: mov edi, edx */
    edi = edx;
    /* 25283: jmp 0x25288 */
    goto L_25288;
L_25285: ;
    /* 25285: jne 0x25288 */
    if (CC_NE(fl)) goto L_25288;
    /* 25287: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_25288: ;
    /* 25288: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25289: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 2528B: jl 0x25260 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_25260; }
    /* 2528D: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 25290: jne 0x252a1 */
    if (CC_NE(fl)) goto L_252A1;
    /* 25292: mov ecx, dword ptr [eax*4 + 0x73a558] */
    ecx = U32((eax * 4 + 0x73A558u), 0);
    /* 25299: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; U32(esp, 0) = lf_v; }
    /* 2529A: mov eax, ebp */
    eax = ebp;
    /* 2529C: call 0x25310 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00025310)(eax, U32(esp, 0));
    esp += 4;
L_252A1: ;
    /* 252A1: mov edx, dword ptr [esp + 0x14] */
    edx = U32((esp + 0x14u), 0);
    /* 252A5: mov eax, dword ptr [edx + 0x1920] */
    eax = U32((edx + 0x1920u), 0);
    /* 252AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 252AD: pop edi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; edi = lf_v; }
    /* 252AE: pop esi */
    { uint32_t lf_v = U32(esp, 0); esp += 4; esi = lf_v; }
    /* 252AF: pop ebx */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 252B0: jne 0x252d4 */
    if (CC_NE(fl)) goto L_252D4;
    /* 252B2: mov eax, dword ptr [0x4119a8] */
    eax = U32(0x004119A8u, 0);
    /* 252B7: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 252B9: push 0 */
    esp -= 4;
    U32(esp, 0) = 0x0u;
    /* 252BB: push 0x3f800000 */
    esp -= 4;
    U32(esp, 0) = 0x3F800000u;
    /* 252C0: push 0x3f400000 */
    esp -= 4;
    U32(esp, 0) = 0x3F400000u;
    /* 252C5: push 0x5a48feb6 */
    esp -= 4;
    U32(esp, 0) = 0x5A48FEB6u;
    /* 252CA: push 0x38600000 */
    esp -= 4;
    U32(esp, 0) = 0x38600000u;
    /* 252CF: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, U32(esp, 0), U32(esp, 4), U32(esp, 8), U32(esp, 12), U32(esp, 16), U32(esp, 20));
    esp += 24;
L_252D4: ;
    /* 252D4: pop ebp */
    { uint32_t lf_v = U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 252D5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

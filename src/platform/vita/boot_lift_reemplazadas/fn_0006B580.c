/* 0x0006B580 — elevado automáticamente de 546 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000147A0(void);
extern void fn_00073EE0(void);
extern void fn_00074840(void);
extern void fn_000859F0(void);
extern void fn_0008D920(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u)(uint32_t);
typedef uint64_t (*lfs_u64_v)(void);

uint32_t fn_0006B580(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(1814);
    { extern void boot_log(const char *, ...); static unsigned nq; if (nq++ < 6 || (nq % 2000) == 0) boot_log("PGFN fn_0006B580 #%u 557E24=%X HSM=%X", nq, U32(0x557E24u, 0), U32(0x567534u, 0)); } /* PGFN */
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_6B580: ;

    /* 6B580: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B581: mov ebp, esp */
    ebp = esp;
    /* 6B583: and esp, 0xfffffff8 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF8u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B586: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B587: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 6B58A: sub eax, 3 */
    eax = lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B58D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B58E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B58F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B590: mov esi, ecx */
    esi = ecx;
    /* 6B592: je 0x6b76c */
    if (CC_E(fl)) goto L_6B76C;
    /* 6B598: sub eax, 2 */
    eax = lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B59B: jne 0x6b799 */
    if (CC_NE(fl)) goto L_6B799;
    /* 6B5A1: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 6B5A4: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B5A6: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B5A8: jl 0x6b799 */
    if (CC_L(fl)) goto L_6B799;
    /* 6B5AE: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B5B1: jle 0x6b619 */
    if (CC_LE(fl)) goto L_6B619;
    /* 6B5B3: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B5B6: jne 0x6b799 */
    if (CC_NE(fl)) goto L_6B799;
    /* 6B5BC: cmp byte ptr [esi + 0x19], bl */
    (void)lf_sub(&fl, U8((esi + 0x19u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6B5BF: je 0x6b5fa */
    if (CC_E(fl)) goto L_6B5FA;
    /* 6B5C1: mov al, byte ptr [esi + 0x18] */
    SET_LO8(eax, U8((esi + 0x18u), 0));
    /* 6B5C4: cmp al, bl */
    (void)lf_sub(&fl, LO8(eax), LO8(ebx), 0xFFu, 0x80u);
    /* 6B5C6: je 0x6b78b */
    if (CC_E(fl)) goto L_6B78B;
    /* 6B5CC: dec al */
    { uint32_t lf_c = fl.cf;
      SET_LO8(eax, lf_dec(&fl, LO8(eax), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 6B5CE: mov byte ptr [esi + 0x18], al */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(eax));
    /* 6B5D1: movzx eax, al */
    eax = LO8(eax);
    /* 6B5D4: mov ecx, dword ptr [eax*8 + 0x463fa4] */
    ecx = U32((eax * 8 + 0x463FA4u), 0);
    /* 6B5DB: mov edx, dword ptr [eax*8 + 0x463fa0] */
    edx = U32((eax * 8 + 0x463FA0u), 0);
    /* 6B5E2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B5E3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B5E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B5E5: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 6B5E7: mov ecx, 0x55ca54 */
    ecx = 0x55CA54u;
    /* 6B5EC: call 0x73ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00073EE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 6B5F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B5F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B5F3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B5F4: mov esp, ebp */
    esp = ebp;
    /* 6B5F6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B5F7: ret 0x10 */
    goto Lret;
L_6B5FA: ;
    /* 6B5FA: push 0x94413cd3 */
    esp -= 4;
    P_U32(esp, 0) = 0x94413CD3u;
    /* 6B5FF: push 0xabd53f29 */
    esp -= 4;
    P_U32(esp, 0) = 0xABD53F29u;
    /* 6B604: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B609: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B60B: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6B610: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B611: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B612: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B613: mov esp, ebp */
    esp = ebp;
    /* 6B615: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B616: ret 0x10 */
    goto Lret;
L_6B619: ;
    /* 6B619: cmp byte ptr [esi + 0x19], bl */
    (void)lf_sub(&fl, U8((esi + 0x19u), 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6B61C: je 0x6b677 */
    if (CC_E(fl)) goto L_6B677;
    /* 6B61E: mov eax, 0x55ca54 */
    eax = 0x55CA54u;
    /* 6B623: call 0x74840 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_00074840)(eax); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6B628: movzx ecx, byte ptr [esi + 0x18] */
    ecx = U8((esi + 0x18u), 0);
    /* 6B62C: mov dword ptr [ecx*8 + 0x463fa0], eax */
    U32((ecx * 8 + 0x463FA0u), 0) = (uint32_t)(eax);
    /* 6B633: mov dword ptr [ecx*8 + 0x463fa4], edx */
    U32((ecx * 8 + 0x463FA4u), 0) = (uint32_t)(edx);
    /* 6B63A: mov dl, byte ptr [esi + 0x18] */
    SET_LO8(edx, U8((esi + 0x18u), 0));
    /* 6B63D: inc dl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(edx, lf_inc(&fl, LO8(edx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 6B63F: movzx eax, dl */
    eax = LO8(edx);
    /* 6B642: mov byte ptr [esi + 0x18], dl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(edx));
    /* 6B645: cmp eax, dword ptr [0x463ed8] */
    (void)lf_sub(&fl, eax, U32(0x00463ED8u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 6B64B: jge 0x6b703 */
    if (CC_GE(fl)) goto L_6B703;
L_6B651: ;
    /* 6B651: mov edx, dword ptr [eax*8 + 0x463fa4] */
    edx = U32((eax * 8 + 0x463FA4u), 0);
    /* 6B658: mov ecx, dword ptr [eax*8 + 0x463fa0] */
    ecx = U32((eax * 8 + 0x463FA0u), 0);
    /* 6B65F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B660: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B661: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B662: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 6B664: mov ecx, 0x55ca54 */
    ecx = 0x55CA54u;
    /* 6B669: call 0x73ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00073EE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 6B66E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B66F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B670: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B671: mov esp, ebp */
    esp = ebp;
    /* 6B673: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B674: ret 0x10 */
    goto Lret;
L_6B677: ;
    /* 6B677: mov edi, dword ptr [0x55a298] */
    edi = U32(0x0055A298u, 0);
    /* 6B67D: movzx edx, byte ptr [0x55a29c] */
    edx = U8(0x0055A29Cu, 0);
    /* 6B684: movzx ecx, byte ptr [0x55a29d] */
    ecx = U8(0x0055A29Du, 0);
    /* 6B68B: cmp edi, ebx */
    (void)lf_sub(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B68D: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 6B690: mov byte ptr [0x464023], al */
    U8(0x00464023u, 0) = (uint8_t)(LO8(eax));
    /* 6B695: cmp dword ptr [0x55a294], ebx */
    (void)lf_sub(&fl, U32(0x0055A294u, 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B69B: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 6B69E: mov byte ptr [0x464024], al */
    U8(0x00464024u, 0) = (uint8_t)(LO8(eax));
    /* 6B6A3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B6A5: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B6A7: mov dword ptr [0x463ed4], edx */
    U32(0x00463ED4u, 0) = (uint32_t)(edx);
    /* 6B6AD: mov dword ptr [0x463ed8], ecx */
    U32(0x00463ED8u, 0) = (uint32_t)(ecx);
    /* 6B6B3: jle 0x6b6d8 */
    if (CC_LE(fl)) goto L_6B6D8;
    /* 6B6B5: mov ecx, 9 */
    ecx = 0x9u;
    /* 6B6BA: lea ebx, [ebx] */
    ebx = (ebx);
L_6B6C0: ;
    /* 6B6C0: mov dword ptr [eax*4 + 0x463eec], ecx */
    U32((eax * 4 + 0x463EECu), 0) = (uint32_t)(ecx);
    /* 6B6C7: mov edx, dword ptr [0x463ed4] */
    edx = U32(0x00463ED4u, 0);
    /* 6B6CD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B6CE: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B6D0: jl 0x6b6c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6B6C0; }
    /* 6B6D2: mov ecx, dword ptr [0x463ed8] */
    ecx = U32(0x00463ED8u, 0);
L_6B6D8: ;
    /* 6B6D8: cmp byte ptr [0x55a29e], bl */
    (void)lf_sub(&fl, U8(0x0055A29Eu, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 6B6DE: je 0x6b722 */
    if (CC_E(fl)) goto L_6B722;
    /* 6B6E0: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B6E2: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B6E4: jle 0x6b703 */
    if (CC_LE(fl)) goto L_6B703;
L_6B6E6: ;
    /* 6B6E6: call 0x8d920 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_v)fn_0008D920)(); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 6B6EB: mov dword ptr [esi*8 + 0x463fa0], eax */
    U32((esi * 8 + 0x463FA0u), 0) = (uint32_t)(eax);
    /* 6B6F2: mov dword ptr [esi*8 + 0x463fa4], edx */
    U32((esi * 8 + 0x463FA4u), 0) = (uint32_t)(edx);
    /* 6B6F9: mov eax, dword ptr [0x463ed8] */
    eax = U32(0x00463ED8u, 0);
    /* 6B6FE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B6FF: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B701: jl 0x6b6e6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6B6E6; }
L_6B703: ;
    /* 6B703: push 0x9441407e */
    esp -= 4;
    P_U32(esp, 0) = 0x9441407Eu;
    /* 6B708: push 0xcbc88c0f */
    esp -= 4;
    P_U32(esp, 0) = 0xCBC88C0Fu;
    /* 6B70D: push 0x567530 */
    esp -= 4;
    P_U32(esp, 0) = 0x567530u;
    /* 6B712: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 6B714: call 0x147a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_000147A0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), edi);
    esp += 12;
    /* 6B719: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B71A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B71B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B71C: mov esp, ebp */
    esp = ebp;
    /* 6B71E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B71F: ret 0x10 */
    goto Lret;
L_6B722: ;
    /* 6B722: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 6B724: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B726: jle 0x6b74d */
    if (CC_LE(fl)) goto L_6B74D;
    /* 6B728: jmp 0x6b730 */
    goto L_6B730;
L_6B730: ;
    /* 6B730: movzx ecx, byte ptr [esi + 0x18] */
    ecx = U8((esi + 0x18u), 0);
    /* 6B734: mov dword ptr [ecx*8 + 0x463fa0], ebx */
    U32((ecx * 8 + 0x463FA0u), 0) = (uint32_t)(ebx);
    /* 6B73B: mov dword ptr [ecx*8 + 0x463fa4], ebx */
    U32((ecx * 8 + 0x463FA4u), 0) = (uint32_t)(ebx);
    /* 6B742: mov ecx, dword ptr [0x463ed8] */
    ecx = U32(0x00463ED8u, 0);
    /* 6B748: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 6B749: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 6B74B: jl 0x6b730 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_6B730; }
L_6B74D: ;
    /* 6B74D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B74E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B74F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 6B750: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 6B752: mov ecx, 0x55ca54 */
    ecx = 0x55CA54u;
    /* 6B757: call 0x73ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00073EE0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;   /* ret 12 del llamado: stdcall limpia sus argumentos */
    /* 6B75C: mov byte ptr [esi + 0x19], 1 */
    U8((esi + 0x19u), 0) = (uint8_t)(0x1u);
    /* 6B760: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6B763: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B764: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B765: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B766: mov esp, ebp */
    esp = ebp;
    /* 6B768: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B769: ret 0x10 */
    goto Lret;
L_6B76C: ;
    /* 6B76C: cmp dword ptr [ebp + 0x14], 3 */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 6B770: jne 0x6b78b */
    if (CC_NE(fl)) goto L_6B78B;
    /* 6B772: mov al, byte ptr [0x55a29e] */
    SET_LO8(eax, U8(0x0055A29Eu, 0));
    /* 6B777: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 6B779: jne 0x6b78b */
    if (CC_NE(fl)) goto L_6B78B;
    /* 6B77B: mov bl, byte ptr [esi + 0x18] */
    SET_LO8(ebx, U8((esi + 0x18u), 0));
    /* 6B77E: dec bl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ebx, lf_dec(&fl, LO8(ebx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 6B780: mov byte ptr [esi + 0x18], bl */
    U8((esi + 0x18u), 0) = (uint8_t)(LO8(ebx));
    /* 6B783: movzx eax, bl */
    eax = LO8(ebx);
    /* 6B786: jmp 0x6b651 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_6B651; }
L_6B78B: ;
    /* 6B78B: mov ebx, 0x55a290 */
    ebx = 0x55A290u;
    /* 6B790: call 0x859f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000859F0)(ebx);
    /* 6B795: mov byte ptr [esi + 0x19], 0 */
    U8((esi + 0x19u), 0) = (uint8_t)(0x0u);
L_6B799: ;
    /* 6B799: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 6B79A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 6B79B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 6B79C: mov esp, ebp */
    esp = ebp;
    /* 6B79E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 6B79F: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

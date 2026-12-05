/* 0x00097820 — elevado automáticamente de 683 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0002C180(void);
extern void fn_0005AC60(void);
extern void fn_00096EA0(void);
extern void fn_000972E0(void);
extern void fn_000ED540(void);
extern void fn_000EDAC0(void);
extern void fn_001B3290(void);
extern void fn_001C6C10(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t, float);

uint32_t fn_00097820(uint32_t eax)
{
    XB_COV(2234);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 4;
    P_U32(esp, 0) = 0;
L_97820: ;
    /* 97820: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97821: mov ebp, esp */
    ebp = esp;
    /* 97823: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 97826: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 97829: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 9782A: mov esi, eax */
    esi = eax;
    /* 9782C: mov al, byte ptr [0x554cca] */
    SET_LO8(eax, U8(0x00554CCAu, 0));
    /* 97831: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97833: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97834: je 0x97846 */
    if (CC_E(fl)) goto L_97846;
    /* 97836: mov ecx, 0x554cc0 */
    ecx = 0x554CC0u;
    /* 9783B: call 0xed540 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000ED540)(ecx);
    /* 97840: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97841: call 0x96ea0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_00096EA0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
L_97846: ;
    /* 97846: mov al, byte ptr [esi + 0x49] */
    SET_LO8(eax, U8((esi + 0x49u), 0));
    /* 97849: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9784B: je 0x97851 */
    if (CC_E(fl)) goto L_97851;
    /* 9784D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 9784F: jmp 0x97878 */
    goto L_97878;
L_97851: ;
    /* 97851: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 97853: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 97855: mov ecx, 0x468ab4 */
    ecx = 0x468AB4u;
    /* 9785A: lea ebx, [ebx] */
    ebx = (ebx);
L_97860: ;
    /* 97860: cmp dword ptr [ecx], 0x57c748 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x57C748u, 0xFFFFFFFFu, 0x80000000u);
    /* 97866: je 0x97876 */
    if (CC_E(fl)) goto L_97876;
    /* 97868: add ecx, 0x38 */
    ecx = lf_add(&fl, ecx, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 9786B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 9786C: cmp ecx, 0x468c74 */
    (void)lf_sub(&fl, ecx, 0x468C74u, 0xFFFFFFFFu, 0x80000000u);
    /* 97872: jl 0x97860 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_97860; }
    /* 97874: jmp 0x97878 */
    goto L_97878;
L_97876: ;
    /* 97876: mov eax, edx */
    eax = edx;
L_97878: ;
    /* 97878: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 9787A: call 0x972e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000972E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 9787F: mov al, byte ptr [esi + 0x49] */
    SET_LO8(eax, U8((esi + 0x49u), 0));
    /* 97882: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 97884: je 0x97abb */
    if (CC_E(fl)) goto L_97ABB;
    /* 9788A: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 9788C: mov eax, 1 */
    eax = 0x1u;
    /* 97891: call 0x972e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000972E0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 4;
    /* 97896: mov al, byte ptr [esi + 0x48] */
    SET_LO8(eax, U8((esi + 0x48u), 0));
    /* 97899: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 9789B: je 0x979d3 */
    if (CC_E(fl)) goto L_979D3;
    /* 978A1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 978A3: mov eax, 0x468aac */
    eax = 0x468AACu;
L_978A8: ;
    /* 978A8: mov dl, byte ptr [eax - 0x2c] */
    SET_LO8(edx, U8((eax + 0xFFFFFFD4u), 0));
    /* 978AB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 978AD: je 0x978b1 */
    if (CC_E(fl)) goto L_978B1;
    /* 978AF: add ecx, dword ptr [eax] */
    ecx = lf_add(&fl, ecx, U32((eax), 0), 0xFFFFFFFFu, 0x80000000u);
L_978B1: ;
    /* 978B1: add eax, 0x38 */
    eax = lf_add(&fl, eax, 0x38u, 0xFFFFFFFFu, 0x80000000u);
    /* 978B4: cmp eax, 0x468b1c */
    (void)lf_sub(&fl, eax, 0x468B1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 978B9: jl 0x978a8 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_978A8; }
    /* 978BB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 978BD: mov eax, 0x4686a8 */
    eax = 0x4686A8u;
    /* 978C2: jge 0x978d7 */
    if (CC_GE(fl)) goto L_978D7;
    /* 978C4: mov ax, word ptr [0x3f7edc] */
    SET_LO16(eax, U16(0x003F7EDCu, 0));
    /* 978CA: mov word ptr [0x4686a8], ax */
    U16(0x004686A8u, 0) = (uint16_t)(LO16(eax));
    /* 978D0: neg ecx */
    ecx = lf_neg(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 978D2: mov eax, 0x4686aa */
    eax = 0x4686AAu;
L_978D7: ;
    /* 978D7: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 978D9: mov dx, word ptr [0x3f7ed0] */
    SET_LO16(edx, U16(0x003F7ED0u, 0));
    /* 978E0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 978E1: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 978E3: call 0x1b3290 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001B3290)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 978E8: movaps xmm0, xmmword ptr [0x56dc10] */
    lf_load_ps(&xm0, 0x0056DC10u);
    /* 978EF: mov eax, dword ptr [0x56dc20] */
    eax = U32(0x0056DC20u, 0);
    /* 978F4: mov ecx, dword ptr [0x56dc24] */
    ecx = U32(0x0056DC24u, 0);
    /* 978FA: mov edx, dword ptr [0x56dc28] */
    edx = U32(0x0056DC28u, 0);
    /* 97900: movaps xmmword ptr [0x56d610], xmm0 */
    lf_store_ps(0x0056D610u, &xm0);
    /* 97907: movss xmm0, dword ptr [0x56dc50] */
    xm0.u[0] = U32(0x0056DC50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 9790F: mov dword ptr [0x56d620], eax */
    U32(0x0056D620u, 0) = (uint32_t)(eax);
    /* 97914: mov eax, dword ptr [0x56dc2c] */
    eax = U32(0x0056DC2Cu, 0);
    /* 97919: movss dword ptr [0x56d650], xmm0 */
    U32(0x0056D650u, 0) = xm0.u[0];
    /* 97921: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 97924: mov dword ptr [0x56d624], ecx */
    U32(0x0056D624u, 0) = (uint32_t)(ecx);
    /* 9792A: mov ecx, dword ptr [0x56dc48] */
    ecx = U32(0x0056DC48u, 0);
    /* 97930: mov dword ptr [0x56d628], edx */
    U32(0x0056D628u, 0) = (uint32_t)(edx);
    /* 97936: mov edx, dword ptr [0x56dc4c] */
    edx = U32(0x0056DC4Cu, 0);
    /* 9793C: mov dword ptr [0x56d62c], eax */
    U32(0x0056D62Cu, 0) = (uint32_t)(eax);
    /* 97941: mov eax, dword ptr [0x56dc54] */
    eax = U32(0x0056DC54u, 0);
    /* 97946: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 9794C: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97954: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 9795A: movaps xmm0, xmmword ptr [0x557dc0] */
    lf_load_ps(&xm0, 0x00557DC0u);
    /* 97961: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97964: mov dword ptr [0x56d648], ecx */
    U32(0x0056D648u, 0) = (uint32_t)(ecx);
    /* 9796A: mov ecx, dword ptr [0x56dc5c] */
    ecx = U32(0x0056DC5Cu, 0);
    /* 97970: mov dword ptr [0x56d64c], edx */
    U32(0x0056D64Cu, 0) = (uint32_t)(edx);
    /* 97976: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 9797A: mov dword ptr [0x56d654], eax */
    U32(0x0056D654u, 0) = (uint32_t)(eax);
    /* 9797F: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 97983: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 97988: mov dword ptr [0x56d65c], ecx */
    U32(0x0056D65Cu, 0) = (uint32_t)(ecx);
    /* 9798E: mov dword ptr [0x56d658], 0x4686a8 */
    U32(0x0056D658u, 0) = (uint32_t)(0x4686A8u);
    /* 97998: mov dword ptr [0x56d640], edx */
    U32(0x0056D640u, 0) = (uint32_t)(edx);
    /* 9799E: mov dword ptr [0x56d644], eax */
    U32(0x0056D644u, 0) = (uint32_t)(eax);
    /* 979A3: movaps xmmword ptr [0x56d630], xmm0 */
    lf_store_ps(0x0056D630u, &xm0);
    /* 979AA: mov dword ptr [0x467ca0], 0x1c4170 */
    U32(0x00467CA0u, 0) = (uint32_t)(0x1C4170u);
    /* 979B4: mov dword ptr [0x467ca8], 0x56d610 */
    U32(0x00467CA8u, 0) = (uint32_t)(0x56D610u);
    /* 979BE: mov dword ptr [0x467ca4], 0x1c4c10 */
    U32(0x00467CA4u, 0) = (uint32_t)(0x1C4C10u);
    /* 979C8: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 979CD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 979CE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 979CF: mov esp, ebp */
    esp = ebp;
    /* 979D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 979D2: ret  */
    goto Lret;
L_979D3: ;
    /* 979D3: mov al, byte ptr [0x468a80] */
    SET_LO8(eax, U8(0x00468A80u, 0));
    /* 979D8: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 979DA: je 0x97abb */
    if (CC_E(fl)) goto L_97ABB;
    /* 979E0: mov al, byte ptr [0x468ab8] */
    SET_LO8(eax, U8(0x00468AB8u, 0));
    /* 979E5: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 979E7: je 0x97abb */
    if (CC_E(fl)) goto L_97ABB;
    /* 979ED: mov eax, dword ptr [0x559638] */
    eax = U32(0x00559638u, 0);
    /* 979F2: mov ecx, dword ptr [0x468ab4] */
    ecx = U32(0x00468AB4u, 0);
    /* 979F8: mov edx, dword ptr [0x4d56ec] */
    edx = U32(0x004D56ECu, 0);
    /* 979FE: mov esi, eax */
    esi = eax;
    /* 97A00: add eax, 0x80 */
    eax = lf_add(&fl, eax, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 97A05: mov dword ptr [0x559638], eax */
    U32(0x00559638u, 0) = (uint32_t)(eax);
    /* 97A0A: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 97A0D: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 97A11: mov ecx, dword ptr [eax + 0xbc0] */
    ecx = U32((eax + 0xBC0u), 0);
    /* 97A17: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97A18: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97A19: lea ecx, [esp + 0x18] */
    ecx = (esp + 0x18u);
    /* 97A1D: call 0x2c180 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0002C180)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 97A22: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97A2A: mov ecx, dword ptr [0x557df4] */
    ecx = U32(0x00557DF4u, 0);
    /* 97A30: movsx eax, word ptr [0x554d28] */
    eax = SX16(U16(0x00554D28u, 0));
    /* 97A37: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 97A3A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 97A40: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 97A46: movss xmm0, dword ptr [0x397270] */
    xm0.u[0] = U32(0x00397270u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97A4E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97A4F: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 97A55: movss xmm0, dword ptr [0x398738] */
    xm0.u[0] = U32(0x00398738u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 97A5D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 97A5E: mov ecx, 0x557de0 */
    ecx = 0x557DE0u;
    /* 97A63: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 97A69: mov byte ptr [0x554d2a], 1 */
    U8(0x00554D2Au, 0) = (uint8_t)(0x1u);
    /* 97A70: mov byte ptr [0x554d2b], 0 */
    U8(0x00554D2Bu, 0) = (uint8_t)(0x0u);
    /* 97A77: call 0x1c6c10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001C6C10)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 97A7C: push 0x7f7fffff */
    esp -= 4;
    P_U32(esp, 0) = 0x7F7FFFFFu;
    /* 97A81: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97A83: push 0x420c0000 */
    esp -= 4;
    P_U32(esp, 0) = 0x420C0000u;
    /* 97A88: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97A8A: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 97A8C: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 97A8E: mov edi, eax */
    edi = eax;
    /* 97A90: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* 97A95: lea edx, [esp + 0x2c] */
    edx = (esp + 0x2Cu);
    /* 97A99: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97A9A: lea eax, [esp + 0x38] */
    eax = (esp + 0x38u);
    /* 97A9E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 97A9F: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 97AA4: mov ecx, esi */
    ecx = esi;
    /* 97AA6: mov dword ptr [0x554d50], edi */
    U32(0x00554D50u, 0) = (uint32_t)(edi);
    /* 97AAC: call 0x5ac60 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u_u_f_u_f)fn_0005AC60)(eax, ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_F32(esp, 24), P_U32(esp, 28), P_F32(esp, 32));
    esp += 36;
    /* 97AB1: mov dword ptr [0x554d54], 0 */
    U32(0x00554D54u, 0) = (uint32_t)(0x0u);
L_97ABB: ;
    /* 97ABB: push 0x554cc0 */
    esp -= 4;
    P_U32(esp, 0) = 0x554CC0u;
    /* 97AC0: call 0xedac0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000EDAC0)(P_U32(esp, 0));
    esp += 4;
    /* 97AC5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 97AC6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 97AC7: mov esp, ebp */
    esp = ebp;
    /* 97AC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 97ACA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

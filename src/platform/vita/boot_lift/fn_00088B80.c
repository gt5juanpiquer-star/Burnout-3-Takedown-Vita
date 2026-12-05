/* 0x00088B80 — elevado automáticamente de 1064 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00089620(void);
extern void fn_0008A2D0(void);
extern void fn_000B9ED0(void);
extern void fn_000BA3A0(void);
extern void fn_000C95E0(void);
extern void fn_000D3EE0(void);
typedef float (*lfs_float_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00088B80(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2130);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_88B80: ;
    /* 88B80: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B81: mov ebp, esp */
    ebp = esp;
    /* 88B83: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 88B86: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B87: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B88: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B89: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B8A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88B8B: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 88B8E: call 0x8a2d0 */
    xb_pila_sp = esp - 16;
    { (void)((lfs_uint32_t_u_u)fn_0008A2D0)(eax, P_U32(esp, 0)); xm0.f[0] = xb_xm0_ret; }
    esp += 4;
    /* 88B93: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 88B95: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 88B98: mov byte ptr [0x468a80], bl */
    U8(0x00468A80u, 0) = (uint8_t)(LO8(ebx));
    /* 88B9E: mov byte ptr [0x468a81], bl */
    U8(0x00468A81u, 0) = (uint8_t)(LO8(ebx));
    /* 88BA4: mov byte ptr [0x468a82], bl */
    U8(0x00468A82u, 0) = (uint8_t)(LO8(ebx));
    /* 88BAA: mov byte ptr [0x468a83], bl */
    U8(0x00468A83u, 0) = (uint8_t)(LO8(ebx));
    /* 88BB0: mov dword ptr [0x468a84], ebx */
    U32(0x00468A84u, 0) = (uint32_t)(ebx);
    /* 88BB6: movss dword ptr [0x468a88], xmm0 */
    U32(0x00468A88u, 0) = xm0.u[0];
    /* 88BBE: movss dword ptr [0x468a8c], xmm0 */
    U32(0x00468A8Cu, 0) = xm0.u[0];
    /* 88BC6: mov dword ptr [0x468a90], ebx */
    U32(0x00468A90u, 0) = (uint32_t)(ebx);
    /* 88BCC: mov dword ptr [0x468a9c], ebx */
    U32(0x00468A9Cu, 0) = (uint32_t)(ebx);
    /* 88BD2: mov dword ptr [0x468a98], ebx */
    U32(0x00468A98u, 0) = (uint32_t)(ebx);
    /* 88BD8: mov dword ptr [0x468aa0], ebx */
    U32(0x00468AA0u, 0) = (uint32_t)(ebx);
    /* 88BDE: mov dword ptr [0x468aa4], ebx */
    U32(0x00468AA4u, 0) = (uint32_t)(ebx);
    /* 88BE4: mov byte ptr [0x468aa8], bl */
    U8(0x00468AA8u, 0) = (uint8_t)(LO8(ebx));
    /* 88BEA: mov byte ptr [0x468aa9], bl */
    U8(0x00468AA9u, 0) = (uint8_t)(LO8(ebx));
    /* 88BF0: mov dword ptr [0x468aac], ebx */
    U32(0x00468AACu, 0) = (uint32_t)(ebx);
    /* 88BF6: mov dword ptr [0x468ab0], ebx */
    U32(0x00468AB0u, 0) = (uint32_t)(ebx);
    /* 88BFC: mov dword ptr [0x468ab4], ebx */
    U32(0x00468AB4u, 0) = (uint32_t)(ebx);
    /* 88C02: mov byte ptr [0x468ab8], bl */
    U8(0x00468AB8u, 0) = (uint8_t)(LO8(ebx));
    /* 88C08: mov byte ptr [0x468ab9], bl */
    U8(0x00468AB9u, 0) = (uint8_t)(LO8(ebx));
    /* 88C0E: mov byte ptr [0x468aba], bl */
    U8(0x00468ABAu, 0) = (uint8_t)(LO8(ebx));
    /* 88C14: mov byte ptr [0x468abb], bl */
    U8(0x00468ABBu, 0) = (uint8_t)(LO8(ebx));
    /* 88C1A: mov dword ptr [0x468abc], ebx */
    U32(0x00468ABCu, 0) = (uint32_t)(ebx);
    /* 88C20: movss dword ptr [0x468ac0], xmm0 */
    U32(0x00468AC0u, 0) = xm0.u[0];
    /* 88C28: movss dword ptr [0x468ac4], xmm0 */
    U32(0x00468AC4u, 0) = xm0.u[0];
    /* 88C30: mov dword ptr [0x468ac8], ebx */
    U32(0x00468AC8u, 0) = (uint32_t)(ebx);
    /* 88C36: mov dword ptr [0x468ad4], ebx */
    U32(0x00468AD4u, 0) = (uint32_t)(ebx);
    /* 88C3C: mov dword ptr [0x468ad0], ebx */
    U32(0x00468AD0u, 0) = (uint32_t)(ebx);
    /* 88C42: mov dword ptr [0x468ad8], ebx */
    U32(0x00468AD8u, 0) = (uint32_t)(ebx);
    /* 88C48: mov dword ptr [0x468adc], ebx */
    U32(0x00468ADCu, 0) = (uint32_t)(ebx);
    /* 88C4E: mov byte ptr [0x468ae0], bl */
    U8(0x00468AE0u, 0) = (uint8_t)(LO8(ebx));
    /* 88C54: mov byte ptr [0x468ae1], bl */
    U8(0x00468AE1u, 0) = (uint8_t)(LO8(ebx));
    /* 88C5A: mov dword ptr [0x468ae4], ebx */
    U32(0x00468AE4u, 0) = (uint32_t)(ebx);
    /* 88C60: mov dword ptr [0x468ae8], ebx */
    U32(0x00468AE8u, 0) = (uint32_t)(ebx);
    /* 88C66: mov dword ptr [0x468aec], ebx */
    U32(0x00468AECu, 0) = (uint32_t)(ebx);
    /* 88C6C: mov byte ptr [0x468af0], bl */
    U8(0x00468AF0u, 0) = (uint8_t)(LO8(ebx));
    /* 88C72: mov byte ptr [0x468af1], bl */
    U8(0x00468AF1u, 0) = (uint8_t)(LO8(ebx));
    /* 88C78: mov byte ptr [0x468af2], bl */
    U8(0x00468AF2u, 0) = (uint8_t)(LO8(ebx));
    /* 88C7E: mov byte ptr [0x468af3], bl */
    U8(0x00468AF3u, 0) = (uint8_t)(LO8(ebx));
    /* 88C84: mov dword ptr [0x468af4], ebx */
    U32(0x00468AF4u, 0) = (uint32_t)(ebx);
    /* 88C8A: movss dword ptr [0x468af8], xmm0 */
    U32(0x00468AF8u, 0) = xm0.u[0];
    /* 88C92: movss dword ptr [0x468afc], xmm0 */
    U32(0x00468AFCu, 0) = xm0.u[0];
    /* 88C9A: mov dword ptr [0x468b00], ebx */
    U32(0x00468B00u, 0) = (uint32_t)(ebx);
    /* 88CA0: mov dword ptr [0x468b0c], ebx */
    U32(0x00468B0Cu, 0) = (uint32_t)(ebx);
    /* 88CA6: mov dword ptr [0x468b08], ebx */
    U32(0x00468B08u, 0) = (uint32_t)(ebx);
    /* 88CAC: mov dword ptr [0x468b10], ebx */
    U32(0x00468B10u, 0) = (uint32_t)(ebx);
    /* 88CB2: mov dword ptr [0x468b14], ebx */
    U32(0x00468B14u, 0) = (uint32_t)(ebx);
    /* 88CB8: mov byte ptr [0x468b18], bl */
    U8(0x00468B18u, 0) = (uint8_t)(LO8(ebx));
    /* 88CBE: mov byte ptr [0x468b19], bl */
    U8(0x00468B19u, 0) = (uint8_t)(LO8(ebx));
    /* 88CC4: mov dword ptr [0x468b1c], ebx */
    U32(0x00468B1Cu, 0) = (uint32_t)(ebx);
    /* 88CCA: mov dword ptr [0x468b20], ebx */
    U32(0x00468B20u, 0) = (uint32_t)(ebx);
    /* 88CD0: mov dword ptr [0x468b24], ebx */
    U32(0x00468B24u, 0) = (uint32_t)(ebx);
    /* 88CD6: mov byte ptr [0x468b28], bl */
    U8(0x00468B28u, 0) = (uint8_t)(LO8(ebx));
    /* 88CDC: mov byte ptr [0x468b29], bl */
    U8(0x00468B29u, 0) = (uint8_t)(LO8(ebx));
    /* 88CE2: mov byte ptr [0x468b2a], bl */
    U8(0x00468B2Au, 0) = (uint8_t)(LO8(ebx));
    /* 88CE8: mov byte ptr [0x468b2b], bl */
    U8(0x00468B2Bu, 0) = (uint8_t)(LO8(ebx));
    /* 88CEE: mov dword ptr [0x468b2c], ebx */
    U32(0x00468B2Cu, 0) = (uint32_t)(ebx);
    /* 88CF4: movss dword ptr [0x468b30], xmm0 */
    U32(0x00468B30u, 0) = xm0.u[0];
    /* 88CFC: movss dword ptr [0x468b34], xmm0 */
    U32(0x00468B34u, 0) = xm0.u[0];
    /* 88D04: mov dword ptr [0x468b38], ebx */
    U32(0x00468B38u, 0) = (uint32_t)(ebx);
    /* 88D0A: mov dword ptr [0x468b44], ebx */
    U32(0x00468B44u, 0) = (uint32_t)(ebx);
    /* 88D10: mov dword ptr [0x468b40], ebx */
    U32(0x00468B40u, 0) = (uint32_t)(ebx);
    /* 88D16: mov dword ptr [0x468b48], ebx */
    U32(0x00468B48u, 0) = (uint32_t)(ebx);
    /* 88D1C: mov dword ptr [0x468b4c], ebx */
    U32(0x00468B4Cu, 0) = (uint32_t)(ebx);
    /* 88D22: mov byte ptr [0x468b50], bl */
    U8(0x00468B50u, 0) = (uint8_t)(LO8(ebx));
    /* 88D28: mov byte ptr [0x468b51], bl */
    U8(0x00468B51u, 0) = (uint8_t)(LO8(ebx));
    /* 88D2E: mov dword ptr [0x468b54], ebx */
    U32(0x00468B54u, 0) = (uint32_t)(ebx);
    /* 88D34: mov dword ptr [0x468b58], ebx */
    U32(0x00468B58u, 0) = (uint32_t)(ebx);
    /* 88D3A: mov dword ptr [0x468b5c], ebx */
    U32(0x00468B5Cu, 0) = (uint32_t)(ebx);
    /* 88D40: mov byte ptr [0x468b60], bl */
    U8(0x00468B60u, 0) = (uint8_t)(LO8(ebx));
    /* 88D46: mov byte ptr [0x468b61], bl */
    U8(0x00468B61u, 0) = (uint8_t)(LO8(ebx));
    /* 88D4C: mov byte ptr [0x468b62], bl */
    U8(0x00468B62u, 0) = (uint8_t)(LO8(ebx));
    /* 88D52: mov byte ptr [0x468b63], bl */
    U8(0x00468B63u, 0) = (uint8_t)(LO8(ebx));
    /* 88D58: mov dword ptr [0x468b64], ebx */
    U32(0x00468B64u, 0) = (uint32_t)(ebx);
    /* 88D5E: mov ecx, dword ptr [0x4d56ec] */
    ecx = U32(0x004D56ECu, 0);
    /* 88D64: movss dword ptr [0x468b68], xmm0 */
    U32(0x00468B68u, 0) = xm0.u[0];
    /* 88D6C: movss dword ptr [0x468b6c], xmm0 */
    U32(0x00468B6Cu, 0) = xm0.u[0];
    /* 88D74: mov dword ptr [0x468b70], ebx */
    U32(0x00468B70u, 0) = (uint32_t)(ebx);
    /* 88D7A: mov dword ptr [0x468b7c], ebx */
    U32(0x00468B7Cu, 0) = (uint32_t)(ebx);
    /* 88D80: mov dword ptr [0x468b78], ebx */
    U32(0x00468B78u, 0) = (uint32_t)(ebx);
    /* 88D86: mov dword ptr [0x468b80], ebx */
    U32(0x00468B80u, 0) = (uint32_t)(ebx);
    /* 88D8C: mov dword ptr [0x468b84], ebx */
    U32(0x00468B84u, 0) = (uint32_t)(ebx);
    /* 88D92: mov byte ptr [0x468b88], bl */
    U8(0x00468B88u, 0) = (uint8_t)(LO8(ebx));
    /* 88D98: mov byte ptr [0x468b89], bl */
    U8(0x00468B89u, 0) = (uint8_t)(LO8(ebx));
    /* 88D9E: mov dword ptr [0x468b8c], ebx */
    U32(0x00468B8Cu, 0) = (uint32_t)(ebx);
    /* 88DA4: mov dword ptr [0x468b90], ebx */
    U32(0x00468B90u, 0) = (uint32_t)(ebx);
    /* 88DAA: mov dword ptr [0x468b94], ebx */
    U32(0x00468B94u, 0) = (uint32_t)(ebx);
    /* 88DB0: mov byte ptr [0x468b98], bl */
    U8(0x00468B98u, 0) = (uint8_t)(LO8(ebx));
    /* 88DB6: mov byte ptr [0x468b99], bl */
    U8(0x00468B99u, 0) = (uint8_t)(LO8(ebx));
    /* 88DBC: mov byte ptr [0x468b9a], bl */
    U8(0x00468B9Au, 0) = (uint8_t)(LO8(ebx));
    /* 88DC2: mov byte ptr [0x468b9b], bl */
    U8(0x00468B9Bu, 0) = (uint8_t)(LO8(ebx));
    /* 88DC8: mov dword ptr [0x468b9c], ebx */
    U32(0x00468B9Cu, 0) = (uint32_t)(ebx);
    /* 88DCE: movss dword ptr [0x468ba0], xmm0 */
    U32(0x00468BA0u, 0) = xm0.u[0];
    /* 88DD6: movss dword ptr [0x468ba4], xmm0 */
    U32(0x00468BA4u, 0) = xm0.u[0];
    /* 88DDE: mov dword ptr [0x468ba8], ebx */
    U32(0x00468BA8u, 0) = (uint32_t)(ebx);
    /* 88DE4: mov dword ptr [0x468bb4], ebx */
    U32(0x00468BB4u, 0) = (uint32_t)(ebx);
    /* 88DEA: mov dword ptr [0x468bb0], ebx */
    U32(0x00468BB0u, 0) = (uint32_t)(ebx);
    /* 88DF0: mov dword ptr [0x468bb8], ebx */
    U32(0x00468BB8u, 0) = (uint32_t)(ebx);
    /* 88DF6: mov dword ptr [0x468bbc], ebx */
    U32(0x00468BBCu, 0) = (uint32_t)(ebx);
    /* 88DFC: mov byte ptr [0x468bc0], bl */
    U8(0x00468BC0u, 0) = (uint8_t)(LO8(ebx));
    /* 88E02: mov byte ptr [0x468bc1], bl */
    U8(0x00468BC1u, 0) = (uint8_t)(LO8(ebx));
    /* 88E08: mov dword ptr [0x468bc4], ebx */
    U32(0x00468BC4u, 0) = (uint32_t)(ebx);
    /* 88E0E: mov dword ptr [0x468bc8], ebx */
    U32(0x00468BC8u, 0) = (uint32_t)(ebx);
    /* 88E14: mov dword ptr [0x468bcc], ebx */
    U32(0x00468BCCu, 0) = (uint32_t)(ebx);
    /* 88E1A: mov byte ptr [0x468bd0], bl */
    U8(0x00468BD0u, 0) = (uint8_t)(LO8(ebx));
    /* 88E20: mov byte ptr [0x468bd1], bl */
    U8(0x00468BD1u, 0) = (uint8_t)(LO8(ebx));
    /* 88E26: mov byte ptr [0x468bd2], bl */
    U8(0x00468BD2u, 0) = (uint8_t)(LO8(ebx));
    /* 88E2C: mov byte ptr [0x468bd3], bl */
    U8(0x00468BD3u, 0) = (uint8_t)(LO8(ebx));
    /* 88E32: mov dword ptr [0x468bd4], ebx */
    U32(0x00468BD4u, 0) = (uint32_t)(ebx);
    /* 88E38: movss dword ptr [0x468bd8], xmm0 */
    U32(0x00468BD8u, 0) = xm0.u[0];
    /* 88E40: movss dword ptr [0x468bdc], xmm0 */
    U32(0x00468BDCu, 0) = xm0.u[0];
    /* 88E48: mov dword ptr [0x468be0], ebx */
    U32(0x00468BE0u, 0) = (uint32_t)(ebx);
    /* 88E4E: mov dword ptr [0x468bec], ebx */
    U32(0x00468BECu, 0) = (uint32_t)(ebx);
    /* 88E54: mov dword ptr [0x468be8], ebx */
    U32(0x00468BE8u, 0) = (uint32_t)(ebx);
    /* 88E5A: mov dword ptr [0x468bf0], ebx */
    U32(0x00468BF0u, 0) = (uint32_t)(ebx);
    /* 88E60: mov dword ptr [0x468bf4], ebx */
    U32(0x00468BF4u, 0) = (uint32_t)(ebx);
    /* 88E66: mov byte ptr [0x468bf8], bl */
    U8(0x00468BF8u, 0) = (uint8_t)(LO8(ebx));
    /* 88E6C: mov byte ptr [0x468bf9], bl */
    U8(0x00468BF9u, 0) = (uint8_t)(LO8(ebx));
    /* 88E72: mov dword ptr [0x468bfc], ebx */
    U32(0x00468BFCu, 0) = (uint32_t)(ebx);
    /* 88E78: mov dword ptr [0x468c00], ebx */
    U32(0x00468C00u, 0) = (uint32_t)(ebx);
    /* 88E7E: mov dword ptr [0x468c04], ebx */
    U32(0x00468C04u, 0) = (uint32_t)(ebx);
    /* 88E84: mov byte ptr [0x468c08], bl */
    U8(0x00468C08u, 0) = (uint8_t)(LO8(ebx));
    /* 88E8A: mov byte ptr [0x468c09], bl */
    U8(0x00468C09u, 0) = (uint8_t)(LO8(ebx));
    /* 88E90: mov byte ptr [0x468c0a], bl */
    U8(0x00468C0Au, 0) = (uint8_t)(LO8(ebx));
    /* 88E96: mov byte ptr [0x468c0b], bl */
    U8(0x00468C0Bu, 0) = (uint8_t)(LO8(ebx));
    /* 88E9C: mov dword ptr [0x468c0c], ebx */
    U32(0x00468C0Cu, 0) = (uint32_t)(ebx);
    /* 88EA2: movss dword ptr [0x468c10], xmm0 */
    U32(0x00468C10u, 0) = xm0.u[0];
    /* 88EAA: movss dword ptr [0x468c14], xmm0 */
    U32(0x00468C14u, 0) = xm0.u[0];
    /* 88EB2: mov dword ptr [0x468c18], ebx */
    U32(0x00468C18u, 0) = (uint32_t)(ebx);
    /* 88EB8: mov dword ptr [0x468c24], ebx */
    U32(0x00468C24u, 0) = (uint32_t)(ebx);
    /* 88EBE: mov dword ptr [0x468c20], ebx */
    U32(0x00468C20u, 0) = (uint32_t)(ebx);
    /* 88EC4: mov dword ptr [0x468c28], ebx */
    U32(0x00468C28u, 0) = (uint32_t)(ebx);
    /* 88ECA: mov dword ptr [0x468c2c], ebx */
    U32(0x00468C2Cu, 0) = (uint32_t)(ebx);
    /* 88ED0: mov byte ptr [0x468c30], bl */
    U8(0x00468C30u, 0) = (uint8_t)(LO8(ebx));
    /* 88ED6: mov byte ptr [0x468c31], bl */
    U8(0x00468C31u, 0) = (uint8_t)(LO8(ebx));
    /* 88EDC: mov dword ptr [0x468c34], ebx */
    U32(0x00468C34u, 0) = (uint32_t)(ebx);
    /* 88EE2: mov dword ptr [0x468c38], ebx */
    U32(0x00468C38u, 0) = (uint32_t)(ebx);
    /* 88EE8: mov dword ptr [0x468c3c], ebx */
    U32(0x00468C3Cu, 0) = (uint32_t)(ebx);
    /* 88EEE: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 88EF1: mov eax, dword ptr [edx + 0x904] */
    eax = U32((edx + 0x904u), 0);
    /* 88EF7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88EF8: mov eax, 0xe */
    eax = 0xEu;
    /* 88EFD: mov ecx, 0x550d88 */
    ecx = 0x550D88u;
    /* 88F02: call 0xc95e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000C95E0)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 88F07: mov edi, 0x550d6c */
    edi = 0x550D6Cu;
    /* 88F0C: call 0xd3ee0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000D3EE0)(edi);
    /* 88F11: movsx ecx, word ptr [0x5502f8] */
    ecx = SX16(U16(0x005502F8u, 0));
    /* 88F18: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 88F20: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 88F23: lea esi, [ecx + 2] */
    esi = (ecx + 0x2u);
    /* 88F26: mov cl, byte ptr [0x55963d] */
    SET_LO8(ecx, U8(0x0055963Du, 0));
    /* 88F2C: mov byte ptr [0x5502fa], 1 */
    U8(0x005502FAu, 0) = (uint8_t)(0x1u);
    /* 88F33: mov byte ptr [0x5502fb], bl */
    U8(0x005502FBu, 0) = (uint8_t)(LO8(ebx));
    /* 88F39: mov byte ptr [0x550359], 8 */
    U8(0x00550359u, 0) = (uint8_t)(0x8u);
    /* 88F40: mov byte ptr [0x550354], cl */
    U8(0x00550354u, 0) = (uint8_t)(LO8(ecx));
    /* 88F46: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* 88F4C: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 88F4F: movss dword ptr [0x55034c], xmm0 */
    U32(0x0055034Cu, 0) = xm0.u[0];
    /* 88F57: movss dword ptr [0x550350], xmm0 */
    U32(0x00550350u, 0) = xm0.u[0];
    /* 88F5F: mov byte ptr [0x550358], bl */
    U8(0x00550358u, 0) = (uint8_t)(LO8(ebx));
    /* 88F65: mov dword ptr [esi + edx], 0x10 */
    U32((esi + edx), 0) = (uint32_t)(0x10u);
    /* 88F6C: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* 88F72: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 88F75: mov dword ptr [eax + ecx], 8 */
    U32((eax + ecx), 0) = (uint32_t)(0x8u);
    /* 88F7C: cmp byte ptr [0x550354], bl */
    (void)lf_sub(&fl, U8(0x00550354u, 0), LO8(ebx), 0xFFu, 0x80u);
    /* 88F82: je 0x88f94 */
    if (CC_E(fl)) goto L_88F94;
    /* 88F84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88F85: mov esi, 0x5502f0 */
    esi = 0x5502F0u;
    /* 88F8A: call 0xb9ed0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_000B9ED0)(esi, P_U32(esp, 0));
    esp += 4;
    /* 88F8F: call 0xba3a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000BA3A0)(esi);
L_88F94: ;
    /* 88F94: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 88F97: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 88F98: call 0x89620 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00089620)(P_U32(esp, 0));
    esp += 4;   /* ret 4 del llamado: stdcall limpia sus argumentos */
    /* 88F9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 88F9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 88F9F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 88FA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 88FA2: mov esp, ebp */
    esp = ebp;
    /* 88FA4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 88FA5: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

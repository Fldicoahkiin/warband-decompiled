// hkSimdInt<128>::increment()  Linux 0x1132c10
  pshufd $0xb1, %xmm3, %xmm1
  pshufd $0xf5, %xmm0, %xmm0
  t3 = psrlq(pandn(u2,por(pcmpgtd(pxor(-0.0,e_rdi.0x0),pxor(paddq(psrld(psrldq(-0.0,12),31),e_rdi.0x0),-0.0)),u1)),63)
  e_rdi.0x0 = paddq(paddq(psrld(psrldq(-0.0,12),31),e_rdi.0x0),pslldq(t3,8))
  return e_rax

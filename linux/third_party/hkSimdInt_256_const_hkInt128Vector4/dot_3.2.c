// hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt128Vector4 const&)  Linux 0x11363c0

/* hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt128Vector4 const&) */

hkInt128Vector4 * hkInt128Vector4::dot<3>(hkInt128Vector4 *param_1)

{
  hkSimdInt *in_RDX;
  hkSimdInt *in_RSI;
  hkSimdInt<256> ahStack_38 [32];
  
  hkSimdInt<256>::setMul((hkSimdInt<256> *)param_1,in_RSI,in_RDX);
  hkSimdInt<256>::setMul(ahStack_38,in_RSI + 0x10,in_RDX + 0x10);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)param_1,(hkSimdInt *)param_1,(hkSimdInt *)ahStack_38);
  hkSimdInt<256>::setMul(ahStack_38,in_RSI + 0x20,in_RDX + 0x20);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)param_1,(hkSimdInt *)param_1,(hkSimdInt *)ahStack_38);
  return param_1;
}


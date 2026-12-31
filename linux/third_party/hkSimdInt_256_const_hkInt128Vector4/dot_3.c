// hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt64Vector4 const&)  Linux 0x1136160

/* hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt64Vector4 const&) */

hkInt64Vector4 * hkInt128Vector4::dot<3>(hkInt64Vector4 *param_1)

{
  long *in_RDX;
  hkSimdInt *in_RSI;
  hkSimdInt<256> ahStack_58 [32];
  hkSimdInt<256> local_38 [32];
  
  hkSimdInt<256>::setMul((hkSimdInt<256> *)param_1,in_RSI,*in_RDX);
  hkSimdInt<256>::setMul(ahStack_58,in_RSI + 0x10,in_RDX[1]);
  hkSimdInt<256>::setMul(local_38,in_RSI + 0x20,in_RDX[2]);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)param_1,(hkSimdInt *)param_1,(hkSimdInt *)ahStack_58);
  hkSimdInt<256>::setAdd((hkSimdInt<256> *)param_1,(hkSimdInt *)param_1,(hkSimdInt *)local_38);
  return param_1;
}


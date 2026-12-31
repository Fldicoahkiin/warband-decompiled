// hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt64Vector4 const&)  Linux 0x1136160

/* hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt64Vector4 const&) */

void * hkInt128Vector4::dot<3>(void *result,hkInt128Vector4 *this,hkInt64Vector4 *param_3)

{
  hkSimdInt<256> ahStack_58 [32];
  hkSimdInt<256> local_38 [32];
  
  hkSimdInt<256>::setMul(result,(hkSimdInt *)this,*(long *)param_3);
  hkSimdInt<256>::setMul(ahStack_58,(hkSimdInt *)(this + 0x10),*(long *)(param_3 + 8));
  hkSimdInt<256>::setMul(local_38,(hkSimdInt *)(this + 0x20),*(long *)(param_3 + 0x10));
  hkSimdInt<256>::setAdd(result,result,(hkSimdInt *)ahStack_58);
  hkSimdInt<256>::setAdd(result,result,(hkSimdInt *)local_38);
  return result;
}


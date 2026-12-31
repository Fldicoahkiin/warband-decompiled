// hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt128Vector4 const&)  Linux 0x11363c0

/* hkSimdInt<256> const hkInt128Vector4::dot<3>(hkInt128Vector4 const&) */

void * hkInt128Vector4::dot<3>(void *result,hkInt128Vector4 *this,hkInt128Vector4 *param_3)

{
  hkSimdInt<256> ahStack_38 [32];
  
  hkSimdInt<256>::setMul(result,(hkSimdInt *)this,(hkSimdInt *)param_3);
  hkSimdInt<256>::setMul(ahStack_38,(hkSimdInt *)(this + 0x10),(hkSimdInt *)(param_3 + 0x10));
  hkSimdInt<256>::setAdd(result,result,(hkSimdInt *)ahStack_38);
  hkSimdInt<256>::setMul(ahStack_38,(hkSimdInt *)(this + 0x20),(hkSimdInt *)(param_3 + 0x20));
  hkSimdInt<256>::setAdd(result,result,(hkSimdInt *)ahStack_38);
  return result;
}


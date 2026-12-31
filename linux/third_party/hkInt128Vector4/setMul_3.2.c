// void hkInt128Vector4::setMul<3>(hkSimdInt<128> const&, hkInt64Vector4 const&)  Linux 0x1133980

/* void hkInt128Vector4::setMul<3>(hkSimdInt<128> const&, hkInt64Vector4 const&) */

void __thiscall
hkInt128Vector4::setMul<3>(hkInt128Vector4 *this,hkSimdInt *param_1,hkInt64Vector4 *param_2)

{
  hkSimdInt<128>::setMul((hkSimdInt<128> *)this,param_1,*(long *)param_2);
  hkSimdInt<128>::setMul((hkSimdInt<128> *)(this + 0x10),param_1,*(long *)(param_2 + 8));
  hkSimdInt<128>::setMul((hkSimdInt<128> *)(this + 0x20),param_1,*(long *)(param_2 + 0x10));
  return;
}


// void hkInt128Vector4::setSub<3>(hkInt128Vector4 const&, hkInt128Vector4 const&)  Linux 0x11339e0

/* void hkInt128Vector4::setSub<3>(hkInt128Vector4 const&, hkInt128Vector4 const&) */

void __thiscall
hkInt128Vector4::setSub<3>(hkInt128Vector4 *this,hkInt128Vector4 *param_1,hkInt128Vector4 *param_2)

{
  ulong local_28;
  ulong uStack_20;
  
  local_28 = ~*(ulong *)param_2;
  uStack_20 = ~*(ulong *)(param_2 + 8);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)this,(hkSimdInt *)param_1,(hkSimdInt *)&local_28);
  local_28 = ~*(ulong *)(param_2 + 0x10);
  uStack_20 = ~*(ulong *)(param_2 + 0x18);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  hkSimdInt<128>::setAdd
            ((hkSimdInt<128> *)(this + 0x10),(hkSimdInt *)(param_1 + 0x10),(hkSimdInt *)&local_28);
  local_28 = ~*(ulong *)(param_2 + 0x20);
  uStack_20 = ~*(ulong *)(param_2 + 0x28);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  hkSimdInt<128>::setAdd
            ((hkSimdInt<128> *)(this + 0x20),(hkSimdInt *)(param_1 + 0x20),(hkSimdInt *)&local_28);
  return;
}


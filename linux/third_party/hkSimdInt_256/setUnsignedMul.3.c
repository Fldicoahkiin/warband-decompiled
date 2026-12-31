// hkSimdInt<256>::setUnsignedMul(hkSimdInt<128> const&, long)  Linux 0x1133700

/* WARNING: Removing unreachable block (ram,0x011337e7) */
/* WARNING: Removing unreachable block (ram,0x011337e2) */
/* WARNING: Removing unreachable block (ram,0x0113377b) */
/* hkSimdInt<256>::setUnsignedMul(hkSimdInt<128> const&, long) */

void __thiscall hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> *this,hkSimdInt *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  uStack_60 = *(undefined8 *)param_1;
  local_68 = *(undefined8 *)(param_1 + 8);
  local_58 = uStack_60;
  uStack_50 = local_68;
  local_48 = param_2;
  lStack_40 = param_2;
  local_38 = param_2;
  lStack_30 = param_2;
  hkInt64Vector4::setUnsignedMul_128<2>
            ((hkInt64Vector4 *)&local_28,(hkInt64Vector4 *)&local_68,(hkInt64Vector4 *)&local_48);
  uVar1 = uStack_20;
  local_68 = uStack_10;
  uStack_60 = 0;
  local_78 = local_18;
  uStack_70 = 0;
  local_48 = local_28;
  lStack_40 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_68,(hkSimdInt *)&local_68,(hkSimdInt *)&local_48);
  local_28 = uStack_60;
  uStack_20 = 0;
  hkSimdInt<128>::setAdd((hkSimdInt<128> *)&local_78,(hkSimdInt *)&local_78,(hkSimdInt *)&local_28);
  *(undefined8 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 0x18) = local_68;
  *(undefined8 *)this = local_78;
  *(undefined8 *)(this + 8) = uStack_70;
  return;
}


// void hkInt128Vector4::setFlipSign<3>(hkInt128Vector4 const&, hkVector4fComparison const&)  Linux 0x1132c70

/* void hkInt128Vector4::setFlipSign<3>(hkInt128Vector4 const&, hkVector4fComparison const&) */

void __thiscall
hkInt128Vector4::setFlipSign<3>
          (hkInt128Vector4 *this,hkInt128Vector4 *param_1,hkVector4fComparison *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulong uVar4;
  ulong local_28;
  ulong uStack_20;
  
  uVar1 = *(undefined4 *)param_2;
  uVar2 = *(undefined4 *)(param_2 + 4);
  uVar3 = *(undefined4 *)(param_2 + 8);
  local_28 = ~*(ulong *)param_1;
  uStack_20 = ~*(ulong *)(param_1 + 8);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  uVar4 = *(ulong *)(param_1 + 8);
  *(ulong *)this = CONCAT44(uVar1,uVar1) & local_28 | ~CONCAT44(uVar1,uVar1) & *(ulong *)param_1;
  *(ulong *)(this + 8) = CONCAT44(uVar1,uVar1) & uStack_20 | ~CONCAT44(uVar1,uVar1) & uVar4;
  local_28 = ~*(ulong *)(param_1 + 0x10);
  uStack_20 = ~*(ulong *)(param_1 + 0x18);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  uVar4 = *(ulong *)(param_1 + 0x18);
  *(ulong *)(this + 0x10) =
       CONCAT44(uVar2,uVar2) & local_28 | ~CONCAT44(uVar2,uVar2) & *(ulong *)(param_1 + 0x10);
  *(ulong *)(this + 0x18) = CONCAT44(uVar2,uVar2) & uStack_20 | ~CONCAT44(uVar2,uVar2) & uVar4;
  local_28 = ~*(ulong *)(param_1 + 0x20);
  uStack_20 = ~*(ulong *)(param_1 + 0x28);
  hkSimdInt<128>::increment((hkSimdInt<128> *)&local_28);
  uVar4 = *(ulong *)(param_1 + 0x28);
  *(ulong *)(this + 0x20) =
       CONCAT44(uVar3,uVar3) & local_28 | ~CONCAT44(uVar3,uVar3) & *(ulong *)(param_1 + 0x20);
  *(ulong *)(this + 0x28) = CONCAT44(uVar3,uVar3) & uStack_20 | ~CONCAT44(uVar3,uVar3) & uVar4;
  return;
}


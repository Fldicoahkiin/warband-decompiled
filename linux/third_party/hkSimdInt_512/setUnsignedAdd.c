// hkSimdInt<512>::setUnsignedAdd(hkSimdInt<256> const&, hkSimdInt<256> const&)  Linux 0x1146de0

/* hkSimdInt<512>::setUnsignedAdd(hkSimdInt<256> const&, hkSimdInt<256> const&) */

void __thiscall
hkSimdInt<512>::setUnsignedAdd(hkSimdInt<512> *this,hkSimdInt *param_1,hkSimdInt *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  
  uVar1 = (*(ulong *)(param_1 + 0x10) & 0xffffffff) + (*(ulong *)(param_2 + 0x10) & 0xffffffff);
  uVar3 = (uVar1 >> 0x20) +
          (*(ulong *)(param_1 + 0x10) >> 0x20) + (*(ulong *)(param_2 + 0x10) >> 0x20);
  auVar6._0_8_ = (uVar3 >> 0x20) +
                 (*(ulong *)(param_1 + 0x18) & 0xffffffff) +
                 (*(ulong *)(param_2 + 0x18) & 0xffffffff);
  lVar8 = (auVar6._0_8_ >> 0x20) +
          (*(ulong *)(param_1 + 0x18) >> 0x20) + (*(ulong *)(param_2 + 0x18) >> 0x20);
  uVar2 = *(ulong *)param_1;
  uVar5 = *(ulong *)(param_1 + 8);
  auVar6._8_4_ = (int)(auVar6._0_8_ >> 0x20);
  auVar6._12_4_ = (int)((ulong)lVar8 >> 0x20);
  uVar4 = *(ulong *)param_2;
  uVar9 = *(ulong *)(param_2 + 8);
  *(int *)(this + 0x30) = (int)uVar1;
  *(int *)(this + 0x34) = (int)uVar3;
  *(int *)(this + 0x38) = (int)auVar6._0_8_;
  *(int *)(this + 0x3c) = (int)lVar8;
  uVar1 = (uVar2 & 0xffffffff) + (uVar4 & 0xffffffff);
  uVar4 = (uVar1 >> 0x20) + (uVar2 >> 0x20) + (uVar4 >> 0x20);
  uVar3 = (uVar4 >> 0x20) + (uVar5 & 0xffffffff) + (uVar9 & 0xffffffff);
  uVar9 = (uVar3 >> 0x20) + (uVar5 >> 0x20) + (uVar9 >> 0x20);
  auVar10._8_4_ = (int)(uVar3 >> 0x20);
  auVar10._0_8_ = uVar3;
  auVar10._12_4_ = (int)(uVar9 >> 0x20);
  uVar2 = (uVar1 & 0xffffffff) + (auVar6._8_8_ >> 0x20);
  uVar5 = (uVar2 >> 0x20) + (uVar4 & 0xffffffff);
  auVar7._0_8_ = (uVar5 >> 0x20) + (uVar3 & 0xffffffff);
  lVar8 = (auVar7._0_8_ >> 0x20) + (uVar9 & 0xffffffff);
  auVar7._8_4_ = (int)(auVar7._0_8_ >> 0x20);
  auVar7._12_4_ = (int)((ulong)lVar8 >> 0x20);
  *(ulong *)(this + 0x20) = CONCAT44((int)uVar5,(int)uVar2);
  *(ulong *)(this + 0x28) = CONCAT44((int)lVar8,(int)auVar7._0_8_);
  uVar2 = (auVar7._8_8_ >> 0x20) + (auVar10._8_8_ >> 0x20);
  *(ulong *)(this + 0x10) = CONCAT44((int)(uVar2 >> 0x20),(int)uVar2);
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined1 (*) [16])this = (undefined1  [16])0x0;
  return;
}


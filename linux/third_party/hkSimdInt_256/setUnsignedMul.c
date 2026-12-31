// hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> const&, int)  Linux 0x1132df0

/* WARNING: Removing unreachable block (ram,0x01132f1f) */
/* WARNING: Removing unreachable block (ram,0x01132eee) */
/* WARNING: Removing unreachable block (ram,0x01132ed8) */
/* WARNING: Removing unreachable block (ram,0x01132ea2) */
/* WARNING: Removing unreachable block (ram,0x01132e6b) */
/* hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> const&, int) */

void __thiscall hkSimdInt<256>::setUnsignedMul(hkSimdInt<256> *this,hkSimdInt *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  auVar1 = *(undefined1 (*) [16])(param_1 + 0x10);
  auVar2 = *(undefined1 (*) [16])param_1;
  auVar6._4_4_ = param_2;
  auVar6._0_4_ = param_2;
  auVar6._8_4_ = param_2;
  auVar6._12_4_ = param_2;
  uVar11 = (ulong)auVar1._0_4_ * (ulong)(uint)param_2;
  uVar12 = (auVar1._8_8_ & 0xffffffff) * (ulong)(uint)param_2;
  uVar3 = (ulong)auVar2._0_4_ * (ulong)(uint)param_2;
  uVar4 = (auVar2._8_8_ & 0xffffffff) * (ulong)(uint)param_2;
  uVar7 = (ulong)auVar1._4_4_ * (ulong)(uint)param_2 + (uVar11 >> 0x20);
  uVar8 = (ulong)auVar1._12_4_ * (ulong)(uint)param_2 + (uVar12 >> 0x20);
  uVar5 = (ulong)(uint)param_2 * (ulong)auVar2._4_4_ + (uVar3 >> 0x20);
  uVar12 = (uVar7 >> 0x20) + (uVar12 & 0xffffffff);
  uVar9 = (uVar8 >> 0x20) + (uVar3 & 0xffffffff);
  uVar10 = (uVar5 >> 0x20) + (uVar4 & 0xffffffff);
  uVar3 = (uVar12 >> 0x20) + (uVar8 & 0xffffffff);
  uVar5 = (uVar9 >> 0x20) + (uVar5 & 0xffffffff);
  *(ulong *)(this + 0x10) = CONCAT44((int)uVar7,(int)uVar11);
  *(ulong *)(this + 0x18) = CONCAT44((int)uVar3,(int)uVar12);
  uVar7 = (uVar3 >> 0x20) + (uVar9 & 0xffffffff);
  uVar8 = (uVar5 >> 0x20) + (uVar10 & 0xffffffff);
  uVar3 = (uVar7 >> 0x20) + (uVar5 & 0xffffffff);
  uVar5 = (uVar3 >> 0x20) + (uVar8 & 0xffffffff);
  *(ulong *)this = CONCAT44((int)uVar3,(int)uVar7);
  *(ulong *)(this + 8) =
       CONCAT44((int)((uVar8 >> 0x20) +
                      (uVar10 >> 0x20) +
                      (auVar6._8_8_ & 0xffffffff) * (ulong)auVar2._12_4_ + (uVar4 >> 0x20) +
                     (uVar5 >> 0x20)),(int)uVar5);
  return;
}


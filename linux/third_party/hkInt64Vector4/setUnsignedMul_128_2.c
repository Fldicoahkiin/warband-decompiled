// void hkInt64Vector4::setUnsignedMul_128<2>(hkInt64Vector4 const&, hkInt64Vector4 const&)  Linux 0x1132fa0

/* void hkInt64Vector4::setUnsignedMul_128<2>(hkInt64Vector4 const&, hkInt64Vector4 const&) */

void __thiscall
hkInt64Vector4::setUnsignedMul_128<2>
          (hkInt64Vector4 *this,hkInt64Vector4 *param_1,hkInt64Vector4 *param_2)

{
  ulong uVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar6;
  ulong uVar7;
  undefined1 auVar5 [16];
  ulong uVar8;
  ulong uVar11;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  
  uVar6 = SUB168(*(undefined1 (*) [16])param_1,8);
  uVar1 = *(ulong *)(param_2 + 8);
  uVar4 = *(ulong *)(param_1 + 0x18);
  uVar7 = *(ulong *)(param_2 + 0x18);
  uVar8 = (uVar4 & 0xffffffff) * (uVar7 & 0xffffffff);
  uVar11 = (uVar6 & 0xffffffff) * (uVar1 & 0xffffffff);
  uVar2 = (uint)(uVar7 >> 0x20);
  uVar3 = (uVar4 & 0xffffffff) * (ulong)uVar2;
  uVar6 = (uVar6 & 0xffffffff) * (uVar1 >> 0x20);
  uVar14 = (uint)(uVar4 >> 0x20);
  uVar12 = (uVar7 & 0xffffffff) * (ulong)uVar14;
  uVar15 = SUB164(*(undefined1 (*) [16])param_1,0xc);
  uVar13 = (uVar1 & 0xffffffff) * (ulong)uVar15;
  uVar4 = (uVar3 & 0xffffffff) + (uVar12 & 0xffffffff) + (uVar8 >> 0x20);
  uVar7 = (uVar6 & 0xffffffff) + (uVar13 & 0xffffffff) + (uVar11 >> 0x20);
  auVar9._0_8_ = uVar8 & 0xffffffff;
  auVar9._8_8_ = uVar11 & 0xffffffff;
  auVar5._0_8_ = uVar4 << 0x20;
  auVar5._8_8_ = uVar7 << 0x20;
  auVar5 = auVar5 | auVar9;
  auVar10._8_4_ = auVar5._8_4_;
  auVar10._0_8_ =
       (uVar1 >> 0x20) * (ulong)uVar15 + (uVar13 >> 0x20) + (uVar6 >> 0x20) + (uVar7 >> 0x20);
  auVar10._12_4_ = auVar5._12_4_;
  *(ulong *)(this + 0x10) =
       (ulong)uVar2 * (ulong)uVar14 + (uVar12 >> 0x20) + (uVar3 >> 0x20) + (uVar4 >> 0x20);
  *(long *)(this + 0x18) = auVar5._0_8_;
  *(undefined1 (*) [16])this = auVar10;
  return;
}


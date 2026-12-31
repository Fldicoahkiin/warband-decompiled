// hkp3AxisSweep::getAabbFromNode(hkp3AxisSweep::hkpBpNode const&, hkAabb&) const  Linux 0x11e5c50

/* hkp3AxisSweep::getAabbFromNode(hkp3AxisSweep::hkpBpNode const&, hkAabb&) const */

void __thiscall
hkp3AxisSweep::getAabbFromNode(hkp3AxisSweep *this,hkpBpNode *param_1,hkAabb *param_2)

{
  undefined1 auVar1 [16];
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 in_XMM1 [16];
  undefined1 auVar15 [16];
  
  auVar1 = *(undefined1 (*) [16])(this + 0x70);
  auVar15 = rcpps(in_XMM1,auVar1);
  fVar11 = ((float)0x40000000 - auVar1._0_4_ * auVar15._0_4_) * auVar15._0_4_;
  fVar12 = ((float)0x40000000 - auVar1._4_4_ * auVar15._4_4_) * auVar15._4_4_;
  fVar13 = ((float)0x40000000 - auVar1._8_4_ * auVar15._8_4_) * auVar15._8_4_;
  fVar14 = ((float)0x40000000 - auVar1._12_4_ * auVar15._12_4_) * auVar15._12_4_;
  uVar2 = *(ushort *)(*(long *)(this + 0xd0) + (ulong)*(ushort *)param_1 * 4);
  uVar3 = *(ushort *)(*(long *)(this + 0xe0) + (ulong)*(ushort *)(param_1 + 2) * 4);
  fVar7 = *(float *)(this + 0x50);
  fVar8 = *(float *)(this + 0x54);
  fVar9 = *(float *)(this + 0x58);
  fVar10 = *(float *)(this + 0x5c);
  uVar4 = *(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(param_1 + 10) * 4);
  uVar5 = *(ushort *)(*(long *)(this + 0xd0) + (ulong)*(ushort *)(param_1 + 4) * 4);
  uVar6 = *(ushort *)(*(long *)(this + 0xe0) + (ulong)*(ushort *)(param_1 + 6) * 4);
  *(float *)param_2 =
       (float)*(ushort *)(*(long *)(this + 0xc0) + (ulong)*(ushort *)(param_1 + 8) * 4) * fVar11 -
       fVar7;
  *(float *)(param_2 + 4) = (float)uVar2 * fVar12 - fVar8;
  *(float *)(param_2 + 8) = (float)uVar3 * fVar13 - fVar9;
  *(float *)(param_2 + 0xc) = fVar14 * 0.0 - fVar10;
  *(float *)(param_2 + 0x10) = (float)uVar4 * fVar11 - fVar7;
  *(float *)(param_2 + 0x14) = (float)uVar5 * fVar12 - fVar8;
  *(float *)(param_2 + 0x18) = (float)uVar6 * fVar13 - fVar9;
  *(float *)(param_2 + 0x1c) = fVar14 * 0.0 - fVar10;
  return;
}


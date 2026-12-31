// hkInertiaTensorComputer::computeBoxSurfaceMassProperties(hkVector4f const&, float, float, hkMassProperties&)  Linux 0x13ab510

/* hkInertiaTensorComputer::computeBoxSurfaceMassProperties(hkVector4f const&, float, float,
   hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeBoxSurfaceMassProperties
          (hkVector4f *param_1,float param_2,float param_3,hkMassProperties *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined4 in_EAX;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 local_d8 [8];
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float local_b4;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  float local_68;
  float local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  local_d8._4_4_ = param_2;
  local_d8._0_4_ = param_2;
  fStack_d0 = param_2;
  fStack_cc = param_2;
  if (0.0 < param_2) {
    fVar10 = *(float *)param_1;
    fVar4 = *(float *)(param_1 + 4);
    fVar5 = *(float *)(param_1 + 8);
    auVar1._4_4_ = -(uint)(param_3 < fVar4);
    auVar1._0_4_ = -(uint)(param_3 < fVar10);
    auVar1._8_4_ = -(uint)(param_3 < fVar5);
    auVar1._12_4_ = -(uint)(param_3 < *(float *)(param_1 + 0xc));
    uVar6 = movmskps(in_EAX,auVar1);
    if (((uVar6 & 7) == 7) &&
       (auVar2._4_4_ = -(uint)(param_3 <= 0.0), auVar2._0_4_ = -(uint)(param_3 <= 0.0),
       auVar2._8_4_ = -(uint)(param_3 <= 0.0), auVar2._12_4_ = -(uint)(param_3 <= 0.0),
       iVar7 = movmskps(7,auVar2), iVar7 == 0)) {
      local_c8 = fVar10 - param_3;
      fStack_c4 = fVar4 - param_3;
      fStack_c0 = fVar5 - param_3;
      fStack_bc = *(float *)(param_1 + 0xc) - param_3;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      local_58 = 0;
      uStack_50 = 0;
      fVar11 = fStack_c0 * fStack_c4 * local_c8;
      fVar12 = fStack_c0 * fStack_c4 * local_c8;
      fVar13 = fStack_c0 * fStack_c4 * local_c8;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      fVar15 = fVar5 * fVar4 * fVar10 * (float)0x41000000;
      local_28 = 0;
      uStack_20 = 0;
      fVar9 = fStack_c0 * fStack_c4 * local_c8 * (float)0x41000000;
      local_b8 = 0.0;
      local_b4 = 0.0;
      local_68 = 0.0;
      local_64 = 0.0;
      uVar8 = computeBoxVolumeMassProperties(param_1,fVar15,(hkMassProperties *)&local_b8);
      if ((int)uVar8 == 1) {
        return uVar8;
      }
      uVar8 = computeBoxVolumeMassProperties
                        ((hkVector4f *)&local_c8,fVar9,(hkMassProperties *)&local_68);
      if ((int)uVar8 == 1) {
        return uVar8;
      }
      *(undefined8 *)(param_4 + 0x10) = 0;
      *(undefined8 *)(param_4 + 0x18) = 0;
      *(undefined8 *)(param_4 + 0x20) = local_98;
      *(undefined8 *)(param_4 + 0x28) = uStack_90;
      *(undefined8 *)(param_4 + 0x30) = local_88;
      *(undefined8 *)(param_4 + 0x38) = uStack_80;
      *(undefined8 *)(param_4 + 0x40) = local_78;
      *(undefined8 *)(param_4 + 0x48) = uStack_70;
      hkMatrix3f::sub((hkMatrix3f *)(param_4 + 0x20),(hkMatrix3f *)&local_48);
      fVar14 = local_b4 - local_64;
      *(float *)(param_4 + 4) = fVar14;
      *(float *)param_4 = local_b8 - local_68;
      auVar3._4_4_ = fVar5 * fVar4 * fVar10 * (float)0x41000000 - fVar11 * (float)0x41000000;
      auVar3._0_4_ = fVar15 - fVar9;
      auVar3._8_4_ = fVar5 * fVar4 * fVar10 * (float)0x41000000 - fVar12 * (float)0x41000000;
      auVar3._12_4_ = fVar5 * fVar4 * fVar10 * (float)0x41000000 - fVar13 * (float)0x41000000;
      _local_d8 = divps(_local_d8,auVar3);
      fVar10 = local_d8._0_4_;
      hkMatrix3f::mul((hkMatrix3f *)(param_4 + 0x20),(hkSimdFloat32 *)local_d8);
      *(float *)(param_4 + 4) = fVar14 * fVar10;
      return 0;
    }
  }
  return 1;
}


// hkInertiaTensorComputer::computeGeometryVolumeMassProperties(hkGeometry const*, float, hkMassProperties&)  Linux 0x13add30

/* hkInertiaTensorComputer::computeGeometryVolumeMassProperties(hkGeometry const*, float,
   hkMassProperties&) */

void hkInertiaTensorComputer::computeGeometryVolumeMassProperties
               (hkGeometry *param_1,float param_2,hkMassProperties *param_3)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  float local_1b8;
  uint uStack_1b4;
  uint uStack_1b0;
  uint uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  hkVector4f local_198 [16];
  undefined1 local_188 [12];
  float fStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  InternalInertiaTensorComputer local_128 [208];
  undefined1 local_58 [16];
  
  local_1b8 = (float)(-(uint)(param_2 <= 0.0) & 0x3f800000 |
                     ~-(uint)(param_2 <= 0.0) & (uint)param_2);
  uStack_1b4 = -(uint)(param_2 <= 0.0) & 0x3f800000 | ~-(uint)(param_2 <= 0.0) & (uint)param_2;
  uStack_1b0 = -(uint)(param_2 <= 0.0) & 0x3f800000 | ~-(uint)(param_2 <= 0.0) & (uint)param_2;
  uStack_1ac = -(uint)(param_2 <= 0.0) & 0x3f800000 | ~-(uint)(param_2 <= 0.0) & (uint)param_2;
  InternalInertiaTensorComputer::compGeometryAabb
            (*(float **)(param_1 + 0x10),*(int *)(param_1 + 0x18),0x10,(hkVector4f *)&local_1a8,
             local_198);
  local_168 = 0;
  uStack_160 = 0;
  local_178 = 0;
  local_174 = 0;
  local_158 = local_168;
  uStack_150 = uStack_160;
  local_148 = local_168;
  uStack_140 = uStack_160;
  local_138 = local_168;
  uStack_130 = uStack_160;
  computeBoxVolumeMassProperties(local_198,local_1b8,(hkMassProperties *)&local_178);
  local_168 = CONCAT44(fStack_1a4,local_1a8);
  uStack_160 = CONCAT44(fStack_19c,fStack_1a0);
  local_188._0_8_ = CONCAT44(fStack_1a4,local_1a8) ^ 0x8000000080000000;
  local_188._8_4_ = -fStack_1a0;
  fStack_17c = -fStack_19c;
  InternalInertiaTensorComputer::compVolumeIntegrals(local_128,param_1,(hkVector4f *)local_188);
  if (0.0 < local_58._0_4_) {
    auVar2._4_4_ = uStack_1b4;
    auVar2._0_4_ = local_1b8;
    auVar2._8_4_ = uStack_1b0;
    auVar2._12_4_ = uStack_1ac;
    *(float *)param_3 = local_58._0_4_;
    *(float *)(param_3 + 4) = local_1b8;
    _local_188 = divps(auVar2,local_58);
    uVar3 = InternalInertiaTensorComputer::computeInertialTensorInternal
                      (local_128,(hkSimdFloat32 *)&local_1b8,(hkSimdFloat32 *)local_188,
                       (hkVector4f *)(param_3 + 0x10),(hkMatrix3f *)(param_3 + 0x20));
    auVar2 = ZEXT816(0);
    uVar5 = -(uint)(*(float *)(param_3 + 0x20) < (float)local_158 * 0.1);
    uVar6 = -(uint)(*(float *)(param_3 + 0x34) < local_148._4_4_ * 0.1);
    uVar7 = -(uint)(*(float *)(param_3 + 0x48) < (float)uStack_130 * 0.1);
    uVar8 = -(uint)(*(float *)(param_3 + 0x2c) < uStack_150._4_4_ * 0.1);
    auVar15._4_4_ = uVar6;
    auVar15._0_4_ = uVar5;
    auVar15._8_4_ = uVar7;
    auVar15._12_4_ = uVar8;
    uVar4 = movmskps(uVar3,auVar15);
    auVar11._4_4_ = ~uVar6 & (uint)(*(float *)(param_3 + 0x14) + fStack_1a4);
    auVar11._0_4_ = ~uVar5 & (uint)(*(float *)(param_3 + 0x10) + local_1a8);
    auVar12._0_4_ = uVar5 & (uint)local_1a8;
    auVar12._4_4_ = uVar6 & (uint)fStack_1a4;
    auVar12._8_4_ = uVar7 & (uint)fStack_1a0;
    auVar12._12_4_ = uVar8 & (uint)fStack_19c;
    auVar11._8_4_ = ~uVar7 & (uint)(*(float *)(param_3 + 0x18) + fStack_1a0);
    auVar11._12_4_ = ~uVar8 & (uint)(*(float *)(param_3 + 0x1c) + fStack_19c);
    *(undefined1 (*) [16])(param_3 + 0x10) = auVar12 | auVar11;
    auVar1._4_8_ = SUB168(auVar12 | auVar11,8);
    auVar1._0_4_ = *(undefined4 *)(param_3 + 0x24);
    auVar13._0_8_ = auVar1._0_8_ << 0x20;
    auVar13._8_4_ = *(undefined4 *)(param_3 + 0x28);
    auVar13._12_4_ = *(float *)(param_3 + 0x2c);
    auVar14._4_12_ = auVar13._4_12_;
    auVar14._0_4_ =
         (uint)((float)local_158 * 0.1) & uVar5 | ~uVar5 & (uint)*(float *)(param_3 + 0x20);
    auVar10._4_4_ = 0;
    auVar10._0_4_ = *(uint *)(param_3 + 0x30);
    auVar10._8_4_ = *(undefined4 *)(param_3 + 0x38);
    auVar10._12_4_ = *(undefined4 *)(param_3 + 0x3c);
    auVar10 = ZEXT416((uint)(local_148._4_4_ * 0.1) & uVar6 |
                      ~uVar6 & (uint)*(float *)(param_3 + 0x34)) << 0x20 | auVar10;
    *(undefined1 (*) [16])(param_3 + 0x20) = auVar14;
    auVar9._8_4_ = 0;
    auVar9._0_8_ = *(ulong *)(param_3 + 0x40);
    auVar9._12_4_ = *(undefined4 *)(param_3 + 0x4c);
    auVar9 = ZEXT416((uint)((float)uStack_130 * 0.1) & uVar7 |
                     ~uVar7 & (uint)*(float *)(param_3 + 0x48)) << 0x40 | auVar9;
    *(undefined1 (*) [16])(param_3 + 0x30) = auVar10;
    auVar15 = maxps(auVar14,auVar2);
    *(undefined1 (*) [16])(param_3 + 0x40) = auVar9;
    auVar11 = maxps(auVar10,auVar2);
    auVar10 = maxps(auVar9,auVar2);
    if ((uVar4 & 1) != 0) {
      *(int *)(param_3 + 0x30) = auVar15._4_4_;
      *(int *)(param_3 + 0x24) = auVar15._4_4_;
      *(int *)(param_3 + 0x40) = auVar15._8_4_;
      *(int *)(param_3 + 0x28) = auVar15._8_4_;
    }
    if ((uVar4 & 2) != 0) {
      *(int *)(param_3 + 0x24) = auVar11._0_4_;
      *(int *)(param_3 + 0x30) = auVar11._0_4_;
      *(int *)(param_3 + 0x44) = auVar11._8_4_;
      *(int *)(param_3 + 0x38) = auVar11._8_4_;
    }
    if ((uVar4 & 4) != 0) {
      *(int *)(param_3 + 0x28) = auVar10._0_4_;
      *(int *)(param_3 + 0x40) = auVar10._0_4_;
      *(int *)(param_3 + 0x38) = auVar10._4_4_;
      *(int *)(param_3 + 0x44) = auVar10._4_4_;
      return;
    }
  }
  else {
    *(undefined4 *)param_3 = local_178;
    *(undefined4 *)(param_3 + 4) = local_174;
    *(undefined8 *)(param_3 + 0x10) = local_168;
    *(undefined8 *)(param_3 + 0x18) = uStack_160;
    *(undefined8 *)(param_3 + 0x20) = local_158;
    *(undefined8 *)(param_3 + 0x28) = uStack_150;
    *(undefined8 *)(param_3 + 0x30) = local_148;
    *(undefined8 *)(param_3 + 0x38) = uStack_140;
    *(undefined8 *)(param_3 + 0x40) = local_138;
    *(undefined8 *)(param_3 + 0x48) = uStack_130;
  }
  return;
}


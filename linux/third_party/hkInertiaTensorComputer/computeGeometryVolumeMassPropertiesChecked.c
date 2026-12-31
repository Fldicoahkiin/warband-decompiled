// hkInertiaTensorComputer::computeGeometryVolumeMassPropertiesChecked(hkGeometry const*, float, hkMassProperties&)  Linux 0x13aebc0

/* hkInertiaTensorComputer::computeGeometryVolumeMassPropertiesChecked(hkGeometry const*, float,
   hkMassProperties&) */

undefined8
hkInertiaTensorComputer::computeGeometryVolumeMassPropertiesChecked
          (hkGeometry *param_1,float param_2,hkMassProperties *param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [12];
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
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  hkVector4f local_198 [16];
  undefined1 local_188 [12];
  float fStack_17c;
  undefined4 local_178;
  undefined4 local_174;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  InternalInertiaTensorComputer local_128 [208];
  undefined1 local_58 [16];
  
  if (0.0 < param_2) {
    local_1b8 = param_2;
    fStack_1b4 = param_2;
    fStack_1b0 = param_2;
    fStack_1ac = param_2;
    InternalInertiaTensorComputer::compGeometryAabb
              (*(float **)(param_1 + 0x10),*(int *)(param_1 + 0x18),0x10,(hkVector4f *)&local_1a8,
               local_198);
    local_148 = 0.0;
    fStack_144 = 0.0;
    fStack_140 = 0.0;
    fStack_13c = 0.0;
    local_178 = 0;
    local_174 = 0;
    local_168 = local_148;
    fStack_164 = fStack_144;
    local_158 = local_148;
    fStack_154 = fStack_144;
    local_138 = local_148;
    fStack_134 = fStack_144;
    fStack_160 = fStack_140;
    fStack_15c = fStack_13c;
    fStack_150 = fStack_140;
    fStack_14c = fStack_13c;
    fStack_130 = fStack_140;
    fStack_12c = fStack_13c;
    computeBoxVolumeMassProperties(local_198,param_2,(hkMassProperties *)&local_178);
    local_188._0_8_ = CONCAT44(fStack_1a4,local_1a8) ^ 0x8000000080000000;
    local_188._8_4_ = -fStack_1a0;
    fStack_17c = -fStack_19c;
    InternalInertiaTensorComputer::compVolumeIntegrals(local_128,param_1,(hkVector4f *)local_188);
    if (0.0 < local_58._0_4_) {
      auVar11._4_4_ = fStack_1b4;
      auVar11._0_4_ = local_1b8;
      auVar11._8_4_ = fStack_1b0;
      auVar11._12_4_ = fStack_1ac;
      *(float *)param_3 = local_58._0_4_;
      *(float *)(param_3 + 4) = param_2;
      _local_188 = divps(auVar11,local_58);
      uVar3 = InternalInertiaTensorComputer::computeInertialTensorInternal
                        (local_128,(hkSimdFloat32 *)&local_1b8,(hkSimdFloat32 *)local_188,
                         (hkVector4f *)(param_3 + 0x10),(hkMatrix3f *)(param_3 + 0x20));
      uVar5 = -(uint)(*(float *)(param_3 + 0x20) < local_158 * 0.1);
      uVar6 = -(uint)(*(float *)(param_3 + 0x34) < fStack_144 * 0.1);
      uVar7 = -(uint)(*(float *)(param_3 + 0x48) < fStack_130 * 0.1);
      uVar8 = -(uint)(*(float *)(param_3 + 0x2c) < fStack_14c * 0.1);
      auVar15._4_4_ = uVar6;
      auVar15._0_4_ = uVar5;
      auVar15._8_4_ = uVar7;
      auVar15._12_4_ = uVar8;
      uVar4 = movmskps(uVar3,auVar15);
      auVar1._4_4_ = ~uVar6 & (uint)(*(float *)(param_3 + 0x14) + fStack_1a4);
      auVar1._0_4_ = ~uVar5 & (uint)(*(float *)(param_3 + 0x10) + local_1a8);
      auVar12._0_4_ = uVar5 & (uint)local_1a8;
      auVar12._4_4_ = uVar6 & (uint)fStack_1a4;
      auVar12._8_4_ = uVar7 & (uint)fStack_1a0;
      auVar12._12_4_ = uVar8 & (uint)fStack_19c;
      auVar1._8_4_ = ~uVar7 & (uint)(*(float *)(param_3 + 0x18) + fStack_1a0);
      auVar1._12_4_ = ~uVar8 & (uint)(*(float *)(param_3 + 0x1c) + fStack_19c);
      *(undefined1 (*) [16])(param_3 + 0x10) = auVar12 | auVar1;
      auVar2._4_8_ = SUB168(auVar12 | auVar1,8);
      auVar2._0_4_ = *(undefined4 *)(param_3 + 0x24);
      auVar13._0_8_ = auVar2._0_8_ << 0x20;
      auVar13._8_4_ = *(undefined4 *)(param_3 + 0x28);
      auVar13._12_4_ = *(float *)(param_3 + 0x2c);
      auVar14._4_12_ = auVar13._4_12_;
      auVar14._0_4_ = (uint)(local_158 * 0.1) & uVar5 | ~uVar5 & (uint)*(float *)(param_3 + 0x20);
      *(undefined1 (*) [16])(param_3 + 0x20) = auVar14;
      auVar10._4_4_ = 0;
      auVar10._0_4_ = *(uint *)(param_3 + 0x30);
      auVar10._8_4_ = *(undefined4 *)(param_3 + 0x38);
      auVar10._12_4_ = *(undefined4 *)(param_3 + 0x3c);
      auVar10 = ZEXT416((uint)(fStack_144 * 0.1) & uVar6 | ~uVar6 & (uint)*(float *)(param_3 + 0x34)
                       ) << 0x20 | auVar10;
      *(undefined1 (*) [16])(param_3 + 0x30) = auVar10;
      auVar9._8_4_ = 0;
      auVar9._0_8_ = *(ulong *)(param_3 + 0x40);
      auVar9._12_4_ = *(undefined4 *)(param_3 + 0x4c);
      auVar9 = ZEXT416((uint)(fStack_130 * 0.1) & uVar7 | ~uVar7 & (uint)*(float *)(param_3 + 0x48))
               << 0x40 | auVar9;
      *(undefined1 (*) [16])(param_3 + 0x40) = auVar9;
      auVar1 = ZEXT816(0);
      auVar15 = maxps(auVar14,auVar1);
      auVar11 = maxps(auVar10,auVar1);
      auVar10 = maxps(auVar9,auVar1);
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
      }
      return 0;
    }
  }
  return 1;
}


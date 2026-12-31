// hkInertiaTensorComputer::simplifyInertiaTensorToOrientedParticle(hkMatrix3f&)  Linux 0x13acce0

/* hkInertiaTensorComputer::simplifyInertiaTensorToOrientedParticle(hkMatrix3f&) */

void hkInertiaTensorComputer::simplifyInertiaTensorToOrientedParticle(hkMatrix3f *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar6;
  float fVar7;
  undefined1 auVar5 [16];
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  auVar9._4_4_ = uVar1;
  auVar9._0_4_ = uVar1;
  auVar9._8_4_ = uVar1;
  auVar9._12_4_ = uVar1;
  auVar10._4_4_ = uVar2;
  auVar10._0_4_ = uVar2;
  auVar10._8_4_ = uVar2;
  auVar10._12_4_ = uVar2;
  auVar10 = maxps(auVar9,auVar10);
  auVar5._4_4_ = uVar3;
  auVar5._0_4_ = uVar3;
  auVar5._8_4_ = uVar3;
  auVar5._12_4_ = uVar3;
  auVar10 = maxps(auVar5,auVar10);
  fVar4 = auVar10._0_4_;
  fVar6 = auVar10._4_4_;
  fVar7 = auVar10._8_4_;
  fVar8 = auVar10._12_4_;
  *(float *)param_1 = fVar4 * (float)0x3f800000;
  *(float *)(param_1 + 4) = fVar6 * (float)0;
  *(float *)(param_1 + 8) = fVar7 * (float)0;
  *(float *)(param_1 + 0xc) = fVar8 * (float)0;
  *(float *)(param_1 + 0x10) = fVar4 * (float)0;
  *(float *)(param_1 + 0x14) = fVar6 * (float)0x3f800000;
  *(float *)(param_1 + 0x18) = fVar7 * (float)0;
  *(float *)(param_1 + 0x1c) = fVar8 * (float)0;
  *(float *)(param_1 + 0x20) = fVar4 * (float)0;
  *(float *)(param_1 + 0x24) = fVar6 * (float)0;
  *(float *)(param_1 + 0x28) = fVar7 * (float)0x3f800000;
  *(float *)(param_1 + 0x2c) = fVar8 * (float)0;
  return;
}


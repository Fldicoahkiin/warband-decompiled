// hkpAngularDashpotAction::applyAction(hkStepInfo const&)  Linux 0x13237f0

/* hkpAngularDashpotAction::applyAction(hkStepInfo const&) */

void __thiscall
hkpAngularDashpotAction::applyAction(hkpAngularDashpotAction *this,hkStepInfo *param_1)

{
  hkpEntity *this_00;
  hkpEntity *this_01;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 extraout_XMM0_Qb;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  this_00 = *(hkpEntity **)(this + 0x38);
  fVar1 = *(float *)(this + 0x40);
  fVar2 = *(float *)(this + 0x44);
  fVar3 = *(float *)(this + 0x48);
  fVar4 = *(float *)(this + 0x4c);
  this_01 = *(hkpEntity **)(this + 0x30);
  fVar5 = *(float *)(this_00 + 0x1e0);
  fVar6 = *(float *)(this_00 + 0x1e4);
  fVar7 = *(float *)(this_00 + 0x1e8);
  fVar8 = *(float *)(this_00 + 0x1ec);
  fVar10 = *(float *)(param_1 + 8);
  fVar9 = *(float *)(this_01 + 0x1e0);
  fVar12 = *(float *)(this_01 + 0x1e4);
  fVar13 = *(float *)(this_01 + 0x1e8);
  fVar14 = *(float *)(this_01 + 0x1ec);
  fVar18 = fVar4 * fVar8 - (fVar3 * fVar7 + fVar2 * fVar6 + fVar1 * fVar5);
  fVar15 = -((fVar3 * fVar6 - fVar7 * fVar2) + fVar8 * fVar1 + fVar4 * fVar5);
  fVar16 = -((fVar1 * fVar7 - fVar5 * fVar3) + fVar8 * fVar2 + fVar4 * fVar6);
  fVar17 = -((fVar2 * fVar5 - fVar6 * fVar1) + fVar8 * fVar3 + fVar4 * fVar7);
  local_38 = (fVar17 * fVar12 - fVar13 * fVar16) + fVar14 * fVar15 + fVar18 * fVar9;
  fStack_34 = (fVar15 * fVar13 - fVar9 * fVar17) + fVar14 * fVar16 + fVar18 * fVar12;
  fStack_30 = (fVar16 * fVar9 - fVar12 * fVar15) + fVar14 * fVar17 + fVar18 * fVar13;
  fVar1 = *(float *)(this_01 + 0x240);
  fVar2 = *(float *)(this_01 + 0x244);
  fVar3 = *(float *)(this_01 + 0x248);
  fVar4 = *(float *)(this_01 + 0x24c);
  fVar5 = *(float *)(this_00 + 0x240);
  fVar6 = *(float *)(this_00 + 0x244);
  fVar7 = *(float *)(this_00 + 0x248);
  fVar8 = *(float *)(this_00 + 0x24c);
  fStack_2c = fVar18 * fVar14 - (fVar17 * fVar13 + fVar16 * fVar12 + fVar15 * fVar9);
  uVar11 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_38);
  if ((float)uVar11 <= 0.001) {
    fVar9 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
  }
  else {
    fVar9 = (float)uVar11 * local_38;
    fVar12 = (float)((ulong)uVar11 >> 0x20) * fStack_34;
    fVar13 = (float)extraout_XMM0_Qb * fStack_30;
    fVar14 = (float)((ulong)extraout_XMM0_Qb >> 0x20) * fStack_2c;
  }
  fVar15 = *(float *)(this + 0x50) * fVar10 * 200.0;
  fVar10 = *(float *)(this + 0x54) * fVar10 * 200.0;
  local_28 = fVar15 * fVar9 + fVar10 * (fVar1 - fVar5);
  fStack_24 = fVar15 * fVar12 + fVar10 * (fVar2 - fVar6);
  fStack_20 = fVar15 * fVar13 + fVar10 * (fVar3 - fVar7);
  fStack_1c = fVar15 * fVar14 + fVar10 * (fVar4 - fVar8);
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 0xd0))(this_00 + 0x150,&local_28);
  local_28 = -local_28;
  fStack_24 = -fStack_24;
  fStack_20 = -fStack_20;
  fStack_1c = -fStack_1c;
  hkpEntity::activate(this_01);
  (**(code **)(*(long *)(this_01 + 0x150) + 0xd0))(this_01 + 0x150,&local_28);
  return;
}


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
  float fVar11;
  float fVar12;
  undefined1 extraout_var [12];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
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
  fVar11 = *(float *)(this_01 + 0x1e4);
  fVar12 = *(float *)(this_01 + 0x1e8);
  fVar13 = *(float *)(this_01 + 0x1ec);
  fVar17 = fVar4 * fVar8 - (fVar3 * fVar7 + fVar2 * fVar6 + fVar1 * fVar5);
  fVar14 = -((fVar3 * fVar6 - fVar7 * fVar2) + fVar8 * fVar1 + fVar4 * fVar5);
  fVar15 = -((fVar1 * fVar7 - fVar5 * fVar3) + fVar8 * fVar2 + fVar4 * fVar6);
  fVar16 = -((fVar2 * fVar5 - fVar6 * fVar1) + fVar8 * fVar3 + fVar4 * fVar7);
  local_38 = (fVar16 * fVar11 - fVar12 * fVar15) + fVar13 * fVar14 + fVar17 * fVar9;
  fStack_34 = (fVar14 * fVar12 - fVar9 * fVar16) + fVar13 * fVar15 + fVar17 * fVar11;
  fStack_30 = (fVar15 * fVar9 - fVar11 * fVar14) + fVar13 * fVar16 + fVar17 * fVar12;
  fVar1 = *(float *)(this_01 + 0x240);
  fVar2 = *(float *)(this_01 + 0x244);
  fVar3 = *(float *)(this_01 + 0x248);
  fVar4 = *(float *)(this_01 + 0x24c);
  fVar5 = *(float *)(this_00 + 0x240);
  fVar6 = *(float *)(this_00 + 0x244);
  fVar7 = *(float *)(this_00 + 0x248);
  fVar8 = *(float *)(this_00 + 0x24c);
  fStack_2c = fVar17 * fVar13 - (fVar16 * fVar12 + fVar15 * fVar11 + fVar14 * fVar9);
  fVar9 = hkQuaternionf::getAngleSr((hkQuaternionf *)&local_38);
  if (fVar9 <= 0.001) {
    fVar9 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
  }
  else {
    fVar9 = fVar9 * local_38;
    fVar11 = extraout_var._0_4_ * fStack_34;
    fVar12 = extraout_var._4_4_ * fStack_30;
    fVar13 = extraout_var._8_4_ * fStack_2c;
  }
  fVar14 = *(float *)(this + 0x50) * fVar10 * 200.0;
  fVar10 = *(float *)(this + 0x54) * fVar10 * 200.0;
  local_28 = fVar14 * fVar9 + fVar10 * (fVar1 - fVar5);
  fStack_24 = fVar14 * fVar11 + fVar10 * (fVar2 - fVar6);
  fStack_20 = fVar14 * fVar12 + fVar10 * (fVar3 - fVar7);
  fStack_1c = fVar14 * fVar13 + fVar10 * (fVar4 - fVar8);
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


// hkpAngularDashpotAction::applyAction(hkStepInfo const&)  macOS 0x1008267e0

void FUN_1008267e0(long param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  fVar10 = *(float *)(param_2 + 8) * 200.0;
  lVar8 = *(long *)(param_1 + 0x30);
  lVar9 = *(long *)(param_1 + 0x38);
  fVar1 = *(float *)(lVar9 + 0x1e0);
  fVar2 = *(float *)(lVar9 + 0x1e4);
  fVar3 = *(float *)(lVar9 + 0x1e8);
  fVar4 = *(float *)(lVar9 + 0x1ec);
  fVar16 = *(float *)(param_1 + 0x40);
  fVar5 = *(float *)(param_1 + 0x44);
  fVar6 = *(float *)(param_1 + 0x48);
  fVar7 = *(float *)(param_1 + 0x4c);
  fVar14 = fVar1 * fVar7 + fVar4 * fVar16 + (fVar2 * fVar6 - fVar3 * fVar5);
  fVar13 = fVar2 * fVar7 + fVar4 * fVar5 + (fVar3 * fVar16 - fVar1 * fVar6);
  fVar15 = fVar7 * fVar3 + fVar4 * fVar6 + (fVar1 * fVar5 - fVar2 * fVar16);
  fVar16 = fVar4 * fVar7 - (fVar3 * fVar6 + fVar2 * fVar5 + fVar1 * fVar16);
  fVar1 = *(float *)(lVar8 + 0x1e0);
  fVar2 = *(float *)(lVar8 + 0x1e4);
  fVar3 = *(float *)(lVar8 + 0x1e8);
  fVar4 = *(float *)(lVar8 + 0x1ec);
  local_28 = fVar1 * fVar16 + ((fVar3 * fVar13 - fVar2 * fVar15) - fVar14 * fVar4);
  local_24 = fVar2 * fVar16 + ((fVar1 * fVar15 - fVar3 * fVar14) - fVar4 * fVar13);
  local_20 = fVar16 * fVar3 + ((fVar2 * fVar14 - fVar1 * fVar13) - fVar4 * fVar15);
  local_1c = fVar16 * fVar4 - ((-fVar14 * fVar1 - fVar13 * fVar2) - fVar15 * fVar3);
  fVar1 = *(float *)(lVar8 + 0x240);
  fVar2 = *(float *)(lVar8 + 0x244);
  fVar3 = *(float *)(lVar9 + 0x240);
  fVar4 = *(float *)(lVar9 + 0x244);
  fVar16 = *(float *)(lVar8 + 0x248);
  fVar5 = *(float *)(lVar9 + 0x248);
  fVar6 = *(float *)(lVar8 + 0x24c);
  fVar7 = *(float *)(lVar9 + 0x24c);
  fVar13 = (float)FUN_100817190(&local_28);
  fVar15 = 0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  fVar14 = 0.0;
  if (0.001 < fVar13) {
    fVar15 = local_28 * fVar13;
    fVar11 = local_24 * fVar13;
    fVar12 = local_20 * fVar13;
    fVar14 = fVar13 * local_1c;
  }
  fVar13 = *(float *)(param_1 + 0x50) * fVar10;
  fVar10 = fVar10 * *(float *)(param_1 + 0x54);
  local_38 = fVar13 * fVar15 + (fVar1 - fVar3) * fVar10;
  fStack_34 = (fVar2 - fVar4) * fVar10 + fVar13 * fVar11;
  fStack_30 = (fVar16 - fVar5) * fVar10 + fVar13 * fVar12;
  fStack_2c = (fVar6 - fVar7) * fVar10 + fVar13 * fVar14;
  FUN_1007c2f90(lVar9);
  (**(code **)(*(long *)(lVar9 + 0x150) + 0xd0))(lVar9 + 0x150,&local_38);
  local_38 = -local_38;
  fStack_34 = -fStack_34;
  fStack_30 = -fStack_30;
  fStack_2c = -fStack_2c;
  FUN_1007c2f90(lVar8);
  (**(code **)(*(long *)(lVar8 + 0x150) + 0xd0))(lVar8 + 0x150,&local_38);
  return;
}


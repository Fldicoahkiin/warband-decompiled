// hkpReorientAction::applyAction(hkStepInfo const&)  macOS 0x100829940

void FUN_100829940(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  lVar1 = *(long *)(param_1 + 0x30);
  FUN_1007fae20(&local_38,lVar1 + 0x1e0,param_1 + 0x50);
  FUN_1007fae20(&local_48,lVar1 + 0x1e0,param_1 + 0x40);
  fVar9 = *(float *)(param_1 + 0x58) * local_40 +
          *(float *)(param_1 + 0x54) * local_44 + *(float *)(param_1 + 0x50) * local_48;
  fVar7 = *(float *)(param_1 + 0x50) - local_48 * fVar9;
  fVar8 = *(float *)(param_1 + 0x54) - local_44 * fVar9;
  fVar9 = *(float *)(param_1 + 0x58) - local_40 * fVar9;
  fVar5 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
  fVar6 = 0.0;
  if (0.0 < fVar5) {
    fVar6 = fVar5 * 0.5;
    fVar5 = (float)(0x5f375a86U - ((int)fVar5 >> 1) & (int)fVar5 + 0x7f800000 >> 0x1f);
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar5 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
    fVar6 = fVar5 * 1.5 - fVar5 * fVar5 * fVar6 * fVar5;
  }
  fVar7 = fVar7 * fVar6;
  fVar8 = fVar8 * fVar6;
  fVar9 = fVar9 * fVar6;
  fVar5 = fVar9 * local_30 + fVar8 * local_34 + local_38 * fVar7;
  if (1.0 <= fVar5) {
    fVar5 = 1.0;
  }
  fVar6 = -1.0;
  if (-1.0 <= fVar5) {
    fVar6 = fVar5;
  }
  if (1.0 <= ABS(fVar6)) {
    fVar5 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < fVar6) * 4);
  }
  else {
    fVar5 = (float)_acosf();
  }
  local_58 = fVar9 * local_34 - fVar8 * local_30;
  local_54 = local_30 * fVar7 - fVar9 * local_38;
  local_50 = local_38 * fVar8 - local_34 * fVar7;
  local_4c = 0;
  fVar9 = ABS(local_58);
  fVar7 = ABS(local_54);
  uVar2 = (ulong)(fVar9 <= fVar7);
  if ((float)(~-(uint)(fVar7 < fVar9) & (uint)fVar7 | (uint)fVar9 & -(uint)(fVar7 < fVar9)) <=
      ABS(local_50)) {
    uVar2 = 2;
  }
  pfVar3 = (float *)((ulong)&local_58 | uVar2 << 2);
  fVar9 = ABS(local_48);
  fVar7 = ABS(local_44);
  uVar2 = (ulong)(fVar9 <= fVar7);
  if ((float)(~-(uint)(fVar7 < fVar9) & (uint)fVar7 | (uint)fVar9 & -(uint)(fVar7 < fVar9)) <=
      ABS(local_40)) {
    uVar2 = 2;
  }
  pfVar4 = (float *)((ulong)&local_48 | uVar2 << 2);
  if ((*pfVar3 <= 0.0 && *pfVar3 != 0.0) != (*pfVar4 <= 0.0 && *pfVar4 != 0.0)) {
    fVar5 = -fVar5;
  }
  fVar9 = *(float *)(param_1 + 100) * *(float *)(param_2 + 0xc);
  fVar5 = *(float *)(param_2 + 0xc) * *(float *)(param_1 + 0x60) * fVar5;
  local_68 = local_48 * fVar5 - fVar9 * *(float *)(lVar1 + 0x240);
  fStack_64 = local_44 * fVar5 - fVar9 * *(float *)(lVar1 + 0x244);
  fStack_60 = local_40 * fVar5 - fVar9 * *(float *)(lVar1 + 0x248);
  fStack_5c = local_3c * fVar5 - fVar9 * *(float *)(lVar1 + 0x24c);
  FUN_1007c2f90(lVar1);
  (**(code **)(*(long *)(lVar1 + 0x150) + 0xd0))(lVar1 + 0x150,&local_68);
  return;
}


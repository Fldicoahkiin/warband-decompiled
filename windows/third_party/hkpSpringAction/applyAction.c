// hkpSpringAction::applyAction(hkStepInfo const&)  Windows 0x743730

void __thiscall FUN_00743730(int param_1,int param_2)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float10 fVar11;
  float fStack_84;
  float fStack_7c;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  iVar4 = *(int *)(param_1 + 0x18);
  FUN_00646150(iVar4 + 0xf0,param_1 + 0x30);
  FUN_00646150(iVar3 + 0xf0,param_1 + 0x40);
  fVar11 = (float10)FUN_00623ff0();
  fVar1 = (float)fVar11;
  if (0.001 <= fVar1) {
    fVar5 = 1.0 / fVar1;
    fVar8 = fVar5 * (local_60 - local_50);
    fVar6 = (local_5c - local_4c) * fVar5;
    fVar7 = (local_58 - local_48) * fVar5;
    if (((*(char *)(param_1 + 0x5c) != '\0') || (*(float *)(param_1 + 0x50) <= fVar1)) &&
       ((*(char *)(param_1 + 0x5d) != '\0' || (fVar1 <= *(float *)(param_1 + 0x50))))) {
      FUN_006ce330(&local_50,&local_20);
      FUN_006ce330(&local_60,&local_30);
      local_40 = local_30 - local_20;
      pfVar10 = (float *)(param_1 + 0x20);
      local_3c = local_2c - local_1c;
      local_38 = local_28 - local_18;
      fVar9 = (fVar1 - *(float *)(param_1 + 0x50)) * *(float *)(param_1 + 0x54) +
              (fVar6 * local_3c + fVar8 * local_40 + fVar7 * local_38) * *(float *)(param_1 + 0x58);
      fVar1 = -fVar9;
      *pfVar10 = fVar1 * fVar8;
      *(float *)(param_1 + 0x24) = fVar1 * fVar6;
      *(float *)(param_1 + 0x28) = fVar7 * fVar1;
      *(float *)(param_1 + 0x2c) = fVar1 * fVar5 * (local_54 - local_44);
      fVar1 = *(float *)(param_2 + 8);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar3 + 0xe0) + 0x58))(fVar1,pfVar10,&local_60);
      *pfVar10 = fStack_84 * fStack_7c;
      *(float *)(param_1 + 0x24) = fVar9 * fStack_84;
      *(float *)(param_1 + 0x28) = fVar1 * fStack_84;
      *(float *)(param_1 + 0x2c) = fStack_84 * fVar8;
      uVar2 = *(undefined4 *)(param_2 + 8);
      FUN_006a39a0();
      (**(code **)(*(int *)(iVar4 + 0xe0) + 0x58))(uVar2,pfVar10,&local_5c);
      return;
    }
  }
  return;
}


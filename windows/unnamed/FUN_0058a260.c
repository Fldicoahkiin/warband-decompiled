// FUN_0058a260  Windows 0x58a260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0058a260(void *param_1)

{
  float fVar1;
  float *pfVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  fVar1 = _DAT_008613a8 * 0.9;
  local_38 = 1.0 - fVar1;
  local_34 = local_38;
  pfVar2 = (float *)FUN_0057f2c0(param_1,&local_20);
  local_10 = fVar1 * *pfVar2;
  local_c = pfVar2[1] * fVar1;
  local_8 = fVar1 * pfVar2[2];
  local_20 = local_34 * *(float *)((int)param_1 + 0x14c);
  local_1c = *(float *)((int)param_1 + 0x150) * local_34;
  local_18 = local_34 * *(float *)((int)param_1 + 0x154);
  local_30 = local_20 + local_10;
  *(float *)((int)param_1 + 0x14c) = local_30;
  local_2c = local_1c + local_c;
  *(float *)((int)param_1 + 0x150) = local_2c;
  local_28 = local_18 + local_8;
  *(float *)((int)param_1 + 0x154) = local_28;
  *(undefined4 *)((int)param_1 + 0x158) = local_24;
  local_34 = local_38;
  pfVar2 = (float *)FUN_0057f410(&local_10);
  local_20 = fVar1 * *pfVar2;
  local_1c = pfVar2[1] * fVar1;
  local_18 = fVar1 * pfVar2[2];
  local_10 = local_34 * *(float *)((int)param_1 + 0x15c);
  local_c = *(float *)((int)param_1 + 0x160) * local_34;
  local_8 = local_34 * *(float *)((int)param_1 + 0x164);
  local_30 = local_10 + local_20;
  *(float *)((int)param_1 + 0x15c) = local_30;
  local_2c = local_c + local_1c;
  *(float *)((int)param_1 + 0x160) = local_2c;
  local_28 = local_8 + local_18;
  *(float *)((int)param_1 + 0x164) = local_28;
  local_34 = local_38;
  *(undefined4 *)((int)param_1 + 0x168) = local_24;
  pfVar2 = (float *)FUN_0057f350(param_1,&local_10);
  local_20 = fVar1 * *pfVar2;
  local_1c = pfVar2[1] * fVar1;
  local_18 = fVar1 * pfVar2[2];
  local_10 = local_34 * *(float *)((int)param_1 + 0x16c);
  local_c = *(float *)((int)param_1 + 0x170) * local_34;
  local_8 = local_34 * *(float *)((int)param_1 + 0x174);
  *(float *)((int)param_1 + 0x16c) = local_10 + local_20;
  *(float *)((int)param_1 + 0x170) = local_c + local_1c;
  *(float *)((int)param_1 + 0x174) = local_8 + local_18;
  *(undefined4 *)((int)param_1 + 0x178) = local_24;
  local_30 = *(float *)((int)param_1 + 0x16c) + *(float *)((int)param_1 + 0x14c);
  local_2c = *(float *)((int)param_1 + 0x170) + *(float *)((int)param_1 + 0x150);
  local_28 = *(float *)((int)param_1 + 0x174) + *(float *)((int)param_1 + 0x154);
  local_24 = 0x3f800000;
  if (DAT_008b8270 == 0) {
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_30 = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_2c = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_28 = local_34;
    local_38 = (float)FUN_0041ea90(&local_30);
    FUN_00589350(&local_38);
    *(float *)(*(int *)((int)param_1 + 0x148) + 0x144) = local_38;
  }
  else {
    uVar3 = FUN_0041ea90(&local_30);
    piVar4 = *(int **)((int)param_1 + 0x13c);
    if (piVar4 < *(int **)((int)param_1 + 0x140)) {
      do {
        iVar5 = *piVar4;
        piVar4 = piVar4 + 1;
        *(undefined4 *)(iVar5 + 0x144) = uVar3;
      } while (piVar4 < *(int **)((int)param_1 + 0x140));
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x148) + 0x144) = uVar3;
  }
  if (DAT_008b8270 == 0) {
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_20 = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_1c = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_18 = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_30 = local_34;
    fVar6 = (float10)FUN_006271c0();
    local_34 = (float)fVar6;
    local_2c = local_34;
    fVar6 = (float10)FUN_006271c0();
    iVar5 = *(int *)((int)param_1 + 0x140cc);
    *(float *)(iVar5 + 4) = local_30;
    *(float *)(iVar5 + 8) = local_2c;
    *(float *)(iVar5 + 0xc) = (float)fVar6;
    *(undefined4 *)(iVar5 + 0x10) = local_24;
    iVar5 = DAT_00dd7f94;
    pfVar2 = (float *)(DAT_00dd7f94 + 0x68);
    *pfVar2 = local_20;
    *(float *)(iVar5 + 0x6c) = local_1c;
    *(float *)(iVar5 + 0x70) = local_18;
  }
  else {
    iVar5 = *(int *)((int)param_1 + 0x140cc);
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)((int)param_1 + 0x14c);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)((int)param_1 + 0x150);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)((int)param_1 + 0x154);
    *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)((int)param_1 + 0x158);
    iVar5 = DAT_00dd7f94;
    pfVar2 = (float *)(DAT_00dd7f94 + 0x68);
    *pfVar2 = *(float *)((int)param_1 + 0x16c);
    *(undefined4 *)(iVar5 + 0x6c) = *(undefined4 *)((int)param_1 + 0x170);
    *(undefined4 *)(iVar5 + 0x70) = *(undefined4 *)((int)param_1 + 0x174);
    local_14 = *(float *)((int)param_1 + 0x178);
  }
  pfVar2[3] = local_14;
  *(undefined4 *)(iVar5 + 0x74) = 0x3f800000;
  *(float *)(iVar5 + 0x78) = *pfVar2;
  *(float *)(iVar5 + 0x7c) = pfVar2[1];
  *(float *)(iVar5 + 0x80) = pfVar2[2];
  *(float *)(iVar5 + 0x84) = pfVar2[3];
  return;
}


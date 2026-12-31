// FUN_004bf7d0  Windows 0x4bf7d0

void __thiscall FUN_004bf7d0(void *param_1,float param_2,int *param_3,int *param_4)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  float10 fVar9;
  int local_8;
  int local_4;
  
  piVar3 = param_3;
  iVar2 = DAT_008b8554;
  if (*(int *)((int)param_2 + 0x4c) == 2) {
    fVar1 = 1.5;
  }
  else {
    fVar1 = 1.0;
  }
  piVar6 = (int *)((int)param_2 + 0x50);
  param_2 = fVar1 * (float)param_3[4];
  if (-1 < *piVar6) {
    iVar4 = *piVar6 * 0xc38;
    iVar5 = iVar4 + DAT_008b8554;
    bVar8 = (*(uint *)(iVar4 + 0xbd4 + DAT_008b8554) & 0x200000) != 0;
    uVar7 = *(uint *)(iVar5 + 0xbd0) & 0xff;
    if (uVar7 == 3) {
      param_2 = param_2 * 1.4;
    }
    else if (uVar7 == 4) {
      param_2 = param_2 * 1.3;
    }
    iVar4 = *param_3;
    if ((iVar4 != 3) || (bVar8)) {
      if ((iVar4 == 0) || ((iVar4 == 3 && (bVar8)))) {
        param_2 = 0.0;
      }
    }
    else {
      param_2 = param_2 + param_2;
    }
    param_2 = (*(float *)(iVar5 + 0xc0c) + 1.0) * 0.5 * param_2;
  }
  fVar9 = (float10)FUN_004a1700(param_3);
  param_3 = (int *)(float)fVar9;
  param_2 = (float)param_3 * param_2 * (float)piVar3[4];
  if ((float)param_3 < 1.2) {
    param_2 = 0.0;
  }
  FUN_004a38d0(param_1,&local_8,1);
  if (local_8 < 0) {
    piVar6 = (int *)FUN_004a38d0(param_1,&local_8,0);
    local_4 = piVar6[1];
    local_8 = *piVar6;
  }
  piVar6 = param_4;
  param_3 = (int *)0x3f800000;
  if (-1 < local_8) {
    iVar4 = local_8 * 0xc38 + iVar2;
    uVar7 = *(uint *)(local_8 * 0xc38 + 0xbd0 + iVar2) & 0xff;
    if (uVar7 == 7) {
      param_3 = (int *)((*(float *)(iVar4 + 0xc0c) * 0.3 + 1.0 +
                        (float)*(int *)(iVar4 + 0xc10) * 0.01 * 0.7) * 1.8);
    }
    else {
      fVar1 = 100.0 / (float)*(int *)(iVar4 + 0xbf8);
      param_3 = (int *)(fVar1 * (*(float *)(iVar4 + 0xc0c) + 1.0) * 0.5 * fVar1 * 1.5);
      if (uVar7 == 3) {
        param_3 = (int *)((float)param_3 * 1.3);
      }
      else if (uVar7 == 4) {
        param_3 = (int *)((float)param_3 * 1.5);
      }
    }
  }
  local_8 = 0;
  if (((piVar3[7] != 0) && (*param_4 == 5)) && (param_2 = param_2 / (float)param_3, 2.0 < param_2))
  {
    local_8 = 2;
  }
  param_2 = (float)FUN_0049e8c0((int)param_1 + 0x5e1c,&local_8);
  if ((param_2 != -NAN) && ((*piVar6 == 5 || (*piVar6 == 6)))) {
    param_3 = (int *)0x1;
    FUN_004abb90(&param_3,&param_2);
    param_3 = (int *)((float)local_8 * 0.25 + 0.02);
    FUN_004beb50(param_3);
  }
  return;
}


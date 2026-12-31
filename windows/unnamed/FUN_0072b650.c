// FUN_0072b650  Windows 0x72b650

void __thiscall FUN_0072b650(int param_1,float param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *local_14;
  int local_10;
  
  local_14 = (float *)(param_1 + 0x50);
  iVar4 = param_3 - (int)param_2;
  piVar6 = (int *)((int)param_2 + 0x50);
  piVar5 = (int *)(param_3 + 0x10);
  pfVar7 = (float *)((int)param_2 + 0xc);
  local_10 = 3;
  do {
    param_2 = (float)(1 << ((byte)*(undefined4 *)(param_3 + 0x24) & 0x1f)) /
              *(float *)(param_1 + 0x3c);
    if (param_2 <= *(float *)(param_1 + 0x48)) {
      param_2 = *(float *)(param_1 + 0x48);
    }
    fVar1 = *local_14;
    if ((pfVar7[1] - *pfVar7 < fVar1) && (fVar1 <= param_2)) {
      param_2 = fVar1;
    }
    iVar3 = FUN_00756820(*(float *)(param_1 + 0x3c) * param_2);
    iVar2 = *piVar5;
    local_14 = local_14 + 1;
    piVar6[-3] = *(int *)(iVar4 + (int)pfVar7) - iVar3;
    *piVar6 = iVar2 + 1 + iVar3;
    piVar6 = piVar6 + 1;
    pfVar7 = pfVar7 + 2;
    piVar5 = piVar5 + 2;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}


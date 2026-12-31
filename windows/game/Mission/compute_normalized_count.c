// Mission::compute_normalized_count(int)  Windows 0x547e50

int __thiscall FUN_00547e50(int param_1,int param_2)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  float10 fVar4;
  float10 extraout_ST0;
  float10 fVar5;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_1 + 0xb648 + param_2 * 0x34)) {
    local_4 = *(int *)(param_1 + 0xbc1c);
  }
  if (0 < *(int *)(param_1 + 0xb64c + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbc34);
  }
  if (0 < *(int *)(param_1 + 0xb650 + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbc4c);
  }
  if (0 < *(int *)(param_1 + 0xb654 + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbc64);
  }
  if (0 < *(int *)(param_1 + 0xb658 + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbc7c);
  }
  if (0 < *(int *)(param_1 + 0xb65c + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbc94);
  }
  if (0 < *(int *)(param_1 + 0xb660 + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbcac);
  }
  if (0 < *(int *)(param_1 + 0xb664 + param_2 * 0x34)) {
    local_4 = local_4 + *(int *)(param_1 + 0xbcc4);
  }
  iVar3 = 0;
  if (((local_4 != 0) && (uVar2 = *(uint *)(param_1 + 0x94), -1 < (int)uVar2)) &&
     (-1 < *(int *)(*(int *)(*(int *)(param_1 + 0x20) + (uVar2 >> 4) * 4) + 0x7b4 +
                   (uVar2 & 0xf) * 0x6200))) {
    fVar4 = (float10)FUN_00501a10();
    fVar1 = (float)(((float10)1 / fVar4) * (float10)local_4);
    FUN_00626f90((double)fVar1);
    iVar3 = FUN_00624870();
    fVar5 = (float10)fVar1 - extraout_ST0;
    fVar4 = (float10)0.5;
    if ((NAN(fVar5) || NAN(fVar4)) || fVar5 < fVar4 == (fVar5 == fVar4)) {
      iVar3 = iVar3 + 1;
    }
    if (iVar3 < 1) {
      iVar3 = 1;
    }
  }
  return iVar3;
}


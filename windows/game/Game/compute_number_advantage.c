// Game::compute_number_advantage(int, int, int)  Windows 0x548c80

int __thiscall FUN_00548c80(int param_1,float param_2,uint param_3,int param_4)

{
  float10 fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 extraout_ST0;
  float10 fVar7;
  int local_18;
  int local_14 [3];
  float local_8;
  float local_4;
  
  uVar6 = (uint)param_2;
  if (((param_3 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(), -1 < (int)uVar3)) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x5d28
              ) == 1)) {
    local_18 = 0;
    local_14[0] = 0;
    local_14[2] = 0;
    local_14[1] = 0;
    FUN_005486a0(param_3,&local_18,local_14,local_14 + 2,local_14 + 1);
  }
  else {
    local_14[1] = 0;
    local_14[2] = 0;
    local_14[0] = 0;
    local_18 = 0;
  }
  local_4 = (float)(local_18 - local_14[0]);
  local_8 = 0.0;
  if ((((uint)param_2 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(), -1 < (int)uVar3))
     && (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 +
                 (uVar3 & 0xf) * 0x5d28) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= (uint)param_2) {
      FUN_00455da0("Hash vector failed at index %d",param_2);
    }
    FUN_004a1f70();
    iVar4 = FUN_00559ec0();
    local_8 = (float)iVar4;
  }
  param_2 = 0.0;
  if ((-1 < param_4) && (iVar4 = FUN_00548280(), iVar4 != 0)) {
    local_18 = 0;
    local_14[0] = 0;
    local_14[2] = 0;
    local_14[1] = 0;
    FUN_005486a0(param_4,&local_18,local_14,local_14 + 2,local_14 + 1);
    param_2 = (float)(local_18 - local_14[0]);
  }
  fVar2 = (param_2 + local_8) / local_4;
  if (fVar2 < 1.0) {
    fVar2 = 1.0 - 1.0 / fVar2;
  }
  else {
    fVar2 = fVar2 - 1.0;
  }
  param_2 = (param_2 + local_8 + local_4) / 50.0;
  if (0.5 <= param_2) {
    if (1.0 < param_2) {
      param_2 = 1.0;
    }
  }
  else {
    param_2 = 0.5;
  }
  FUN_00626f90((double)(param_2 * fVar2));
  iVar4 = FUN_00624870();
  fVar7 = (float10)(param_2 * fVar2) - extraout_ST0;
  fVar1 = (float10)0.5;
  if ((NAN(fVar7) || NAN(fVar1)) || fVar7 < fVar1 == (fVar7 == fVar1)) {
    iVar4 = iVar4 + 1;
  }
  if (((uVar6 < *(uint *)(param_1 + 0x140c4)) && (uVar3 = FUN_004a1f70(), -1 < (int)uVar3)) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar3 >> 4) * 4) + 4 + (uVar3 & 0xf) * 0x5d28
              ) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= uVar6) {
      FUN_00455da0("Hash vector failed at index %d",uVar6);
    }
    FUN_004a1f70();
    iVar5 = FUN_0055b430();
    iVar4 = iVar4 + iVar5 / 2;
  }
  if (((param_3 < *(uint *)(param_1 + 0x140c4)) && (uVar6 = FUN_004a1f70(), -1 < (int)uVar6)) &&
     (*(int *)(*(int *)(*(int *)(param_1 + 0x140b8) + (uVar6 >> 4) * 4) + 4 + (uVar6 & 0xf) * 0x5d28
              ) == 1)) {
    if (*(uint *)(param_1 + 0x140c4) <= param_3) {
      FUN_00455da0("Hash vector failed at index %d",param_3);
    }
    FUN_004a1f70();
    iVar5 = FUN_0055b430();
    iVar4 = iVar4 - iVar5 / 2;
  }
  if (iVar4 < -0x14) {
    return -0x14;
  }
  iVar5 = 0x14;
  if (iVar4 < 0x15) {
    iVar5 = iVar4;
  }
  return iVar5;
}


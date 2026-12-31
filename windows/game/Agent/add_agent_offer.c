// Agent::add_agent_offer(int const&, float const&)  Windows 0x54ed30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0054ed30(int param_1,int *param_2,float *param_3)

{
  float *pfVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  uint uVar7;
  float local_8;
  
  bVar6 = false;
  uVar7 = 0;
  fVar3 = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
  if (*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2 != 0) {
    do {
      pfVar1 = (float *)(*(int *)(param_1 + 0x158) + uVar7 * 4);
      if ((*(float *)(*(int *)(param_1 + 0x158) + uVar7 * 4) < fVar3) ||
         (*(int *)(*(int *)(param_1 + 0x148) + uVar7 * 4) == *param_2)) {
        piVar2 = (int *)(*(int *)(param_1 + 0x148) + uVar7 * 4);
        bVar6 = true;
        if (*piVar2 == *param_2) {
          if (*param_3 == 0.0) {
            local_8 = 100000.0;
          }
          else {
            local_8 = *param_3;
          }
          local_8 = local_8 + fVar3;
          if (local_8 <= *pfVar1) {
            local_8 = *pfVar1;
          }
          *pfVar1 = local_8;
        }
        else {
          *piVar2 = *param_2;
          if (*param_3 == 0.0) {
            local_8 = 100000.0;
          }
          else {
            local_8 = *param_3;
          }
          *(float *)(*(int *)(param_1 + 0x158) + uVar7 * 4) = local_8 + fVar3;
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148) >> 2));
    if (bVar6) {
      return;
    }
  }
  iVar5 = *(int *)(param_1 + 0x148);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0x150) - iVar5 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x14c);
  if ((uint)((int)piVar2 - iVar5 >> 2) < uVar7) {
    *piVar2 = *param_2;
    *(int **)(param_1 + 0x14c) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,param_2);
  }
  fVar4 = 100000.0;
  if (*param_3 != 0.0) {
    fVar4 = *param_3;
  }
  iVar5 = *(int *)(param_1 + 0x158);
  param_2 = (int *)(fVar3 + fVar4);
  if (iVar5 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(int *)(param_1 + 0x160) - iVar5 >> 2;
  }
  pfVar1 = *(float **)(param_1 + 0x15c);
  if ((uint)((int)pfVar1 - iVar5 >> 2) < uVar7) {
    *pfVar1 = (float)param_2;
    *(float **)(param_1 + 0x15c) = pfVar1 + 1;
    return;
  }
  FUN_004765b0(pfVar1,1,&param_2);
  return;
}


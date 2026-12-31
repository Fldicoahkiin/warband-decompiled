// FUN_0072dfe0  Windows 0x72dfe0

void FUN_0072dfe0(uint *param_1,undefined4 *param_2,undefined4 param_3,uint *param_4,int *param_5)

{
  uint *puVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *local_1c;
  uint local_18;
  undefined4 *local_14;
  uint local_10;
  uint local_c [2];
  undefined4 *local_4;
  
  uVar5 = param_3;
  iVar4 = (int)param_2;
  local_10 = *param_1;
  local_18 = param_1[2];
  puVar1 = param_1 + 1;
  uVar8 = *puVar1;
  local_1c = (undefined4 *)(local_10 + (uVar8 + local_18) * 0x14);
  param_1 = (uint *)(local_10 + uVar8 * 0x14);
  local_c[1] = 0;
  local_14 = local_1c;
  local_c[0] = local_10;
  local_4 = local_1c;
  if (local_10 < param_1) {
    do {
      uVar10 = 0;
      bVar2 = *(float *)(iVar4 + 0x68) < *(float *)(local_c[0] + 0xc);
      if (*(float *)(iVar4 + 100) <= *(float *)(local_c[0] + 8)) {
        if (bVar2) {
          uVar10 = 2;
        }
      }
      else if (bVar2) {
        uVar10 = 3;
      }
      else {
        uVar10 = 1;
      }
      FUN_0072e880(uVar10,iVar4,uVar5,&local_18,local_c + 1,local_c,&param_1,&local_14,&local_1c);
    } while (local_c[0] < param_1);
  }
  uVar7 = local_18;
  param_2 = local_1c;
  FUN_0072ebf0(&local_10,&param_1,&local_14,&param_2,&local_1c,&local_4,iVar4);
  puVar6 = param_4;
  uVar3 = (uint)param_1;
  uVar8 = (int)((int)param_1 - local_10) / 0x14;
  param_4[1] = uVar8;
  param_1 = (uint *)(((float)(int)uVar8 * (float)(int)local_18) / (float)(int)*puVar1);
  uVar8 = FUN_00756820(param_1);
  puVar6[2] = uVar8;
  param_5[1] = ((int)param_2 - (int)local_14) / 0x14;
  param_5[2] = uVar7 - puVar6[2];
  *puVar6 = local_10;
  puVar9 = (undefined4 *)(uVar3 + puVar6[2] * 0x14);
  *param_5 = (int)puVar9;
  if (param_5[2] != 0) {
    for (; local_14 < param_2; local_14 = local_14 + 5) {
      *puVar9 = *local_14;
      puVar9[1] = local_14[1];
      puVar9[2] = local_14[2];
      puVar9[3] = local_14[3];
      puVar9[4] = local_14[4];
      puVar9 = puVar9 + 5;
    }
  }
  return;
}


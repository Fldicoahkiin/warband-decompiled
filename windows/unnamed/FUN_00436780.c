// FUN_00436780  Windows 0x436780

void FUN_00436780(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 **ppuVar8;
  int iVar9;
  undefined4 *local_10;
  int local_c;
  undefined4 *local_8;
  undefined4 *local_4;
  
  local_c = param_2 - (int)param_1 >> 2;
  iVar7 = (int)param_3 - (int)param_1 >> 2;
  iVar9 = local_c;
  iVar6 = iVar7;
  while (iVar3 = iVar9, iVar3 != 0) {
    iVar9 = iVar6 % iVar3;
    iVar6 = iVar3;
  }
  if (iVar6 < iVar7) {
    for (; 0 < iVar6; iVar6 = iVar6 + -1) {
      uVar2 = param_1[iVar6];
      puVar1 = param_1 + iVar6;
      if (puVar1 + local_c == param_3) {
        ppuVar8 = &param_1;
      }
      else {
        local_10 = puVar1 + local_c;
        ppuVar8 = &local_10;
      }
      puVar4 = puVar1;
      puVar5 = *ppuVar8;
      while (puVar5 != puVar1) {
        *puVar4 = *puVar5;
        iVar9 = (int)param_3 - (int)puVar5 >> 2;
        if (local_c < iVar9) {
          local_8 = puVar5 + local_c;
          ppuVar8 = &local_8;
        }
        else {
          local_4 = param_1 + (local_c - iVar9);
          ppuVar8 = &local_4;
        }
        puVar4 = puVar5;
        puVar5 = *ppuVar8;
      }
      *puVar4 = uVar2;
    }
  }
  return;
}


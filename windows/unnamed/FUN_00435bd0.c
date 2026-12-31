// FUN_00435bd0  Windows 0x435bd0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_00435bd0(int param_1,uint param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  uint local_8000 [8192];
  
  puVar5 = *(uint **)(param_1 + 4);
  iVar7 = *param_4;
  uVar4 = *(int *)(param_1 + 8) - (int)puVar5 >> 2;
  uVar9 = 0;
  iVar8 = 0;
  iVar3 = 0;
  if (uVar4 != 0) {
    do {
      if (0x1fff - iVar7 <= iVar3) break;
      uVar1 = *puVar5;
      if ((*(uint *)(uVar1 + 8) & param_2) == 0) {
        if (iVar8 < *param_4) {
          uVar2 = param_3[iVar8];
          if (uVar1 < uVar2) goto LAB_00435c5d;
          if (uVar1 == uVar2) {
            local_8000[iVar3] = uVar1;
            uVar9 = uVar9 + 1;
            puVar5 = puVar5 + 1;
            iVar3 = iVar3 + 1;
            iVar8 = iVar8 + 1;
            goto LAB_00435c66;
          }
          local_8000[iVar3] = uVar2;
          iVar8 = iVar8 + 1;
        }
        else {
LAB_00435c5d:
          uVar9 = uVar9 + 1;
          local_8000[iVar3] = uVar1;
          puVar5 = puVar5 + 1;
        }
        iVar3 = iVar3 + 1;
      }
      else {
        uVar9 = uVar9 + 1;
        puVar5 = puVar5 + 1;
      }
LAB_00435c66:
    } while (uVar9 < uVar4);
  }
  if (iVar8 < *param_4) {
    iVar7 = *param_4;
    puVar5 = param_3 + iVar8;
    puVar10 = local_8000 + iVar3;
    for (iVar6 = iVar7 - iVar8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar10 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar3 = iVar3 + (iVar7 - iVar8);
  }
  iVar7 = 0;
  *param_4 = iVar3;
  if (0 < iVar3) {
    iVar3 = (int)local_8000 - (int)param_3;
    do {
      *param_3 = *(undefined4 *)(iVar3 + (int)param_3);
      iVar7 = iVar7 + 1;
      param_3 = param_3 + 1;
    } while (iVar7 < *param_4);
  }
  return;
}


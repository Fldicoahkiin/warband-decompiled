// FUN_00585580  Windows 0x585580

void __thiscall FUN_00585580(int *param_1,int *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  param_1[4] = *param_2;
  param_1[1] = param_4;
  *param_1 = param_3;
  iVar6 = 2;
  piVar2 = param_1;
  do {
    iVar4 = 0;
    piVar2[2] = 1;
    if (0 < *piVar2) {
      do {
        iVar4 = iVar4 + 1;
        piVar2[2] = piVar2[2] * 2;
      } while (iVar4 < *piVar2);
    }
    piVar2 = piVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  param_1[5] = (int)((float)param_1[2] * (float)param_1[4]);
  param_1[6] = (int)((float)param_1[3] * (float)param_1[4]);
  param_1[8] = param_1[2] - 1;
  param_1[9] = param_1[3] + -1;
  lVar1 = (ulonglong)(uint)param_1[2] * 4;
  iVar6 = FUN_00623e32(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1);
  iVar4 = 0;
  param_1[7] = iVar6;
  if (0 < param_1[2]) {
    do {
      uVar5 = param_1[3];
      puVar3 = (undefined4 *)
               FUN_00623e32(-(uint)((int)((ulonglong)uVar5 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar5 * 4));
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else if (-1 < (int)(uVar5 - 1)) {
        puVar7 = puVar3;
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
      *(undefined4 **)(param_1[7] + iVar4 * 4) = puVar3;
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[2]);
  }
  return;
}


// FUN_005b9e60  Windows 0x5b9e60

/* WARNING: Removing unreachable block (ram,0x005b9fca) */
/* WARNING: Removing unreachable block (ram,0x005b9fd0) */

void __thiscall FUN_005b9e60(int param_1,int *param_2,int *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined1 local_8 [8];
  
  piVar1 = param_3;
  iVar5 = FUN_0041b030(param_3);
  piVar6 = *(int **)(*(int *)(param_1 + 0x14) + 4 + iVar5 * 4);
  param_3 = (int *)iVar5;
  if (piVar6 != *(int **)(*(int *)(param_1 + 0x14) + iVar5 * 4)) {
    iVar2 = *piVar1;
    do {
      piVar6 = (int *)piVar6[1];
      if (piVar6[2] <= iVar2) {
        if (iVar2 <= piVar6[2]) {
          if (param_4 != *(int **)(param_1 + 8)) {
            FUN_0058fc50(&param_3,param_4);
          }
          *param_2 = (int)piVar6;
          *(undefined1 *)(param_2 + 1) = 0;
          return;
        }
        piVar6 = (int *)*piVar6;
        break;
      }
    } while (piVar6 != *(int **)(*(int *)(param_1 + 0x14) + iVar5 * 4));
  }
  if (param_4 == *(int **)(param_1 + 8)) {
    iVar5 = FUN_0058fd10(piVar6,piVar6[1],piVar1);
    FUN_00597330(1);
    piVar6[1] = iVar5;
    **(int **)(iVar5 + 4) = iVar5;
    param_4 = (int *)piVar6[1];
  }
  else if (((param_4 != *(int **)(param_1 + 8)) && (piVar6 != param_4)) &&
          (piVar6 != (int *)*param_4)) {
    FUN_005a9b90(piVar6,param_1 + 4,param_4,(int *)*param_4,1,0);
    param_3 = (int *)iVar5;
  }
  piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (int)param_3 * 4);
  while ((piVar6 == piVar1 &&
         (*(int **)(*(int *)(param_1 + 0x14) + (int)param_3 * 4) = param_4, param_3 != (int *)0x0)))
  {
    param_3 = (int *)((int)param_3 + -1);
    piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (int)param_3 * 4);
  }
  uVar7 = *(uint *)(param_1 + 0x24);
  fVar3 = (float)*(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0xc) < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar4 = (float)(int)uVar7;
  if ((int)uVar7 < 0) {
    fVar4 = fVar4 + 4.2949673e+09;
  }
  if (*(float *)(param_1 + 0x28) < fVar3 / fVar4) {
    iVar5 = 0;
    do {
      if (0x1ffffffe < uVar7) break;
      iVar5 = iVar5 + 1;
      uVar7 = uVar7 * 2;
    } while (iVar5 < 3);
    param_3 = *(int **)(param_1 + 8);
    if (*(int *)(param_1 + 0x14) != *(int *)(param_1 + 0x18)) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x14);
    }
    FUN_005973c0(*(undefined4 *)(param_1 + 0x14),uVar7 + 1,&param_3);
    *(uint *)(param_1 + 0x20) = uVar7 - 1;
    *(uint *)(param_1 + 0x24) = uVar7;
    iVar5 = **(int **)(param_1 + 8);
    if (iVar5 != **(int **)(param_1 + 0x14)) {
      do {
        FUN_005b9e60(local_8,iVar5 + 8,iVar5);
        iVar5 = **(int **)(param_1 + 8);
      } while (iVar5 != **(int **)(param_1 + 0x14));
    }
  }
  *param_2 = (int)param_4;
  *(undefined1 *)(param_2 + 1) = 1;
  return;
}


// FUN_00448090  Windows 0x448090

/* WARNING: Removing unreachable block (ram,0x0044813c) */

void __thiscall FUN_00448090(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int local_4;
  
  uVar6 = param_2;
  puVar1 = *(uint **)(param_1 + 8);
  puVar7 = *(uint **)(param_1 + 4);
  uVar8 = 0xffffffff;
  uVar5 = 0;
  uVar2 = (int)puVar1 - (int)puVar7 >> 2;
  do {
    if (uVar2 <= uVar5) {
      if (uVar8 == 0xffffffff) {
        if (*(int *)(param_1 + 4) == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4) >> 2;
        }
        local_4 = param_1;
        if (uVar2 < uVar6) {
          *puVar1 = param_2;
          *(uint **)(param_1 + 8) = puVar1 + 1;
        }
        else {
          FUN_00438900(puVar1,1,&param_2);
        }
        goto LAB_00448177;
      }
      break;
    }
    if (param_2 < *puVar7) {
      uVar8 = uVar5;
    }
    uVar5 = uVar5 + 1;
    puVar7 = puVar7 + 1;
  } while (uVar8 == 0xffffffff);
  uVar5 = uVar2 + 1;
  local_4 = 0;
  if (uVar2 < uVar5) {
    FUN_00438900(puVar1,uVar5 - uVar2,&local_4);
  }
  else if ((uVar5 < uVar2) &&
          (puVar7 = (uint *)(*(int *)(param_1 + 4) + uVar5 * 4), puVar7 != puVar1)) {
    *(uint **)(param_1 + 8) = puVar7;
  }
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
  while (iVar3 = iVar3 + -1, (int)uVar8 < iVar3) {
    *(undefined4 *)(*(int *)(param_1 + 4) + iVar3 * 4) =
         *(undefined4 *)(*(int *)(param_1 + 4) + -4 + iVar3 * 4);
  }
  *(uint *)(*(int *)(param_1 + 4) + uVar8 * 4) = uVar6;
LAB_00448177:
  iVar3 = *(int *)(param_1 + 0x14);
  iVar4 = FUN_0040f7f0(iVar3,*(undefined4 *)(iVar3 + 4),&param_2);
  FUN_0043eeb0(1);
  *(int *)(iVar3 + 4) = iVar4;
  **(int **)(iVar4 + 4) = iVar4;
  return;
}


// hkpMoppDefaultSplitter::split(hkpMoppTreeInternalNode*, hkpMoppDefaultSplitter::hkpMoppPrimitiveArray const&, hkpMoppDefaultSplitter::hkpMoppDsSide, int)  Windows 0x72e1a0

int * __thiscall FUN_0072e1a0(int param_1,int *param_2,undefined4 *param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uStack_3c;
  undefined1 auStack_38 [4];
  uint uStack_34;
  int aiStack_30 [3];
  float afStack_24 [3];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [12];
  
  puVar1 = param_3;
  if (param_3[1] == 1) {
    if ((*(char *)(*(int *)(param_1 + 8) + 0x14) != '\0') && (*(int *)(param_1 + 0x1c) == 0)) {
      (**(code **)(**(int **)(param_1 + 0x24) + 0x14))
                (*(undefined4 *)(param_1 + 0x2c),param_1,0x800);
    }
    piVar2 = (int *)FUN_0072deb0(param_2,puVar1);
    return piVar2;
  }
  if ((*(char *)(*(int *)(param_1 + 8) + 0x14) != '\0') && (*(int *)(param_1 + 0x14) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x14))(*(undefined4 *)(param_1 + 0x2c),param_1,0x800);
  }
  piVar2 = (int *)FUN_0072df50(param_1);
  piVar2[0x1e] = puVar1[1];
  iVar4 = 0;
  *piVar2 = (int)param_2;
  if (param_2 == (int *)0x0) {
    *(int **)(param_1 + 0x2c) = piVar2;
  }
  else {
    if (param_4 == 0) {
      *(int **)((int)param_2 + 0x70) = piVar2;
    }
    else {
      *(int **)((int)param_2 + 0x74) = piVar2;
    }
    piVar2[3] = *(int *)((int)param_2 + 0xc);
    piVar2[4] = *(int *)((int)param_2 + 0x10);
    piVar2[5] = *(int *)((int)param_2 + 0x14);
    piVar2[6] = *(int *)((int)param_2 + 0x18);
    piVar2[7] = *(int *)((int)param_2 + 0x1c);
    piVar2[8] = *(int *)((int)param_2 + 0x20);
  }
  param_4 = 0;
  FUN_0072d8a0(param_2,aiStack_30,afStack_24);
  do {
    uStack_34 = aiStack_30[iVar4] * 0x20 + *(int *)(param_1 + 0x34);
    param_2 = (int *)(afStack_24[iVar4] + *(float *)(uStack_34 + 0x10));
    if ((float)piVar2[0x1b] < (float)param_2) goto joined_r0x0072e324;
    param_2 = piVar2 + aiStack_30[iVar4] * 2 + 3;
    (**(code **)(**(int **)(param_1 + 0x28) + 0x18))
              (uStack_34,aiStack_30[iVar4],*puVar1,puVar1[1],param_2,param_2 + 1);
    uStack_3c = uStack_3c & 0xffffff00;
    if (1 < (int)puVar1[1]) {
      FUN_0072eaa0(*puVar1,0,puVar1[1] + -1,uStack_3c);
    }
    param_4 = uStack_34;
    FUN_0072db10(piVar2,uStack_34,puVar1,param_2,param_5);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 3);
LAB_0072e356:
  param_2 = (int *)0x3;
  if (3 < *(int *)(param_1 + 0x30)) {
    param_3 = (undefined4 *)0x60;
    do {
      uVar5 = *(int *)(param_1 + 0x34) + (int)param_3;
      if ((float)piVar2[0x1b] < *(float *)(uVar5 + 0x10)) break;
      (**(code **)(**(int **)(param_1 + 0x28) + 0x18))
                (uVar5,param_2,*puVar1,puVar1[1],&uStack_3c,auStack_38);
      uStack_34 = uStack_34 & 0xffffff00;
      if (1 < (int)puVar1[1]) {
        FUN_0072eaa0(*puVar1,0,puVar1[1] + -1,uStack_34);
      }
      param_4 = uVar5;
      FUN_0072db10(piVar2,uVar5,puVar1,&uStack_3c,param_5);
      param_3 = param_3 + 8;
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(param_1 + 0x30));
  }
  FUN_0072d7e0(puVar1,piVar2);
  uVar5 = piVar2[0x18];
  if (param_4 != uVar5) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x18))
              (uVar5,*(undefined4 *)(uVar5 + 0x14),*puVar1,puVar1[1],&param_3,&param_2);
  }
  iVar4 = param_5;
  FUN_0072dfe0(puVar1,piVar2,param_5,auStack_c,auStack_18);
  iVar3 = FUN_0072e1a0(piVar2,auStack_18,1,iVar4 + 1);
  piVar2[0x1d] = iVar3;
  iVar4 = FUN_0072e1a0(piVar2,auStack_c,0,iVar4 + 1);
  piVar2[0x1c] = iVar4;
  return piVar2;
joined_r0x0072e324:
  for (; iVar4 < 3; iVar4 = iVar4 + 1) {
    iVar3 = aiStack_30[iVar4];
    (**(code **)(**(int **)(param_1 + 0x28) + 0x1c))
              (iVar3 * 0x20 + *(int *)(param_1 + 0x34),iVar3,*puVar1,puVar1[1],
               piVar2 + iVar3 * 2 + 3,piVar2 + iVar3 * 2 + 4);
  }
  goto LAB_0072e356;
}


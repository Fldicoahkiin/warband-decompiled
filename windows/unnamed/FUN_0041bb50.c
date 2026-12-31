// FUN_0041bb50  Windows 0x41bb50

void * __thiscall FUN_0041bb50(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  
  if (param_1 != param_2) {
    iVar8 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar3 = iVar8 >> 0x1f;
    iVar8 = iVar8 / 6 + iVar3;
    uVar9 = iVar8 - iVar3;
    if (iVar8 == iVar3) {
      FUN_0041b490();
      return param_1;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 4);
    uVar4 = (*(int *)((int)param_1 + 8) - (int)puVar2) / 6;
    if (uVar9 <= uVar4) {
      FUN_004066e0(*(undefined4 **)((int)param_2 + 4),*(undefined4 **)((int)param_2 + 8),puVar2);
      *(int *)((int)param_1 + 8) =
           *(int *)((int)param_1 + 4) +
           ((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 6) * 6;
      return param_1;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(int *)((int)param_1 + 0xc) - (int)puVar2) / 6;
    }
    if (uVar9 <= uVar6) {
      puVar1 = (undefined4 *)((int)*(undefined4 **)((int)param_2 + 4) + uVar4 * 6);
      FUN_004066e0(*(undefined4 **)((int)param_2 + 4),puVar1,puVar2);
      uVar7 = FUN_0041b260(param_1,puVar1,*(undefined4 *)((int)param_2 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar7;
      return param_1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00624159(puVar2);
    }
    cVar5 = FUN_0041b6b0((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4)) / 6);
    if (cVar5 != '\0') {
      uVar7 = FUN_0041b260(param_1,*(undefined4 *)((int)param_2 + 4),
                           *(undefined4 *)((int)param_2 + 8),*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar7;
    }
  }
  return param_1;
}


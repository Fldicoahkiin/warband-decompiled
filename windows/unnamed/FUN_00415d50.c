// FUN_00415d50  Windows 0x415d50

void * __thiscall FUN_00415d50(void *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  
  pvVar3 = param_2;
  if (param_1 != param_2) {
    iVar1 = *(int *)((int)param_2 + 4);
    uVar8 = *(int *)((int)param_2 + 8) - iVar1 >> 5;
    if (uVar8 == 0) {
      FUN_00415690(&param_2,*(undefined4 *)((int)param_1 + 4),*(int *)((int)param_1 + 8));
      return param_1;
    }
    iVar2 = *(int *)((int)param_1 + 4);
    uVar5 = *(int *)((int)param_1 + 8) - iVar2 >> 5;
    if (uVar8 <= uVar5) {
      FUN_004153d0(iVar1,*(int *)((int)param_2 + 8),iVar2);
      *(int *)((int)param_1 + 8) =
           (*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4) >> 5) * 0x20 +
           *(int *)((int)param_1 + 4);
      return param_1;
    }
    if (iVar2 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = *(int *)((int)param_1 + 0xc) - iVar2 >> 5;
    }
    if (uVar8 <= uVar9) {
      iVar6 = uVar5 * 0x20 + iVar1;
      FUN_004153d0(iVar1,iVar6,iVar2);
      uVar7 = FUN_00415710(param_1,iVar6,*(undefined4 *)((int)pvVar3 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar7;
      return param_1;
    }
    if (iVar2 != 0) {
      FUN_00624159(iVar2);
    }
    cVar4 = FUN_004145b0(*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4) >> 5);
    if (cVar4 != '\0') {
      uVar7 = FUN_00415710(param_1,*(undefined4 *)((int)pvVar3 + 4),*(undefined4 *)((int)pvVar3 + 8)
                           ,*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar7;
    }
  }
  return param_1;
}


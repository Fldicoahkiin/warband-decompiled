// FUN_00599780  Windows 0x599780

void * __thiscall FUN_00599780(void *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  pvVar3 = param_2;
  if (param_1 != param_2) {
    iVar7 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar1 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0x30 + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      FUN_005967f0(&param_2,*(undefined4 *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8));
      return param_1;
    }
    iVar1 = *(int *)((int)param_1 + 4);
    uVar2 = (*(int *)((int)param_1 + 8) - iVar1) / 0x30;
    if (uVar8 <= uVar2) {
      FUN_005856a0(*(undefined4 *)((int)param_2 + 4),*(undefined4 *)((int)param_2 + 8),iVar1);
      *(int *)((int)param_1 + 8) =
           ((*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4)) / 0x30) * 0x30 +
           *(int *)((int)param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (*(int *)((int)param_1 + 0xc) - iVar1) / 0x30;
    }
    if (uVar8 <= uVar5) {
      iVar7 = uVar2 * 0x30 + *(int *)((int)param_2 + 4);
      FUN_005856a0(*(int *)((int)param_2 + 4),iVar7,iVar1);
      uVar6 = FUN_00594b20(param_1,iVar7,*(undefined4 *)((int)pvVar3 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar6;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_00624159(iVar1);
    }
    cVar4 = FUN_0043f3b0((*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4)) / 0x30);
    if (cVar4 != '\0') {
      uVar6 = FUN_00594b20(param_1,*(undefined4 *)((int)pvVar3 + 4),*(undefined4 *)((int)pvVar3 + 8)
                           ,*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar6;
    }
  }
  return param_1;
}


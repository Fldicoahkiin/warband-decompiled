// FUN_005bc250  Windows 0x5bc250

void * __thiscall FUN_005bc250(void *param_1,void *param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  pvVar3 = param_2;
  if (param_1 != param_2) {
    iVar7 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar1 = iVar7 >> 0x1f;
    iVar7 = iVar7 / 0xa0 + iVar1;
    uVar8 = iVar7 - iVar1;
    if (iVar7 == iVar1) {
      FUN_00510190(&param_2,*(undefined4 *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8));
      return param_1;
    }
    iVar1 = *(int *)((int)param_1 + 4);
    uVar2 = (*(int *)((int)param_1 + 8) - iVar1) / 0xa0;
    if (uVar8 <= uVar2) {
      param_2 = (void *)((uint)param_2 & 0xffffff00);
      uVar5 = FUN_0050ce80(*(undefined4 *)((int)pvVar3 + 4),*(undefined4 *)((int)pvVar3 + 8),iVar1,
                           param_2,param_2,param_2);
      FUN_0050c650(uVar5,*(undefined4 *)((int)param_1 + 8),param_1,param_2);
      *(int *)((int)param_1 + 8) =
           ((*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4)) / 0xa0) * 0xa0 +
           *(int *)((int)param_1 + 4);
      return param_1;
    }
    if (iVar1 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = (*(int *)((int)param_1 + 0xc) - iVar1) / 0xa0;
    }
    if (uVar8 <= uVar6) {
      iVar7 = uVar2 * 0xa0 + *(int *)((int)param_2 + 4);
      FUN_0050efc0(*(int *)((int)param_2 + 4),iVar7,iVar1);
      uVar5 = FUN_00511dc0(param_1,iVar7,*(undefined4 *)((int)pvVar3 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      return param_1;
    }
    if (iVar1 != 0) {
      FUN_0050ce60(iVar1,*(undefined4 *)((int)param_1 + 8));
      FUN_00624159(*(undefined4 *)((int)param_1 + 4));
    }
    cVar4 = FUN_00598580((*(int *)((int)pvVar3 + 8) - *(int *)((int)pvVar3 + 4)) / 0xa0);
    if (cVar4 != '\0') {
      uVar5 = FUN_00511dc0(param_1,*(undefined4 *)((int)pvVar3 + 4),*(undefined4 *)((int)pvVar3 + 8)
                           ,*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar5;
    }
  }
  return param_1;
}


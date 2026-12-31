// FUN_004c3680  Windows 0x4c3680

void * __thiscall FUN_004c3680(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  char cVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  pvVar5 = param_2;
  if (param_1 != param_2) {
    iVar9 = *(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4);
    iVar3 = iVar9 >> 0x1f;
    iVar9 = iVar9 / 0xc + iVar3;
    uVar10 = iVar9 - iVar3;
    if (iVar9 == iVar3) {
      FUN_0041b4c0(&param_2,*(undefined4 *)((int)param_1 + 4),*(undefined4 *)((int)param_1 + 8));
      return param_1;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 4);
    uVar4 = (*(int *)((int)param_1 + 8) - (int)puVar2) / 0xc;
    if (uVar10 <= uVar4) {
      FUN_004a6190(*(undefined4 **)((int)param_2 + 4),*(undefined4 **)((int)param_2 + 8),puVar2);
      *(int *)((int)param_1 + 8) =
           *(int *)((int)param_1 + 4) +
           ((*(int *)((int)pvVar5 + 8) - *(int *)((int)pvVar5 + 4)) / 0xc) * 0xc;
      return param_1;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = (*(int *)((int)param_1 + 0xc) - (int)puVar2) / 0xc;
    }
    if (uVar10 <= uVar7) {
      puVar1 = *(undefined4 **)((int)param_2 + 4) + uVar4 * 3;
      FUN_004a6190(*(undefined4 **)((int)param_2 + 4),puVar1,puVar2);
      uVar8 = FUN_0041b510(param_1,puVar1,*(undefined4 *)((int)pvVar5 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar8;
      return param_1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00624159(puVar2);
    }
    cVar6 = FUN_00410470((*(int *)((int)pvVar5 + 8) - *(int *)((int)pvVar5 + 4)) / 0xc);
    if (cVar6 != '\0') {
      uVar8 = FUN_0041b510(param_1,*(undefined4 *)((int)pvVar5 + 4),*(undefined4 *)((int)pvVar5 + 8)
                           ,*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar8;
    }
  }
  return param_1;
}


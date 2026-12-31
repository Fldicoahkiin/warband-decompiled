// FUN_00408570  Windows 0x408570

void * __thiscall FUN_00408570(void *param_1,void *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 != param_2) {
    puVar1 = *(undefined4 **)((int)param_2 + 4);
    uVar4 = (int)*(undefined4 **)((int)param_2 + 8) - (int)puVar1 >> 3;
    if (uVar4 == 0) {
      FUN_004075e0();
      return param_1;
    }
    puVar2 = *(undefined4 **)((int)param_1 + 4);
    uVar6 = *(int *)((int)param_1 + 8) - (int)puVar2 >> 3;
    if (uVar4 <= uVar6) {
      FUN_00406710(puVar1,*(undefined4 **)((int)param_2 + 8),puVar2);
      *(int *)((int)param_1 + 8) =
           *(int *)((int)param_1 + 4) +
           (*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 3) * 8;
      return param_1;
    }
    if (puVar2 == (undefined4 *)0x0) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(int *)((int)param_1 + 0xc) - (int)puVar2 >> 3;
    }
    if (uVar4 <= uVar7) {
      FUN_00406710(puVar1,puVar1 + uVar6 * 2,puVar2);
      uVar5 = FUN_0054c350(param_1,puVar1 + uVar6 * 2,*(undefined4 *)((int)param_2 + 8),
                           *(undefined4 *)((int)param_1 + 8));
      *(undefined4 *)((int)param_1 + 8) = uVar5;
      return param_1;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00624159(puVar2);
    }
    cVar3 = FUN_00408250(*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 4) >> 3);
    if (cVar3 != '\0') {
      uVar5 = FUN_0054c350(param_1,*(undefined4 *)((int)param_2 + 4),
                           *(undefined4 *)((int)param_2 + 8),*(undefined4 *)((int)param_1 + 4));
      *(undefined4 *)((int)param_1 + 8) = uVar5;
    }
  }
  return param_1;
}


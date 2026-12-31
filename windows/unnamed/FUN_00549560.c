// FUN_00549560  Windows 0x549560

void __thiscall FUN_00549560(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [144];
  
  if ((param_2 < 0) ||
     (iVar1 = *(int *)(param_1 + 0xb7f8) * 0x1d8 + DAT_008b8594, *(int *)(iVar1 + 0x1b8) <= param_2)
     ) {
    local_95 = 0;
    local_94 = 0xffffffff;
    FUN_00452e60("Invalid entry no for add_reinforcements");
    FUN_00462a70(local_90,&local_94,&local_95);
    FUN_00452ed0();
    return;
  }
  piVar5 = (int *)(param_2 * 0x84 + *(int *)(iVar1 + 0x1b4));
  iVar1 = *piVar5 * 0x130 + param_1;
  puVar6 = (undefined4 *)(iVar1 + 0xb10);
  puVar7 = (undefined4 *)(iVar1 + 0xad0);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined4 *)(*piVar5 * 0x130 + 0xb90 + param_1) = 0;
  *(undefined4 *)(*piVar5 * 0x130 + 0xb94 + param_1) = 0;
  FUN_00507730(param_2,param_3);
  uVar2 = piVar5[1];
  if ((uVar2 & 1) == 0) {
    if (((((uVar2 & 2) != 0) || ((uVar4 = uVar2 & 0x40, uVar4 == 0 && (-1 < (char)uVar2)))) ||
        ((uVar4 != 0 && (*(int *)(param_1 + 0xbc10) == 0)))) ||
       ((uVar2 = uVar2 & 0x80, uVar2 != 0 && (*(int *)(param_1 + 0xbc10) == 1)))) {
LAB_00549660:
      *(undefined1 *)(param_1 + 0xc718) = 1;
      return;
    }
    if (((uVar4 == 0) || (*(int *)(param_1 + 0xbc10) != 1)) &&
       ((uVar2 == 0 || (*(int *)(param_1 + 0xbc10) != 0)))) {
      if (((uVar4 != 0) && (*(int *)(param_1 + 0xbc14) == 1)) ||
         ((uVar2 != 0 && (*(int *)(param_1 + 0xbc14) == 0)))) goto LAB_00549660;
      if ((uVar4 == 0) || (*(int *)(param_1 + 0xbc14) != 0)) {
        if (uVar2 == 0) {
          return;
        }
        if (*(int *)(param_1 + 0xbc14) != 1) {
          return;
        }
      }
    }
  }
  *(undefined1 *)(param_1 + 0xc719) = 1;
  return;
}


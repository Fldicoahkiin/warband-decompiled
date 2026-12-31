// Game_screen::set_active_window(int)  Windows 0x551890

/* WARNING: Removing unreachable block (ram,0x00551984) */

void __thiscall FUN_00551890(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  FUN_00456dc0(0,1);
  cVar2 = (**(code **)(**(int **)(param_1 + param_2 * 4) + 0x24))();
  if (cVar2 != '\0') {
    iVar4 = *(int *)(param_1 + 0x9c);
    while (iVar4 != 0) {
      piVar1 = *(int **)(param_1 + 0x80);
      uVar3 = (*(int *)(param_1 + 0x9c) + *(int *)(param_1 + 0x98)) - 1;
      uVar5 = uVar3 >> 2;
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      if (*(uint *)(iVar4 + 0x14) <= uVar5) {
        if (piVar1 == (int *)0x0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *piVar1;
        }
        uVar5 = uVar5 - *(int *)(iVar4 + 0x14);
      }
      if (piVar1 == (int *)0x0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *piVar1;
      }
      (**(code **)(**(int **)(param_1 +
                             *(int *)(*(int *)(*(int *)(iVar4 + 0x10) + uVar5 * 4) + (uVar3 & 3) * 4
                                     ) * 4) + 4))();
      if ((*(int *)(param_1 + 0x9c) != 0) &&
         (iVar4 = *(int *)(param_1 + 0x9c) + -1, *(int *)(param_1 + 0x9c) = iVar4, iVar4 == 0)) {
        *(undefined4 *)(param_1 + 0x98) = 0;
      }
      iVar4 = *(int *)(param_1 + 0x9c);
    }
    FUN_0045c160(0x86c2a8);
  }
  if (DAT_008b8518 != 0) {
    if (*(int *)(DAT_008b8518 + 4) != *(int *)(DAT_008b8518 + 8)) {
      *(int *)(DAT_008b8518 + 8) = *(int *)(DAT_008b8518 + 4);
    }
    DAT_008b8518 = 0;
  }
  FUN_0054f830(param_2);
  return;
}


// FUN_0059b160  Windows 0x59b160

/* WARNING: Removing unreachable block (ram,0x0059b1d6) */

void __fastcall FUN_0059b160(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x378);
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x760) == 0)) {
    piVar2 = *(int **)(param_1 + 0x1614);
    if (piVar2 != *(int **)(param_1 + 0x1618)) {
      do {
        if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)*piVar2)(1);
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 != *(int **)(param_1 + 0x1618));
    }
  }
  else {
    (**(code **)(**(int **)(iVar1 + 0x760) + 0xec))();
  }
  if (*(int *)(param_1 + 0x1614) != *(int *)(param_1 + 0x1618)) {
    *(int *)(param_1 + 0x1618) = *(int *)(param_1 + 0x1614);
  }
  return;
}


// rglContainer_widget::clear_all()  Windows 0x45c0a0

/* WARNING: Removing unreachable block (ram,0x0045c0f1) */

void __fastcall FUN_0045c0a0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x364);
  if (piVar1 != *(int **)(param_1 + 0x368)) {
    do {
      if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar1)(1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x368));
  }
  if (*(int *)(param_1 + 0x364) != *(int *)(param_1 + 0x368)) {
    *(int *)(param_1 + 0x368) = *(int *)(param_1 + 0x364);
  }
  return;
}


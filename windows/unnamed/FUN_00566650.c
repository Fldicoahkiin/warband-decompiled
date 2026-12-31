// FUN_00566650  Windows 0x566650

void __thiscall FUN_00566650(int param_1,int *param_2)

{
  int *piVar1;
  undefined1 uStack00000000;
  
  if (*param_2 == 1) {
    piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("OnUnsubscribePublishedFileResult OK ");
  }
  else if (*param_2 == 2) {
    piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("OnUnsubscribePublishedFileResult failed");
  }
  else {
    piVar1 = (int *)(**(code **)(PTR_vftable_008617a0 + 0x28))
                              ("OnUnsubscribePublishedFileResult failed with result: ");
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))(&uStack00000000);
  }
  (**(code **)(*piVar1 + 0x28))(&DAT_007bf1fc);
  *(undefined1 *)(param_1 + 0x2671) = 1;
  return;
}


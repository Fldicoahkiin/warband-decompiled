// Inventory_window::exchange_gold(int)  Windows 0x57c7d0

void __thiscall FUN_0057c7d0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 local_328 [8];
  undefined1 local_320 [144];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  piVar1 = (int *)(param_1 + 0xba4);
  *piVar1 = *piVar1 + param_2;
  if (*piVar1 < 0) {
    FUN_00452e60("ui_notification_payment_value");
    FUN_00545d10(local_290,-*(int *)(param_1 + 0xba4));
    uVar2 = FUN_00452f30();
    FUN_0045b0b0(local_320);
    uVar2 = FUN_00452f30(uVar2);
  }
  else {
    if (*(int *)(param_1 + 0xba4) < 1) {
      FUN_00452e60("ui_no_cost");
      FUN_0045b0b0(local_320);
      uVar2 = FUN_00452f30();
      FUN_00404380(local_200,0x200,uVar2);
      goto LAB_0057c8e6;
    }
    FUN_00452e60("ui_notification_payment_receive_value");
    FUN_00545d10(local_290,*(undefined4 *)(param_1 + 0xba4));
    uVar2 = FUN_00452f30();
    FUN_0045b0b0(local_320);
    uVar2 = FUN_00452f30(uVar2);
  }
  FUN_00404380(local_200,0x200,uVar2);
  FUN_00452ed0();
LAB_0057c8e6:
  FUN_00452ed0();
  FUN_00452e60(local_200);
  (**(code **)(**(int **)(param_1 + 0xb70) + 200))(local_328,local_320);
  FUN_00452ed0();
  return;
}


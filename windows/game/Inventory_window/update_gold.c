// Inventory_window::update_gold(int)  Windows 0x57c4a0

void __thiscall FUN_0057c4a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_328 [8];
  undefined1 local_320 [144];
  undefined1 local_290 [144];
  undefined1 local_200 [512];
  
  iVar1 = *(int *)(DAT_008b82a0 + 0x6e0);
  if (param_2 != 0) {
    iVar1 = *(int *)(param_1 + 0x14);
  }
  uVar2 = *(undefined4 *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x5d0 + iVar1 * 0xfc8);
  FUN_00452e60("ui_money_value");
  FUN_00545d10(local_290,uVar2);
  uVar2 = FUN_00452f30();
  FUN_0045b0b0(local_320);
  uVar2 = FUN_00452f30(uVar2);
  FUN_00404380(local_200,0x200,uVar2);
  FUN_00452ed0();
  FUN_00452ed0();
  FUN_00452e60(local_200);
  (**(code **)(**(int **)(param_1 + 0x154 + param_2 * 4) + 200))(local_328,local_320);
  FUN_00452ed0();
  return;
}


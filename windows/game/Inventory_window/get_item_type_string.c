// Inventory_window::get_item_type_string(char*, int)  Windows 0x546550

void FUN_00546550(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 local_90 [144];
  
  iVar1 = param_2 * 0xc38 + DAT_008b8554;
  *param_1 = 0;
  uVar3 = *(uint *)(iVar1 + 0xbd0) & 0xff;
  if (uVar3 == 4) {
    if ((*(uint *)(iVar1 + 0xbd0) & 0x200000) != 0) {
      FUN_00452e60("ui_polearm_no_shield");
      goto LAB_005465fe;
    }
    pcVar4 = "ui_polearm";
  }
  else {
    if (uVar3 == 3) {
      if ((*(uint *)(iVar1 + 0xbd0) & 0x200000) == 0) {
        FUN_00452e60("ui_two_handed_one_handed");
      }
      else {
        FUN_00452e60("ui_two_handed");
      }
      goto LAB_005465fe;
    }
    pcVar4 = "ui_one_handed";
  }
  FUN_00452e60(pcVar4);
LAB_005465fe:
  FUN_0045b0b0(local_90);
  uVar2 = FUN_00452f30();
  FUN_00404380(param_1,0x200,uVar2);
  FUN_00452ed0();
  return;
}


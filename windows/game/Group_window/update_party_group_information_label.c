// Group_window::update_party_group_information_label()  Windows 0x580390

void __fastcall FUN_00580390(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 local_698 [8];
  undefined1 local_690 [144];
  undefined1 local_600 [512];
  undefined1 local_400 [512];
  undefined1 local_200 [512];
  
  uVar1 = FUN_00452f30();
  FUN_00404380(local_600,0x200,uVar1);
  pcVar2 = (char *)(*(int *)(param_1 + 0x174) * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
  if (*pcVar2 == '\0') {
    FUN_004a5860(pcVar2 + 0x1b4);
  }
  uVar1 = FUN_00452f30();
  FUN_00404380(local_400,0x200,uVar1);
  FUN_00452e60("ui_party_b_group_information");
  puVar4 = local_600;
  puVar3 = local_400;
  FUN_0045b0b0(local_690);
  uVar1 = FUN_00452f30(puVar3,puVar4);
  FUN_00404380(local_200,0x200,uVar1);
  FUN_00452ed0();
  FUN_00452e60(local_200);
  (**(code **)(**(int **)(param_1 + 0x164) + 200))(local_698,local_690);
  FUN_00452ed0();
  return;
}


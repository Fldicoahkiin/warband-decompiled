// FUN_006bfe10  Windows 0x6bfe10

void FUN_006bfe10(void)

{
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_40 = *(undefined4 *)(in_stack_00000010 + 0x50);
  local_3c = *(undefined4 *)(in_stack_00000010 + 0x54);
  local_38 = *(undefined4 *)(in_stack_00000010 + 0x58);
  local_34 = *(undefined4 *)(in_stack_00000010 + 0x5c);
  local_20 = *(undefined4 *)(in_stack_00000010 + 0x90);
  local_1c = *(undefined4 *)(in_stack_00000010 + 0x94);
  local_18 = *(undefined4 *)(in_stack_00000010 + 0x98);
  local_14 = *(undefined4 *)(in_stack_00000010 + 0x9c);
  local_30 = *(undefined4 *)(in_stack_00000010 + 0x70);
  local_2c = *(undefined4 *)(in_stack_00000010 + 0x74);
  local_28 = *(undefined4 *)(in_stack_00000010 + 0x78);
  local_24 = *(undefined4 *)(in_stack_00000010 + 0x7c);
  FUN_007817e0(&local_40,in_stack_00000014,in_stack_00000018);
  local_70 = *(undefined4 *)(in_stack_00000010 + 0x60);
  local_6c = *(undefined4 *)(in_stack_00000010 + 100);
  local_68 = *(undefined4 *)(in_stack_00000010 + 0x68);
  local_64 = *(undefined4 *)(in_stack_00000010 + 0x6c);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0xa0);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0xa4);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0xa8);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0xac);
  local_60 = local_40;
  local_5c = local_3c;
  local_58 = local_38;
  local_54 = local_34;
  FUN_007817e0(&local_70,in_stack_00000014,in_stack_00000018);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0x80);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0x84);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0x88);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0x8c);
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_70 = local_30;
  local_6c = local_2c;
  local_68 = local_28;
  local_64 = local_24;
  FUN_007817e0(&local_70,in_stack_00000014,in_stack_00000018);
  *(int *)(in_stack_00000010 + 0xb8) = *(int *)(in_stack_00000010 + 0xb8) + 3;
  return;
}


// Network_manager::get_map_joined_event(MPL_event&)  Windows 0x483170

void FUN_00483170(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int local_6a4;
  undefined1 uStack_69d;
  uint local_69c;
  undefined4 local_698;
  undefined4 uStack_694;
  undefined4 local_690;
  undefined4 local_68c;
  undefined1 local_688 [1500];
  int local_ac;
  undefined1 *local_a8;
  int local_a4;
  undefined4 local_a0 [2];
  undefined8 local_98;
  undefined1 local_90 [144];
  
  local_98 = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  local_a8 = local_688;
  local_690 = 0;
  local_68c = 12000;
  local_ac = 0;
  local_a0[0] = 0;
  local_a4 = 0;
  iVar2 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0) {
    puVar3 = (uint *)(iVar2 + 0x10);
    FUN_0046cb10(local_90);
    uVar1 = FUN_00452f30(puVar3);
    FUN_0049aec0(uVar1);
    FUN_00452ed0();
  }
  local_69c = *(uint *)(iVar2 + 0x10);
  local_698 = *(undefined4 *)(iVar2 + 0x14);
  local_6a4 = local_a4 + 0x40;
  FUN_0046d550(&local_6a4);
  FUN_0046d5e0(local_a8,local_a0,&local_69c,0x40);
  local_a4 = local_a4 + 0x40;
  iVar2 = DAT_01d9a190 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if (*(char *)(iVar2 + 0x308) == '\0') {
    uStack_69d = 0;
    local_6a4 = 0;
    FUN_00565d30(&local_6a4,&uStack_69d);
  }
  local_69c = *(uint *)(iVar2 + 0x18);
  local_698 = *(undefined4 *)(iVar2 + 0x1c);
  local_6a4 = local_a4 + 0x40;
  FUN_0046d550(&local_6a4);
  FUN_0046d5e0(local_a8,local_a0,&local_69c,0x40);
  local_a4 = local_a4 + 0x40;
  local_6a4 = 0;
  uStack_694 = 0x20;
  FUN_0046dc10(&DAT_01d9a194,&uStack_694,&local_6a4);
  local_69c = (uint)(ushort)DAT_01d9a1a0;
  uStack_694 = 0;
  local_6a4 = 0x10;
  FUN_0046db60(&local_69c,&local_6a4,&uStack_694);
  local_69c = DAT_00dd9db0;
  FUN_0046dc10(&local_69c,&DAT_0087c320,&DAT_0080dad0);
  local_69c = DAT_00dd9dc4;
  FUN_0046dc10(&local_69c,&DAT_0087c320,&DAT_0080dad0);
  FUN_0047d1b0(&local_690);
  if (local_ac != 0) {
    FUN_00624159(local_ac);
  }
  return;
}


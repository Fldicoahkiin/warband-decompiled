// Network_manager::get_map_info_event(MPL_event&, int const&, unsigned int const&, int const&, int const&, int const&, rglString const&)  Windows 0x482990

void FUN_00482990(int param_1,ushort *param_2,undefined4 param_3,ushort *param_4,uint *param_5,
                 uint *param_6,undefined4 param_7)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_6a4;
  undefined1 uStack_69d;
  undefined4 local_69c;
  undefined4 local_698;
  uint local_694 [3];
  undefined1 local_688 [1500];
  int local_ac;
  undefined1 *local_a8;
  int local_a4;
  undefined4 local_a0 [2];
  undefined8 local_98;
  undefined1 local_90 [144];
  
  local_98 = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  local_6a4 = (uint)*param_2;
  local_a8 = local_688;
  local_694[1] = 0;
  local_694[2] = 12000;
  local_ac = 0;
  local_a0[0] = 0;
  local_a4 = 0;
  local_694[0] = 0;
  local_69c = 0x10;
  FUN_0046db60(&local_6a4,&local_69c,local_694);
  iVar2 = *(int *)param_2 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0x14) == 0) {
    puVar3 = (undefined4 *)(iVar2 + 0x10);
    FUN_0046cb10(local_90);
    uVar1 = FUN_00452f30(puVar3);
    FUN_0049aec0(uVar1);
    FUN_00452ed0();
  }
  local_69c = *(undefined4 *)(iVar2 + 0x10);
  local_698 = *(undefined4 *)(iVar2 + 0x14);
  local_6a4 = local_a4 + 0x40;
  FUN_0046d550(&local_6a4);
  FUN_0046d5e0(local_a8,local_a0,&local_69c,0x40);
  local_a4 = local_a4 + 0x40;
  iVar2 = *(int *)param_2 * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
  if (*(char *)(iVar2 + 0x308) == '\0') {
    uStack_69d = 0;
    local_6a4 = 0;
    FUN_00565d30(&local_6a4,&uStack_69d);
  }
  local_69c = *(undefined4 *)(iVar2 + 0x18);
  local_698 = *(undefined4 *)(iVar2 + 0x1c);
  local_6a4 = local_a4 + 0x40;
  FUN_0046d550(&local_6a4);
  FUN_0046d5e0(local_a8,local_a0,&local_69c,0x40);
  local_a4 = local_a4 + 0x40;
  local_6a4 = 0;
  local_69c = 0x20;
  FUN_0046dc10(param_3,&local_69c,&local_6a4);
  local_694[0] = (uint)*param_4;
  local_6a4 = 0;
  local_69c = 0x10;
  FUN_0046db60(local_694,&local_69c,&local_6a4);
  local_6a4 = *param_5;
  FUN_0046dc10(&local_6a4,&DAT_0087c320,&DAT_0080dad0);
  local_6a4 = *param_6;
  FUN_0046dc10(&local_6a4,&DAT_0087c320,&DAT_0080dad0);
  FUN_00488930(*(int *)(DAT_008b82a0 + 0x14144) + 0x20 + *(int *)param_2 * 0x38b0,&DAT_0080daa8);
  FUN_00488930(param_7,&DAT_0080dab0);
  FUN_0047d1b0(local_694 + 1);
  if (local_ac != 0) {
    FUN_00624159(local_ac);
  }
  return;
}


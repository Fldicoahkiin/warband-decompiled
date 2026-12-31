// Server_network::process_drop_item_event(int const&)  Windows 0x48c7a0

void FUN_0048c7a0(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_1;
  uVar1 = *param_1;
  if ((((-1 < (int)uVar1) && ((int)uVar1 < *(int *)(DAT_008b829c + 8))) &&
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4) + 4 +
               (uVar1 & 0xf) * 0x6200) != 0)) &&
     ((iVar3 = (uVar1 & 0xf) * 0x6200 + *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar1 >> 4) * 4),
      *(int *)(iVar3 + 0x30) == 1 && (*(int *)(iVar3 + 0x28) == 0)))) {
    param_1 = (uint *)0x0;
    iVar3 = FUN_0049f2c0(&param_1);
    if (iVar3 < 0) {
      param_1 = (uint *)0x1;
      iVar3 = FUN_0049f2c0(&param_1);
      if (iVar3 < 0) {
        return;
      }
      local_4 = 0xffffffff;
      param_1 = (uint *)0x1;
      local_8 = FUN_0049f2c0(&param_1);
      FUN_004d45f0(&local_8,&local_4);
      FUN_004b4a20();
      FUN_004cec30();
      bVar4 = *puVar2 == *(uint *)(DAT_008b829c + 0x94);
    }
    else {
      local_8 = 0xffffffff;
      param_1 = (uint *)0x0;
      local_4 = FUN_0049f2c0(&param_1);
      FUN_004d45f0(&local_4,&local_8);
      FUN_004b4a20();
      FUN_004cec30();
      bVar4 = *puVar2 == *(uint *)(DAT_008b829c + 0x94);
    }
    if (bVar4) {
      FUN_00491840();
    }
  }
  return;
}


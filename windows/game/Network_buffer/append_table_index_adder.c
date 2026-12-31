// Network_buffer::append_table_index_adder(int const&)  Windows 0x46d930

void __thiscall FUN_0046d930(int param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar2 = param_2;
  iVar4 = 5;
  for (uVar3 = *param_2; 0xf < uVar3; uVar3 = uVar3 >> 4) {
    iVar4 = iVar4 + 5;
  }
  param_2 = (uint *)(*(int *)(param_1 + 0x5ec) + iVar4);
  FUN_0046d550(&param_2);
  uVar3 = *puVar2;
  local_8 = 1;
  local_4 = 0;
  local_10 = 4;
  iVar1 = param_1 + 0x5f0;
  param_2 = (uint *)uVar3;
  do {
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,&param_2,&local_10);
    uVar3 = uVar3 >> 4;
    if (uVar3 == 0) {
      param_2 = (uint *)0x1;
      FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_4,&param_2);
      *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar4;
      return;
    }
    local_c = 1;
    param_2 = (uint *)uVar3;
    FUN_0046d6b0(*(undefined4 *)(param_1 + 0x5e8),iVar1,&local_8,&local_c);
  } while (uVar3 != 0);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar4;
  return;
}


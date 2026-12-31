// Network_buffer::append_string(rglString const&, int const&)  Windows 0x488930

void __thiscall FUN_00488930(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint local_9c [3];
  undefined1 local_90 [12];
  uint local_84;
  
  if ((int)*(uint *)(param_2 + 0xc) < *param_3) {
    local_9c[0] = *(uint *)(param_2 + 0xc) & 0xffff;
    local_9c[2] = 0;
    local_9c[1] = 0x10;
    FUN_0046db60(local_9c,local_9c + 1,local_9c + 2);
    iVar1 = *(int *)(param_2 + 0xc) * 8;
    local_9c[0] = *(int *)(param_1 + 0x5ec) + iVar1;
    FUN_0046d550(local_9c);
    uVar2 = FUN_00452f30(iVar1);
    FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,uVar2);
    *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar1;
    return;
  }
  local_9c[0] = *param_3 - 1;
  local_9c[1] = 0;
  FUN_00453c40(local_90,local_9c + 1,local_9c);
  local_9c[2] = local_84 & 0xffff;
  local_9c[0] = 0;
  local_9c[1] = 0x10;
  FUN_0046db60(local_9c + 2,local_9c + 1,local_9c);
  iVar1 = local_84 * 8;
  local_9c[0] = *(int *)(param_1 + 0x5ec) + iVar1;
  FUN_0046d550(local_9c);
  uVar2 = FUN_00452f30(iVar1);
  FUN_0046d5e0(*(undefined4 *)(param_1 + 0x5e8),param_1 + 0x5f0,uVar2);
  *(int *)(param_1 + 0x5ec) = *(int *)(param_1 + 0x5ec) + iVar1;
  FUN_00452ed0();
  return;
}


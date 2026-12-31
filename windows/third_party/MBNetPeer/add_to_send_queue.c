// MBNetPeer::add_to_send_queue(Network_buffer const&)  Windows 0x498790

void __thiscall FUN_00498790(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_2 + 0x5e8);
  param_2 = (uint)((*(uint *)(param_2 + 0x5ec) & 7) != 0) + ((int)*(uint *)(param_2 + 0x5ec) >> 3);
  FUN_004746d0(*puVar1,&param_2);
  *(int *)(param_1 + 0x7810) = *(int *)(param_1 + 0x7810) + 1;
  return;
}


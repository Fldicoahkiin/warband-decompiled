// MPL_event::append_buffer(Network_buffer const&)  Windows 0x47d1b0

void __thiscall FUN_0047d1b0(int param_1,int param_2)

{
  FUN_0046d5e0(param_1 + 0x10,param_1 + 0xc,*(undefined4 *)(param_2 + 0x5e8),
               *(undefined4 *)(param_2 + 0x5ec));
  *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + *(int *)(param_2 + 0x5ec);
  return;
}


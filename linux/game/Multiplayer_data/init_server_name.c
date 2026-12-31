// Multiplayer_data::init_server_name()  Linux 0xe8ba40

/* Multiplayer_data::init_server_name() */

void __thiscall Multiplayer_data::init_server_name(Multiplayer_data *this)

{
  uint uVar1;
  long in_FS_OFFSET;
  int local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0xfdb374) == 0) {
    rglString::operator=((rglString *)(this + 0xfdb360),"Server");
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar1 = vc_rand_seed >> 0x10 & 0x7fff;
    local_14 = uVar1 + (uint)((ulong)((long)(int)uVar1 * 0x68de3af) >> 0x28) * -9999 + 1;
    rglString::append((rglString *)(this + 0xfdb360),&local_14);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


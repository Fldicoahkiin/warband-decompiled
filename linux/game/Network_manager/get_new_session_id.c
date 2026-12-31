// Network_manager::get_new_session_id() const  Linux 0x1021870

/* Network_manager::get_new_session_id() const */

int Network_manager::get_new_session_id(void)

{
  uint uVar1;
  
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  uVar1 = vc_rand_seed >> 0x10 & 0x7fff;
  return uVar1 + (uint)((ulong)((long)(int)uVar1 * 0x10624dd3) >> 0x28) * -4000 + 1;
}


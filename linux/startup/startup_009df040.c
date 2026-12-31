// _INIT_32  Linux 0x9df040

void _INIT_32(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c2260);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c2260,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


// _INIT_46  Linux 0x9df2e0

void _INIT_46(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020fcc1c);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020fcc1c,&DAT_019dba08);
  DAT_020fcc18 = Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


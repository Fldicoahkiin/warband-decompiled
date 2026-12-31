// _INIT_80  Linux 0x9e2170

void _INIT_80(void)

{
  std::ios_base::Init::Init((Init *)&DAT_044df114);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044df114,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


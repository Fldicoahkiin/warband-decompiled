// _INIT_64  Linux 0x9e1e00

void _INIT_64(void)

{
  std::ios_base::Init::Init((Init *)&DAT_044df081);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044df081,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


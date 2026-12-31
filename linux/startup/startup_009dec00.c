// _INIT_11  Linux 0x9dec00

void _INIT_11(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c19ec);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c19ec,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


// _INIT_12  Linux 0x9dec30

void _INIT_12(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c19ed);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c19ed,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


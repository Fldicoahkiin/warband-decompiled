// _INIT_16  Linux 0x9decf0

void _INIT_16(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c1a31);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c1a31,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


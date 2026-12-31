// _INIT_47  Linux 0x9df320

void _INIT_47(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020fcc24);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020fcc24,&DAT_019dba08);
  DAT_020fcc20 = Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


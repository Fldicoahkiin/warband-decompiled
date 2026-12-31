// _INIT_26  Linux 0x9def20

void _INIT_26(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c224d);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c224d,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


// _INIT_24  Linux 0x9dee70

void _INIT_24(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c1a88);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c1a88,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  DAT_020c1a4c = 0x3f800000;
  rgl_debug_vector = 0;
  DAT_020c1a44 = 0;
  DAT_020c1a48 = 0;
  return;
}


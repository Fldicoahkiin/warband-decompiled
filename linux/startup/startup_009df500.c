// _INIT_52  Linux 0x9df500

void _INIT_52(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020fd0fc);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020fd0fc,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


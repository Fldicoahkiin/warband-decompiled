// _INIT_68  Linux 0x9e1ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_68(void)

{
  std::ios_base::Init::Init((Init *)&DAT_044df0b0);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044df0b0,&DAT_019dba08);
  DAT_044df0ac = (undefined4)_DAT_019dc750;
  DAT_044df0a8 = (undefined4)_DAT_019dc760;
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  return;
}


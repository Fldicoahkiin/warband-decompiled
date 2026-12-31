// _INIT_7  Linux 0x9dead0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_7(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c19e8);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c19e8,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  DAT_020c19c2 = 0;
  _DAT_020c19e0 = 0;
  _DAT_020c19d8 = 0;
  DAT_020c19d0 = 0;
  DAT_020c19cc = 0;
  _DAT_020c19c4 = 0;
  tga_loader_ = 0;
  _DAT_020c19c8 = 0;
  __cxa_atexit(rglTGA_loader::~rglTGA_loader,&tga_loader_,&DAT_019dba08);
  return;
}


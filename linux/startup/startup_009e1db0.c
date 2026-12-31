// _INIT_63  Linux 0x9e1db0

void _INIT_63(void)

{
  std::ios_base::Init::Init((Init *)&DAT_044df080);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044df080,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  Network_manager::Network_manager((Network_manager *)&network_manager);
  __cxa_atexit(Network_manager::~Network_manager,&network_manager,&DAT_019dba08);
  return;
}


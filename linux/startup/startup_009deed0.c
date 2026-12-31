// _INIT_25  Linux 0x9deed0

void _INIT_25(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c224c);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c224c,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  rglResource_manager::rglResource_manager((rglResource_manager *)rgl_rm);
  __cxa_atexit(rglResource_manager::~rglResource_manager,rgl_rm,&DAT_019dba08);
  return;
}


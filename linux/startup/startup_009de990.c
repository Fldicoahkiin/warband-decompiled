// _INIT_1  Linux 0x9de990

void _INIT_1(void)

{
  std::ios_base::Init::Init((Init *)&DAT_020c19b8);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_020c19b8,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  rglWindow_manager::rglWindow_manager((rglWindow_manager *)&rgl_window_manager);
  __cxa_atexit(rglWindow_manager::~rglWindow_manager,&rgl_window_manager,&DAT_019dba08);
  return;
}


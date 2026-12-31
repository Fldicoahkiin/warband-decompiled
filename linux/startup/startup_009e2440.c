// _INIT_95  Linux 0x9e2440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_95(void)

{
  std::ios_base::Init::Init((Init *)&DAT_044df271);
  __cxa_atexit(std::ios_base::Init::~Init,&DAT_044df271,&DAT_019dba08);
  Network_common::get_num_bits_required_for_unsigned_amount(0xfa);
  image_loading_memory_pool_sizes._8_4_ = 0;
  image_loading_memory_pool_sizes._16_8_ = 0;
  image_loading_memory_pool_sizes._40_8_ = 0;
  image_loading_memory_pool_sizes._24_8_ = 0x44df228;
  image_loading_memory_pool_sizes._32_8_ = 0x44df228;
  __cxa_atexit(std::
               map<unsigned_char*,int,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
               ::~map,image_loading_memory_pool_sizes,&DAT_019dba08);
  image_loading_memory_pool_elements = 0;
  DAT_044df208 = 0;
  _DAT_044df210 = 0;
  __cxa_atexit(std::vector<unsigned_char*,std::allocator<unsigned_char*>>::~vector,
               &image_loading_memory_pool_elements,&DAT_019dba08);
  __cxa_atexit(rglCritical_section::~rglCritical_section,memory_pool_cs,&DAT_019dba08);
  return;
}


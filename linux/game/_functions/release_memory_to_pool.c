// release_memory_to_pool(unsigned char*)  Linux 0x10ef890

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* release_memory_to_pool(unsigned char*) */

void release_memory_to_pool(uchar *param_1)

{
  uchar *local_10;
  
  local_10 = param_1;
  rglCritical_section::enter((rglCritical_section *)memory_pool_cs,true);
  if (DAT_044df208 == _DAT_044df210) {
                    /* try { // try from 010ef8fa to 010ef8fe has its CatchHandler @ 010ef901 */
    std::vector<unsigned_char*,std::allocator<unsigned_char*>>::
    _M_emplace_back_aux<unsigned_char*const&>
              ((vector<unsigned_char*,std::allocator<unsigned_char*>> *)
               &image_loading_memory_pool_elements,&local_10);
  }
  else {
    if (DAT_044df208 != (undefined8 *)0x0) {
      *DAT_044df208 = local_10;
    }
    DAT_044df208 = DAT_044df208 + 1;
  }
  rglCritical_section::leave((rglCritical_section *)memory_pool_cs,true);
  return;
}


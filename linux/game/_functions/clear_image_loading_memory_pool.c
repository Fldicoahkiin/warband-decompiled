// clear_image_loading_memory_pool()  Linux 0x10efaf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* clear_image_loading_memory_pool() */

void clear_image_loading_memory_pool(void)

{
  undefined8 *puVar1;
  
  rglCritical_section::enter((rglCritical_section *)memory_pool_cs,true);
  puVar1 = image_loading_memory_pool_elements;
  if (image_loading_memory_pool_elements != DAT_044df208) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete__((void *)*puVar1);
      }
      puVar1 = puVar1 + 1;
    } while (DAT_044df208 != puVar1);
    DAT_044df208 = image_loading_memory_pool_elements;
  }
  std::
  _Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
  ::_M_erase((_Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
              *)image_loading_memory_pool_sizes,
             (_Rb_tree_node *)image_loading_memory_pool_sizes._16_8_);
  image_loading_memory_pool_sizes._16_8_ = 0;
  image_loading_memory_pool_sizes._24_8_ = 0x44df228;
  image_loading_memory_pool_sizes._32_8_ = 0x44df228;
  image_loading_memory_pool_sizes._40_8_ = 0;
  DAT_044df270 = 0;
  rglCritical_section::leave((rglCritical_section *)memory_pool_cs,true);
  return;
}


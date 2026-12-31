// get_memory_from_pool(int)  Linux 0x10f14b0

/* get_memory_from_pool(int) */

void * get_memory_from_pool(int param_1)

{
  long *plVar1;
  ulong *__src;
  void *pvVar2;
  long lVar3;
  long lVar4;
  uchar *puVar5;
  uchar *puVar6;
  ulong *__dest;
  long lVar7;
  long in_FS_OFFSET;
  undefined1 local_4a;
  undefined1 local_49;
  void **local_48 [2];
  void **local_38 [2];
  void *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)memory_pool_cs,true);
  if (DAT_044df270 == '\0') {
    DAT_044df270 = '\x01';
                    /* try { // try from 010f166b to 010f168f has its CatchHandler @ 010f16ae */
    puVar5 = (uchar *)get_memory_from_pool(0x1000000);
    puVar6 = (uchar *)get_memory_from_pool(0x2000000);
    release_memory_to_pool(puVar5);
    release_memory_to_pool(puVar6);
  }
  __dest = image_loading_memory_pool_elements;
  if (image_loading_memory_pool_elements != DAT_044df208) {
    do {
      local_28 = (void *)*__dest;
      lVar3 = 0x44df228;
      lVar4 = lVar3;
      lVar7 = image_loading_memory_pool_sizes._16_8_;
      if (image_loading_memory_pool_sizes._16_8_ == 0) {
LAB_010f1549:
        local_48[0] = &local_28;
                    /* try { // try from 010f1565 to 010f15c5 has its CatchHandler @ 010f16ae */
        lVar3 = std::
                _Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
                ::
                _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<unsigned_char*const&>,std::tuple<>>
                          (image_loading_memory_pool_sizes,lVar3,&DAT_01442dc0,local_48,&local_4a);
      }
      else {
        do {
          while (lVar3 = lVar7, *(void **)(lVar3 + 0x20) < local_28) {
            plVar1 = (long *)(lVar3 + 0x18);
            lVar3 = lVar4;
            lVar7 = *plVar1;
            if (*plVar1 == 0) goto LAB_010f153b;
          }
          lVar4 = lVar3;
          lVar7 = *(long *)(lVar3 + 0x10);
        } while (*(long *)(lVar3 + 0x10) != 0);
LAB_010f153b:
        if ((lVar3 == 0x44df228) || (local_28 < *(void **)(lVar3 + 0x20))) goto LAB_010f1549;
      }
      if (param_1 < *(int *)(lVar3 + 0x28)) {
        __src = __dest + 1;
        if ((DAT_044df208 != __src) && ((long)DAT_044df208 - (long)__src >> 3 != 0)) {
          memmove(__dest,__src,(long)DAT_044df208 - (long)__src);
        }
        DAT_044df208 = DAT_044df208 + -1;
        goto LAB_010f1634;
      }
      __dest = __dest + 1;
    } while (DAT_044df208 != __dest);
  }
  local_28 = operator_new__((long)param_1);
  lVar4 = image_loading_memory_pool_sizes._16_8_;
  lVar3 = 0x44df228;
  if (image_loading_memory_pool_sizes._16_8_ == 0) {
    lVar7 = 0x44df228;
  }
  else {
    do {
      while (lVar7 = lVar4, *(void **)(lVar7 + 0x20) < local_28) {
        plVar1 = (long *)(lVar7 + 0x18);
        lVar4 = *plVar1;
        lVar7 = lVar3;
        if (*plVar1 == 0) goto LAB_010f15eb;
      }
      lVar4 = *(long *)(lVar7 + 0x10);
      lVar3 = lVar7;
    } while (*(long *)(lVar7 + 0x10) != 0);
LAB_010f15eb:
    if ((lVar7 != 0x44df228) && (*(void **)(lVar7 + 0x20) <= local_28)) goto LAB_010f15fd;
  }
  local_38[0] = &local_28;
  lVar7 = std::
          _Rb_tree<unsigned_char*,std::pair<unsigned_char*const,int>,std::_Select1st<std::pair<unsigned_char*const,int>>,std::less<unsigned_char*>,std::allocator<std::pair<unsigned_char*const,int>>>
          ::
          _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<unsigned_char*const&>,std::tuple<>>
                    (image_loading_memory_pool_sizes,lVar7,&DAT_01442dc0,local_38,&local_49);
LAB_010f15fd:
  *(int *)(lVar7 + 0x28) = param_1;
LAB_010f1634:
  pvVar2 = local_28;
  rglCritical_section::leave((rglCritical_section *)memory_pool_cs,true);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return pvVar2;
}


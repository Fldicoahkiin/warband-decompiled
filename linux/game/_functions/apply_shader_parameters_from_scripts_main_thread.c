// apply_shader_parameters_from_scripts_main_thread()  Linux 0x10e1350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* apply_shader_parameters_from_scripts_main_thread() */

void apply_shader_parameters_from_scripts_main_thread(void)

{
  long lVar1;
  long in_FS_OFFSET;
  _Rb_tree_node *local_88;
  long local_80;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  *local_78;
  _Rb_tree_node *local_68;
  long local_60;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
  *local_58;
  _Rb_tree_node *local_48;
  long local_40;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
  *local_38;
  _Rb_tree_node *local_28;
  long local_20;
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  *local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
  local_78 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
              *)(rgl_renderer + 0xc9f8);
  local_88 = (_Rb_tree_node *)rgl_renderer._51720_8_;
  local_80 = rgl_renderer._51736_8_;
  if (rgl_renderer._51720_8_ == 0) {
    local_80 = 0;
  }
  else {
    lVar1 = *(long *)(rgl_renderer._51736_8_ + 0x10);
    *(undefined8 *)(rgl_renderer._51720_8_ + 8) = 0;
    if (lVar1 != 0) {
      local_80 = lVar1;
    }
  }
  rgl_renderer._51720_8_ = 0;
  rgl_renderer._51728_8_ = 0x449d5c0;
  rgl_renderer._51736_8_ = 0x449d5c0;
  rgl_renderer._51744_8_ = 0;
  if (rgl_renderer._51472_8_ != 0) {
                    /* try { // try from 010e13fc to 010e1400 has its CatchHandler @ 010e17da */
    rgl_renderer._51720_8_ =
         std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
         ::
         _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>::_Reuse_or_alloc_node>
                   ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
                     *)(rgl_renderer + 0xc9f8),(_Rb_tree_node *)rgl_renderer._51472_8_,
                    (_Rb_tree_node *)(rgl_renderer + 0xca00),(_Reuse_or_alloc_node *)&local_88);
    rgl_renderer._51728_8_ = rgl_renderer._51720_8_;
    while (rgl_renderer._51736_8_ = rgl_renderer._51720_8_,
          *(_Rb_tree_node **)(rgl_renderer._51728_8_ + 0x10) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51728_8_ = *(_Rb_tree_node **)(rgl_renderer._51728_8_ + 0x10);
    }
    while (*(_Rb_tree_node **)(rgl_renderer._51736_8_ + 0x18) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51736_8_ = *(_Rb_tree_node **)(rgl_renderer._51736_8_ + 0x18);
    }
    rgl_renderer._51744_8_ = rgl_renderer._51496_8_;
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,int>,std::_Select1st<std::pair<std::__cxx11::string_const,int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,int>>>
  ::_M_erase(local_78,local_88);
  local_58 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
              *)(rgl_renderer + 0xca28);
  local_68 = (_Rb_tree_node *)rgl_renderer._51768_8_;
  local_60 = rgl_renderer._51784_8_;
  if (rgl_renderer._51768_8_ == 0) {
    local_60 = 0;
  }
  else {
    lVar1 = *(long *)(rgl_renderer._51784_8_ + 0x10);
    *(undefined8 *)(rgl_renderer._51768_8_ + 8) = 0;
    if (lVar1 != 0) {
      local_60 = lVar1;
    }
  }
  rgl_renderer._51768_8_ = 0;
  rgl_renderer._51776_8_ = 0x449d5f0;
  rgl_renderer._51784_8_ = 0x449d5f0;
  rgl_renderer._51792_8_ = 0;
  if (rgl_renderer._51520_8_ != 0) {
                    /* try { // try from 010e14e5 to 010e14e9 has its CatchHandler @ 010e1816 */
    rgl_renderer._51768_8_ =
         std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
         ::
         _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>::_Reuse_or_alloc_node>
                   ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
                     *)(rgl_renderer + 0xca28),(_Rb_tree_node *)rgl_renderer._51520_8_,
                    (_Rb_tree_node *)(rgl_renderer + 0xca30),(_Reuse_or_alloc_node *)&local_68);
    rgl_renderer._51776_8_ = rgl_renderer._51768_8_;
    while (rgl_renderer._51784_8_ = rgl_renderer._51768_8_,
          *(_Rb_tree_node **)(rgl_renderer._51776_8_ + 0x10) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51776_8_ = *(_Rb_tree_node **)(rgl_renderer._51776_8_ + 0x10);
    }
    while (*(_Rb_tree_node **)(rgl_renderer._51784_8_ + 0x18) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51784_8_ = *(_Rb_tree_node **)(rgl_renderer._51784_8_ + 0x18);
    }
    rgl_renderer._51792_8_ = rgl_renderer._51544_8_;
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,float>,std::_Select1st<std::pair<std::__cxx11::string_const,float>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,float>>>
  ::_M_erase(local_58,local_68);
  local_38 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
              *)(rgl_renderer + 0xca58);
  local_48 = (_Rb_tree_node *)rgl_renderer._51816_8_;
  local_40 = rgl_renderer._51832_8_;
  if (rgl_renderer._51816_8_ == 0) {
    local_40 = 0;
  }
  else {
    lVar1 = *(long *)(rgl_renderer._51832_8_ + 0x10);
    *(undefined8 *)(rgl_renderer._51816_8_ + 8) = 0;
    if (lVar1 != 0) {
      local_40 = lVar1;
    }
  }
  rgl_renderer._51816_8_ = 0;
  rgl_renderer._51824_8_ = 0x449d620;
  rgl_renderer._51832_8_ = 0x449d620;
  rgl_renderer._51840_8_ = 0;
  if (rgl_renderer._51568_8_ != 0) {
                    /* try { // try from 010e15d6 to 010e15da has its CatchHandler @ 010e1802 */
    rgl_renderer._51816_8_ =
         std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
         ::
         _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>::_Reuse_or_alloc_node>
                   ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
                     *)(rgl_renderer + 0xca58),(_Rb_tree_node *)rgl_renderer._51568_8_,
                    (_Rb_tree_node *)(rgl_renderer + 0xca60),(_Reuse_or_alloc_node *)&local_48);
    rgl_renderer._51824_8_ = rgl_renderer._51816_8_;
    while (rgl_renderer._51832_8_ = rgl_renderer._51816_8_,
          *(_Rb_tree_node **)(rgl_renderer._51824_8_ + 0x10) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51824_8_ = *(_Rb_tree_node **)(rgl_renderer._51824_8_ + 0x10);
    }
    while (*(_Rb_tree_node **)(rgl_renderer._51832_8_ + 0x18) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51832_8_ = *(_Rb_tree_node **)(rgl_renderer._51832_8_ + 0x18);
    }
    rgl_renderer._51840_8_ = rgl_renderer._51592_8_;
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglVec3>,std::_Select1st<std::pair<std::__cxx11::string_const,rglVec3>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglVec3>>>
  ::_M_erase(local_38,local_48);
  local_18 = (_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
              *)(rgl_renderer + 0xca88);
  local_28 = (_Rb_tree_node *)rgl_renderer._51864_8_;
  local_20 = rgl_renderer._51880_8_;
  if (rgl_renderer._51864_8_ == 0) {
    local_20 = 0;
  }
  else {
    lVar1 = *(long *)(rgl_renderer._51880_8_ + 0x10);
    *(undefined8 *)(rgl_renderer._51864_8_ + 8) = 0;
    if (lVar1 != 0) {
      local_20 = lVar1;
    }
  }
  rgl_renderer._51864_8_ = 0;
  rgl_renderer._51872_8_ = 0x449d650;
  rgl_renderer._51880_8_ = 0x449d650;
  rgl_renderer._51888_8_ = 0;
  if (rgl_renderer._51616_8_ != 0) {
                    /* try { // try from 010e16c6 to 010e16ca has its CatchHandler @ 010e182f */
    rgl_renderer._51864_8_ =
         std::
         _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
         ::
         _M_copy<std::_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>::_Reuse_or_alloc_node>
                   ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
                     *)(rgl_renderer + 0xca88),(_Rb_tree_node *)rgl_renderer._51616_8_,
                    (_Rb_tree_node *)(rgl_renderer + 0xca90),(_Reuse_or_alloc_node *)&local_28);
    rgl_renderer._51872_8_ = rgl_renderer._51864_8_;
    while (rgl_renderer._51880_8_ = rgl_renderer._51864_8_,
          *(_Rb_tree_node **)(rgl_renderer._51872_8_ + 0x10) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51872_8_ = *(_Rb_tree_node **)(rgl_renderer._51872_8_ + 0x10);
    }
    while (*(_Rb_tree_node **)(rgl_renderer._51880_8_ + 0x18) != (_Rb_tree_node *)0x0) {
      rgl_renderer._51880_8_ = *(_Rb_tree_node **)(rgl_renderer._51880_8_ + 0x18);
    }
    rgl_renderer._51888_8_ = rgl_renderer._51640_8_;
  }
  std::
  _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,rglMatrix_frame>,std::_Select1st<std::pair<std::__cxx11::string_const,rglMatrix_frame>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,rglMatrix_frame>>>
  ::_M_erase(local_18,local_28);
  rglCritical_section::leave((rglCritical_section *)(rgl_renderer + 0xc9c0),true);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


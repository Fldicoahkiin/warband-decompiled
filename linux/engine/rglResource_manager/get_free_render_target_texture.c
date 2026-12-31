// rglResource_manager::get_free_render_target_texture(int, int, _D3DFORMAT, int, int, _D3DMULTISAMPLE_TYPE)  Linux 0xe40af0

/* rglResource_manager::get_free_render_target_texture(int, int, _D3DFORMAT, int, int,
   _D3DMULTISAMPLE_TYPE) */

rglTexture * __thiscall
rglResource_manager::get_free_render_target_texture
          (rglResource_manager *this,int param_1,int param_2,int param_4,int param_5,int param_6,
          int param_7)

{
  rglTexture *prVar1;
  rglTexture *prVar2;
  undefined8 *puVar3;
  _List_node_base *p_Var4;
  long lVar5;
  long in_FS_OFFSET;
  rglTexture *local_48;
  long local_40;
  
  puVar3 = *(undefined8 **)(this + 0x490);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = (rglTexture *)0x0;
  if (puVar3 != *(undefined8 **)(this + 0x498)) {
    do {
      prVar1 = (rglTexture *)*puVar3;
      prVar2 = local_48;
      if (((((*(int *)(prVar1 + 0xb4) == param_5) && (*(int *)(prVar1 + 200) == param_6)) &&
           (*(int *)(prVar1 + 0xcc) == param_4)) &&
          ((*(int *)(prVar1 + 0xa0) == 0 && (*(int *)(prVar1 + 0xc0) == param_1)))) &&
         ((*(int *)(prVar1 + 0xc4) == param_2 &&
          ((*(int *)(prVar1 + 0xd4) == param_7 &&
           (*(undefined4 *)(prVar1 + 0xa0) = 1, prVar2 = prVar1, prVar1[0xac] == (rglTexture)0x0))))
         )) {
        rglTexture::restore(prVar1);
        prVar2 = (rglTexture *)*puVar3;
      }
      local_48 = prVar2;
      if (local_48 != (rglTexture *)0x0) goto LAB_00e40b59;
      puVar3 = puVar3 + 1;
    } while (*(undefined8 **)(this + 0x498) != puVar3);
  }
  local_48 = (rglTexture *)0x0;
  puVar3 = operator_new__(0x120);
  *puVar3 = 1;
  puVar3[1] = &PTR__rglResource_01417340;
                    /* try { // try from 00e40c1d to 00e40c21 has its CatchHandler @ 00e40e76 */
  rglString::rglString((rglString *)(puVar3 + 2));
  *(undefined4 *)(puVar3 + 0x15) = 0;
  *(undefined4 *)((long)puVar3 + 0xac) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x16) = 0;
  puVar3[1] = &PTR__rglTexture_0141c100;
  *(undefined1 *)((long)puVar3 + 0xb4) = 0;
  *(undefined4 *)(puVar3 + 0x17) = 0xffffffff;
  local_48 = (rglTexture *)(puVar3 + 1);
  *(undefined4 *)((long)puVar3 + 0xbc) = 0;
  puVar3[0x1c] = 0;
  *(undefined4 *)(puVar3 + 0x1d) = 0xffffffff;
  *(undefined4 *)((long)puVar3 + 0xec) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x1e) = 0xffffffff;
  *(undefined4 *)((long)puVar3 + 0xc4) = 0;
  *(undefined4 *)(puVar3 + 0x19) = 0x80;
  *(undefined4 *)((long)puVar3 + 0xcc) = 0x80;
  *(undefined4 *)(puVar3 + 0x1b) = 0;
  *(undefined4 *)((long)puVar3 + 0xd4) = 0;
  *(undefined4 *)((long)puVar3 + 0x114) = 0;
  *(undefined4 *)(puVar3 + 0x23) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x1a) = 0;
  *(undefined4 *)((long)puVar3 + 0xdc) = 0;
  *(undefined4 *)((long)puVar3 + 0xfc) = 0;
  *(undefined4 *)(puVar3 + 0x20) = 0;
  puVar3[0x21] = 0;
  *(undefined4 *)((long)puVar3 + 0xf4) = 0;
  *(undefined4 *)(puVar3 + 0x18) = 0;
  *(undefined1 *)(puVar3 + 0x1f) = 0;
  rglString::operator=((rglString *)(puVar3 + 2),"render_target");
  prVar1 = local_48;
  *(int *)(local_48 + 0xc4) = param_2;
  *(int *)(local_48 + 0xb4) = param_5;
  *(int *)(local_48 + 200) = param_6;
  *(int *)(local_48 + 0xc0) = param_1;
  *(int *)(local_48 + 0xcc) = param_4;
  *(int *)(local_48 + 0xd4) = param_7;
  p_Var4 = ::operator_new(0x18);
  *(undefined8 *)p_Var4 = 0;
  *(undefined8 *)(p_Var4 + 8) = 0;
  *(rglTexture **)(p_Var4 + 0x10) = prVar1;
  std::__detail::_List_node_base::_M_hook(p_Var4);
  *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
  puVar3 = *(undefined8 **)(this + 0x480);
  if (puVar3 == *(undefined8 **)(this + 0x488)) {
    std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
              ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x478),&local_48);
  }
  else {
    lVar5 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = local_48;
      lVar5 = *(long *)(this + 0x480);
    }
    *(long *)(this + 0x480) = lVar5 + 8;
  }
  *(undefined4 *)(local_48 + 0xa0) = 1;
  rglTexture::restore(local_48);
  puVar3 = *(undefined8 **)(this + 0x498);
  if (puVar3 == *(undefined8 **)(this + 0x4a0)) {
    std::vector<rglTexture*,std::allocator<rglTexture*>>::_M_emplace_back_aux<rglTexture*>
              ((vector<rglTexture*,std::allocator<rglTexture*>> *)(this + 0x490),&local_48);
  }
  else {
    lVar5 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = local_48;
      lVar5 = *(long *)(this + 0x498);
    }
    *(long *)(this + 0x498) = lVar5 + 8;
  }
LAB_00e40b59:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_48;
}


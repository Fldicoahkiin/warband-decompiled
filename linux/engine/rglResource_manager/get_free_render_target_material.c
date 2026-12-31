// rglResource_manager::get_free_render_target_material(int, int, _D3DFORMAT, int)  Linux 0xe40eb0

/* rglResource_manager::get_free_render_target_material(int, int, _D3DFORMAT, int) */

rglMaterial * __thiscall
rglResource_manager::get_free_render_target_material
          (rglResource_manager *this,int param_1,int param_2,int param_4,int param_5)

{
  int iVar1;
  rglTexture *this_00;
  rglMaterial *prVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  _List_node_base *p_Var5;
  rglMaterial *prVar6;
  uint uVar7;
  long lVar8;
  long in_FS_OFFSET;
  rglMaterial *local_48;
  long local_40;
  
  puVar3 = *(undefined8 **)(this + 0x4c0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = (rglMaterial *)0x0;
  if (puVar3 != *(undefined8 **)(this + 0x4c8)) {
    do {
      prVar6 = (rglMaterial *)*puVar3;
      this_00 = *(rglTexture **)(prVar6 + 0x170);
      if ((((this_00 != (rglTexture *)0x0) && (*(int *)(this_00 + 0xb4) == 1)) &&
          (*(int *)(this_00 + 200) == param_5)) &&
         (((*(int *)(prVar6 + 0xa0) == 0 && (*(int *)(this_00 + 0xc0) == param_1)) &&
          ((*(int *)(this_00 + 0xc4) == param_2 && (*(int *)(this_00 + 0xcc) == param_4)))))) {
        if (this_00[0xac] == (rglTexture)0x0) {
          rglTexture::restore(this_00);
          prVar6 = (rglMaterial *)*puVar3;
        }
        goto LAB_00e411b0;
      }
      puVar3 = puVar3 + 1;
    } while (*(undefined8 **)(this + 0x4c8) != puVar3);
  }
  puVar3 = operator_new__(0x1b8);
  *puVar3 = 1;
  puVar3[1] = &PTR__rglResource_01417340;
                    /* try { // try from 00e40fc4 to 00e40fc8 has its CatchHandler @ 00e411d7 */
  rglString::rglString((rglString *)(puVar3 + 2));
  *(undefined4 *)(puVar3 + 0x15) = 0;
  *(undefined4 *)((long)puVar3 + 0xac) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x16) = 0;
  puVar3[1] = &PTR__rglMaterial_0141c160;
                    /* try { // try from 00e40ff6 to 00e40ffa has its CatchHandler @ 00e411ef */
  rglString::rglString((rglString *)(puVar3 + 0x18));
  *(undefined4 *)((long)puVar3 + 0xb4) = 0;
  *(undefined4 *)(puVar3 + 0x17) = 0;
  *(undefined4 *)(puVar3 + 0x34) = 0xffffffff;
  *(undefined4 *)((long)puVar3 + 0x1a4) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x35) = 0;
  puVar3[0x2f] = 0;
  local_48 = (rglMaterial *)(puVar3 + 1);
  puVar3[0x30] = 0;
  puVar3[0x31] = 0;
  puVar3[0x32] = 0;
  puVar3[0x33] = 0;
  puVar3[0x2e] = 0;
  puVar3[0x36] = 0;
  *(undefined4 *)(puVar3 + 0x2b) = 0;
  *(undefined4 *)((long)puVar3 + 0x15c) = 0;
  *(undefined4 *)(puVar3 + 0x2c) = 0;
  *(undefined4 *)(puVar3 + 0x2d) = 0x3f800000;
  rglString::operator=((rglString *)(puVar3 + 2),"");
  rglString::operator=((rglString *)(local_48 + 0xb8),"shadow_shader");
  prVar6 = local_48;
  uVar4 = get_free_render_target_texture
                    ((rglResource_manager *)rgl_rm,param_1,param_2,param_4,1,param_5,0);
  prVar2 = local_48;
  *(undefined8 *)(prVar6 + 0x170) = uVar4;
  *(uint *)(*(long *)(local_48 + 0x170) + 0xb8) =
       *(uint *)(*(long *)(local_48 + 0x170) + 0xb8) | 0x20000000;
  p_Var5 = ::operator_new(0x18);
  *(undefined8 *)p_Var5 = 0;
  *(undefined8 *)(p_Var5 + 8) = 0;
  *(rglMaterial **)(p_Var5 + 0x10) = prVar2;
  std::__detail::_List_node_base::_M_hook(p_Var5);
  iVar1 = *(int *)(this + 4);
  *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
  *(int *)(local_48 + 0xac) = iVar1;
  uVar7 = iVar1 + 1;
  *(undefined4 *)(local_48 + 0xa4) = 0xffffffff;
  if (1000 < uVar7) {
    uVar7 = 1;
  }
  *(uint *)(this + 4) = uVar7;
  puVar3 = *(undefined8 **)(this + 0x4c8);
  if (puVar3 == *(undefined8 **)(this + 0x4d0)) {
    std::vector<rglMaterial*,std::allocator<rglMaterial*>>::_M_emplace_back_aux<rglMaterial*const&>
              ((vector<rglMaterial*,std::allocator<rglMaterial*>> *)(this + 0x4c0),&local_48);
    prVar6 = local_48;
  }
  else {
    lVar8 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = local_48;
      lVar8 = *(long *)(this + 0x4c8);
    }
    *(long *)(this + 0x4c8) = lVar8 + 8;
    prVar6 = local_48;
  }
LAB_00e411b0:
  *(undefined4 *)(prVar6 + 0xa0) = 1;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return prVar6;
}


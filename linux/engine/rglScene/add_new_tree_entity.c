// rglScene::add_new_tree_entity(int)  Linux 0xe02920

/* rglScene::add_new_tree_entity(int) */

rglEntity * __thiscall rglScene::add_new_tree_entity(rglScene *this,int param_1)

{
  int iVar1;
  long *plVar2;
  undefined4 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  rglEntity *local_28;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28 = (rglEntity *)create_entity(this,param_1);
  if (local_28 == (rglEntity *)0x0) {
    rgl_error("Unable to create entity of type id %d.",param_1);
  }
  iVar1 = *(int *)(this + 0x128);
  *(int *)(local_28 + 0x10) = iVar1;
  *(int *)(this + 0x128) = iVar1 + 1;
  plVar2 = *(long **)(this + 0x100);
  if (plVar2 == *(long **)(this + 0x108)) {
    std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_emplace_back_aux<rglEntity*const&>
              ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0xf8),&local_28);
  }
  else {
    lVar4 = 0;
    if (plVar2 != (long *)0x0) {
      *plVar2 = (long)local_28;
      lVar4 = *(long *)(this + 0x100);
    }
    *(long *)(this + 0x100) = lVar4 + 8;
  }
  plVar2 = *(long **)(this + 0x118);
  if (plVar2 == *(long **)(this + 0x120)) {
    std::vector<rglEntity*,std::allocator<rglEntity*>>::_M_emplace_back_aux<rglEntity*const&>
              ((vector<rglEntity*,std::allocator<rglEntity*>> *)(this + 0x110),&local_28);
  }
  else {
    lVar4 = 0;
    if (plVar2 != (long *)0x0) {
      *plVar2 = (long)local_28;
      lVar4 = *(long *)(this + 0x118);
    }
    *(long *)(this + 0x118) = lVar4 + 8;
  }
  uVar3 = rgl_config._308_4_;
  *(rglScene **)(local_28 + 8) = this;
  if (uVar3 != -1) {
    *(uint *)(local_28 + 0x178) = *(uint *)(local_28 + 0x178) | (uVar3 + 1) * 0x10;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_28;
}


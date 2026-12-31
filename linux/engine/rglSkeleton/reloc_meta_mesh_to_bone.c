// rglSkeleton::reloc_meta_mesh_to_bone(int const&, rglMeta_mesh*, rglMatrix_frame const&)  Linux 0x10d6510

/* rglSkeleton::reloc_meta_mesh_to_bone(int const&, rglMeta_mesh*, rglMatrix_frame const&) */

void __thiscall
rglSkeleton::reloc_meta_mesh_to_bone
          (rglSkeleton *this,int *param_1,rglMeta_mesh *param_2,rglMatrix_frame *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  long in_FS_OFFSET;
  rglMeta_mesh *local_50;
  rglMeta_mesh *local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = param_2;
  if (param_2 != (rglMeta_mesh *)0x0) {
    lVar2 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(this + 0x58),*(undefined8 *)(this + 0x60),&local_48);
    if (lVar2 == *(long *)(this + 0x60)) {
      if (0 < *(int *)this) {
        lVar2 = *(long *)(this + 8);
        lVar5 = 0;
        iVar4 = 0;
        do {
          lVar3 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar2 + lVar5 + 0x208),
                             *(undefined8 *)(lVar2 + lVar5 + 0x210),&local_48);
          lVar2 = *(long *)(this + 8);
          if (lVar3 != *(long *)(lVar2 + lVar5 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar2 + lVar5 + 0x208),lVar3);
            break;
          }
          iVar4 = iVar4 + 1;
          lVar5 = lVar5 + 0x248;
        } while (iVar4 < *(int *)this);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(this + 0x58),lVar2);
    }
  }
  iVar4 = *param_1;
  lVar2 = *(long *)(this + 8);
  *(undefined8 *)(param_2 + 200) = *(undefined8 *)param_3;
  *(undefined8 *)(param_2 + 0xd0) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_2 + 0xd8) = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_2 + 0xe0) = *(undefined8 *)(param_3 + 0x18);
  *(undefined8 *)(param_2 + 0xe8) = *(undefined8 *)(param_3 + 0x20);
  *(undefined8 *)(param_2 + 0xf0) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(param_2 + 0x100) = *(undefined8 *)(param_3 + 0x38);
  lVar2 = lVar2 + (long)iVar4 * 0x248;
  puVar1 = *(undefined8 **)(lVar2 + 0x210);
  local_50 = param_2;
  if (puVar1 == *(undefined8 **)(lVar2 + 0x218)) {
    std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::
    _M_emplace_back_aux<rglMeta_mesh*const&>
              ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(lVar2 + 0x208),&local_50);
  }
  else {
    lVar5 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = param_2;
      lVar5 = *(long *)(lVar2 + 0x210);
    }
    *(long *)(lVar2 + 0x210) = lVar5 + 8;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


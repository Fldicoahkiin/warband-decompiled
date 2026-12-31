// rglSkeleton::remove_meta_mesh(rglMeta_mesh*)  Linux 0x100bbe0

/* rglSkeleton::remove_meta_mesh(rglMeta_mesh*) */

void __thiscall rglSkeleton::remove_meta_mesh(rglSkeleton *this,rglMeta_mesh *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  rglMeta_mesh *local_38;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_38 = param_1;
  if (param_1 != (rglMeta_mesh *)0x0) {
    lVar1 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(this + 0x58),*(undefined8 *)(this + 0x60),&local_38);
    if (lVar1 == *(long *)(this + 0x60)) {
      if (0 < *(int *)this) {
        lVar1 = *(long *)(this + 8);
        lVar4 = 0;
        iVar3 = 0;
        do {
          lVar2 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar1 + lVar4 + 0x208),
                             *(undefined8 *)(lVar1 + lVar4 + 0x210),&local_38);
          lVar1 = *(long *)(this + 8);
          if (lVar2 != *(long *)(lVar1 + lVar4 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar1 + lVar4 + 0x208),lVar2);
            break;
          }
          iVar3 = iVar3 + 1;
          lVar4 = lVar4 + 0x248;
        } while (iVar3 < *(int *)this);
      }
    }
    else {
      std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(this + 0x58),lVar1);
    }
    rglMeta_mesh::~rglMeta_mesh(param_1);
    ::operator_delete(param_1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// rglSkeleton::remove_meta_mesh_without_delete(rglMeta_mesh*)  Linux 0x100bb30

/* rglSkeleton::remove_meta_mesh_without_delete(rglMeta_mesh*) */

void __thiscall
rglSkeleton::remove_meta_mesh_without_delete(rglSkeleton *this,rglMeta_mesh *param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  rglMeta_mesh *local_20;
  
  if (param_1 != (rglMeta_mesh *)0x0) {
    local_20 = param_1;
    lVar1 = std::
            __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                      (*(undefined8 *)(this + 0x58),*(undefined8 *)(this + 0x60),&local_20);
    if (lVar1 == *(long *)(this + 0x60)) {
      if (0 < *(int *)this) {
        lVar1 = *(long *)(this + 8);
        lVar4 = 0;
        iVar3 = 0;
        do {
          lVar2 = std::
                  __remove_if<__gnu_cxx::__normal_iterator<rglMeta_mesh**,std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>>,__gnu_cxx::__ops::_Iter_equals_val<rglMeta_mesh*const>>
                            (*(undefined8 *)(lVar1 + lVar4 + 0x208),
                             *(undefined8 *)(lVar1 + lVar4 + 0x210),&local_20);
          lVar1 = *(long *)(this + 8);
          if (lVar2 != *(long *)(lVar1 + lVar4 + 0x210)) {
            std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::_M_erase
                      ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)
                       (lVar1 + lVar4 + 0x208),lVar2);
            return;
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
  }
  return;
}


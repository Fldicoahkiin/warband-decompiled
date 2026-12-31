// Item_kind::get_meshes_for_modifier_(int)  Linux 0xe86700

/* Item_kind::get_meshes_for_modifier_(int) */

Item_kind * __thiscall Item_kind::get_meshes_for_modifier_(Item_kind *this,int param_1)

{
  undefined8 *puVar1;
  int iVar2;
  void *__dest;
  long lVar3;
  long lVar4;
  byte in_DL;
  ulong *puVar5;
  int iVar6;
  ulong uVar7;
  size_t __n;
  undefined4 in_register_00000034;
  long lVar8;
  long in_FS_OFFSET;
  rglMesh *local_38;
  long local_30;
  
  lVar8 = CONCAT44(in_register_00000034,param_1);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = 0;
  if (*(int *)(lVar8 + 0x22c) < 1) {
    iVar6 = -1;
  }
  else {
    puVar5 = (ulong *)(lVar8 + 0x348);
    iVar6 = -1;
    do {
      if ((*puVar5 & 0xf000000000000000) == 0) {
        if (iVar6 == -1) {
          iVar6 = iVar2;
        }
        if ((1L << (in_DL & 0x3f) & *puVar5) != 0) {
          iVar6 = iVar2;
        }
      }
      iVar2 = iVar2 + 1;
      puVar5 = puVar5 + 0x14;
    } while (iVar2 != *(int *)(lVar8 + 0x22c));
    if (-1 < iVar6) {
      lVar3 = lVar8 + (long)iVar6 * 8;
      lVar4 = *(long *)(lVar3 + 0x230);
      if (lVar4 == 0) {
        lVar4 = rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,
                           (rglString *)(lVar8 + 0x2b0 + (long)iVar6 * 0xa0),true);
        *(long *)(lVar3 + 0x230) = lVar4;
      }
      goto LAB_00e86791;
    }
  }
  rgl_warning("(invalid item variation) give error here?");
  local_38 = (rglMesh *)0x0;
  lVar8 = lVar8 + (long)iVar6 * 8;
  lVar4 = *(long *)(lVar8 + 0x230);
  puVar1 = *(undefined8 **)(lVar4 + 0x50);
  if (puVar1 == *(undefined8 **)(lVar4 + 0x58)) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(lVar4 + 0x48),&local_38);
  }
  else {
    lVar3 = 0;
    if (puVar1 != (undefined8 *)0x0) {
      *puVar1 = 0;
      lVar3 = *(long *)(lVar4 + 0x50);
    }
    *(long *)(lVar4 + 0x50) = lVar3 + 8;
  }
  lVar4 = *(long *)(lVar8 + 0x230);
LAB_00e86791:
  uVar7 = *(long *)(lVar4 + 0x50) - *(long *)(lVar4 + 0x48);
  __dest = (void *)0x0;
  *(undefined8 *)this = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  if ((long)uVar7 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar7 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = ::operator_new(uVar7);
  }
  *(void **)this = __dest;
  *(void **)(this + 8) = __dest;
  *(ulong *)(this + 0x10) = uVar7 + (long)__dest;
  __n = *(long *)(lVar4 + 0x50) - (long)*(void **)(lVar4 + 0x48);
  if ((long)__n >> 3 != 0) {
    __dest = memmove(__dest,*(void **)(lVar4 + 0x48),__n);
  }
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  *(size_t *)(this + 8) = __n + (long)__dest;
  if (local_30 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


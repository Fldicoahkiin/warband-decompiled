// Item_kind::get_meshes_for_modifier_(int)  Linux 0xe86700

/* Item_kind::get_meshes_for_modifier_(int) */

undefined8 * Item_kind::get_meshes_for_modifier_(int param_1)

{
  long lVar1;
  undefined8 *puVar2;
  int iVar3;
  void *__dest;
  long lVar4;
  long lVar5;
  byte in_DL;
  ulong *puVar6;
  int iVar7;
  ulong uVar8;
  size_t __n;
  long in_RSI;
  undefined4 in_register_0000003c;
  undefined8 *puVar9;
  long in_FS_OFFSET;
  rglMesh *local_38;
  long local_30;
  
  puVar9 = (undefined8 *)CONCAT44(in_register_0000003c,param_1);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar3 = 0;
  if (*(int *)(in_RSI + 0x22c) < 1) {
    iVar7 = -1;
  }
  else {
    puVar6 = (ulong *)(in_RSI + 0x348);
    iVar7 = -1;
    do {
      if ((*puVar6 & 0xf000000000000000) == 0) {
        if (iVar7 == -1) {
          iVar7 = iVar3;
        }
        if ((1L << (in_DL & 0x3f) & *puVar6) != 0) {
          iVar7 = iVar3;
        }
      }
      iVar3 = iVar3 + 1;
      puVar6 = puVar6 + 0x14;
    } while (iVar3 != *(int *)(in_RSI + 0x22c));
    if (-1 < iVar7) {
      lVar1 = in_RSI + (long)iVar7 * 8;
      lVar5 = *(long *)(lVar1 + 0x230);
      if (lVar5 == 0) {
        lVar5 = rglResource_manager::create_meta_mesh_copy
                          ((rglResource_manager *)rgl_rm,
                           (rglString *)(in_RSI + 0x2b0 + (long)iVar7 * 0xa0),true);
        *(long *)(lVar1 + 0x230) = lVar5;
      }
      goto LAB_00e86791;
    }
  }
  rgl_warning("(invalid item variation) give error here?");
  local_38 = (rglMesh *)0x0;
  lVar5 = in_RSI + (long)iVar7 * 8;
  lVar1 = *(long *)(lVar5 + 0x230);
  puVar2 = *(undefined8 **)(lVar1 + 0x50);
  if (puVar2 == *(undefined8 **)(lVar1 + 0x58)) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(lVar1 + 0x48),&local_38);
  }
  else {
    lVar4 = 0;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      lVar4 = *(long *)(lVar1 + 0x50);
    }
    *(long *)(lVar1 + 0x50) = lVar4 + 8;
  }
  lVar5 = *(long *)(lVar5 + 0x230);
LAB_00e86791:
  uVar8 = *(long *)(lVar5 + 0x50) - *(long *)(lVar5 + 0x48);
  __dest = (void *)0x0;
  *puVar9 = 0;
  puVar9[1] = 0;
  puVar9[2] = 0;
  if ((long)uVar8 >> 3 != 0) {
    if (0x1fffffffffffffff < (ulong)((long)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    __dest = ::operator_new(uVar8);
  }
  *puVar9 = __dest;
  puVar9[1] = __dest;
  puVar9[2] = uVar8 + (long)__dest;
  __n = *(long *)(lVar5 + 0x50) - (long)*(void **)(lVar5 + 0x48);
  if ((long)__n >> 3 != 0) {
    __dest = memmove(__dest,*(void **)(lVar5 + 0x48),__n);
  }
  lVar5 = *(long *)(in_FS_OFFSET + 0x28);
  puVar9[1] = __n + (long)__dest;
  if (local_30 != lVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar9;
}


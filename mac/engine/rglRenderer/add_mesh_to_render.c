// rglRenderer::add_mesh_to_render(rglRender_context*, rglMesh*)  macOS 0x1008ff25a

void FUN_1008ff25a(long param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  void *pvVar4;
  uint uVar5;
  void *pvVar6;
  long lVar7;
  logic_error *this;
  long lVar8;
  uint uVar9;
  long lVar10;
  size_t sVar11;
  ulong uVar12;
  void *pvVar13;
  long lVar14;
  long lVar15;
  void *local_38;
  
  if (*(long *)(param_2 + 0x298) == 0) {
    FUN_1008ff53a(param_1,param_2);
  }
  uVar5 = *(uint *)(param_1 + 0xc8d8);
  lVar7 = *(long *)(param_1 + 0xc8c0);
  lVar14 = *(long *)(lVar7 + (ulong)uVar5 * 8);
  uVar9 = *(uint *)(param_1 + 0xc8dc);
  lVar15 = (ulong)uVar9 * 0x948;
  *(undefined8 *)(lVar14 + 0x940 + lVar15) = param_3;
  uVar9 = uVar9 + 1;
  *(uint *)(param_1 + 0xc8dc) = uVar9;
  if (0xff < uVar9) {
    uVar5 = uVar5 + 1;
    *(uint *)(param_1 + 0xc8d8) = uVar5;
    puVar2 = *(undefined8 **)(param_1 + 0xc8c8);
    if ((ulong)((long)puVar2 - lVar7 >> 3) <= (ulong)uVar5) {
      pvVar6 = operator_new(0x94800);
      ___bzero(pvVar6,0x94800);
      lVar7 = (long)pvVar6 + 0x38;
      lVar8 = 0;
      do {
        lVar10 = 0;
        do {
          *(undefined1 (*) [16])(lVar7 + lVar10) = ZEXT416(0xffffffff);
          lVar10 = lVar10 + 0x10;
        } while (lVar10 != 0x20);
        *(undefined8 *)((long)pvVar6 + lVar8 * 0x948 + 0x120) = 0;
        lVar8 = lVar8 + 1;
        lVar7 = lVar7 + 0x948;
      } while (lVar8 != 0x100);
      local_38 = pvVar6;
      if (*(undefined8 **)(param_1 + 0xc8d0) == puVar2) {
        FUN_1008ff8ae(param_1 + 0xc8c0,&local_38);
      }
      else {
        *puVar2 = pvVar6;
        *(long *)(param_1 + 0xc8c8) = *(long *)(param_1 + 0xc8c8) + 8;
      }
    }
    *(undefined4 *)(param_1 + 0xc8dc) = 0;
  }
  lVar14 = lVar14 + lVar15;
  plVar3 = *(long **)(param_2 + 0x260);
  if (plVar3 != *(long **)(param_2 + 0x268)) {
    *plVar3 = lVar14;
    *(long *)(param_2 + 0x260) = *(long *)(param_2 + 0x260) + 8;
    return;
  }
  lVar7 = (long)plVar3 - *(long *)(param_2 + 600) >> 3;
  uVar1 = lVar7 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    std::__vector_base_common<true>::__throw_length_error();
  }
  lVar15 = (long)*(long **)(param_2 + 0x268) - *(long *)(param_2 + 600);
  if ((ulong)(lVar15 >> 3) < 0xfffffffffffffff) {
    uVar12 = lVar15 >> 2;
    if (uVar12 < uVar1) {
      uVar12 = uVar1;
    }
    local_38 = (void *)0x0;
    if (uVar12 == 0) {
      uVar12 = 0;
      pvVar6 = (void *)0x0;
      goto LAB_1008ff47c;
    }
    if (0x1fffffffffffffff < uVar12) {
      this = (logic_error *)___cxa_allocate_exception(0x10);
      std::logic_error::logic_error
                (this,"allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
    }
  }
  else {
    uVar12 = 0x1fffffffffffffff;
  }
  local_38 = (void *)0x0;
  pvVar6 = operator_new(uVar12 * 8);
LAB_1008ff47c:
  plVar3 = (long *)((long)pvVar6 + lVar7 * 8);
  local_38 = (void *)((long)pvVar6 + uVar12 * 8);
  *plVar3 = lVar14;
  pvVar4 = *(void **)(param_2 + 600);
  sVar11 = *(long *)(param_2 + 0x260) - (long)pvVar4;
  pvVar13 = (void *)((long)plVar3 - sVar11);
  if (0 < (long)sVar11) {
    _memcpy(pvVar13,pvVar4,sVar11);
  }
  *(void **)(param_2 + 600) = pvVar13;
  *(long *)(param_2 + 0x260) = (long)pvVar6 + lVar7 * 8 + 8;
  pvVar6 = *(void **)(param_2 + 0x268);
  *(void **)(param_2 + 0x268) = local_38;
  if (pvVar4 != (void *)0x0) {
    local_38 = pvVar6;
    operator_delete(pvVar4);
  }
  return;
}


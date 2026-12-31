// rglRenderer::add_render_context_to_this_frame(rglRender_context*)  macOS 0x1008ff53a

void FUN_1008ff53a(long param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  void *pvVar6;
  long *plVar7;
  int iVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  ulong uVar12;
  void *local_50;
  void *local_48;
  long *plStack_40;
  undefined8 local_38;
  
  if (*(char *)(param_2 + 0x240) != '\0') {
    return;
  }
  if (*(char *)(param_2 + 0x248) == '\0') {
    return;
  }
  plVar2 = (long *)(param_1 + 0xc8e0);
  if ((*(byte *)(param_2 + 0x21d) & 0x10) != 0) {
    plVar2 = *(long **)(param_1 + 0xc8e8);
    if (plVar2 == *(long **)(param_1 + 0xc8f0)) {
      lVar9 = (long)plVar2 - *(long *)(param_1 + 0xc8e0) >> 3;
      uVar1 = lVar9 + 1;
      if (uVar1 >> 0x3d != 0) {
LAB_1008ff8a5:
                    /* WARNING: Subroutine does not return */
        std::__vector_base_common<true>::__throw_length_error();
      }
      lVar11 = (long)*(long **)(param_1 + 0xc8f0) - *(long *)(param_1 + 0xc8e0);
      if ((ulong)(lVar11 >> 3) < 0xfffffffffffffff) {
        uVar12 = lVar11 >> 2;
        if (uVar12 < uVar1) {
          uVar12 = uVar1;
        }
      }
      else {
        uVar12 = 0x1fffffffffffffff;
      }
      FUN_1008ffa84(&local_50,uVar12,lVar9,param_1 + 0xc8f0);
      *plStack_40 = param_2;
      plStack_40 = plStack_40 + 1;
      local_50 = *(void **)(param_1 + 0xc8e0);
      pvVar6 = *(void **)(param_1 + 0xc8e8);
      sVar10 = (long)pvVar6 - (long)local_50;
      local_48 = (void *)((long)local_48 - sVar10);
      if (0 < (long)sVar10) {
        _memcpy(local_48,local_50,sVar10);
        local_50 = *(void **)(param_1 + 0xc8e0);
        pvVar6 = *(void **)(param_1 + 0xc8e8);
      }
      *(void **)(param_1 + 0xc8e0) = local_48;
      *(long **)(param_1 + 0xc8e8) = plStack_40;
      uVar4 = *(undefined8 *)(param_1 + 0xc8f0);
      *(undefined8 *)(param_1 + 0xc8f0) = local_38;
      plStack_40 = pvVar6;
      if (pvVar6 != local_50) {
        plStack_40 = (long *)((~((long)pvVar6 + (-8 - (long)local_50)) & 0xfffffffffffffff8U) +
                             (long)pvVar6);
      }
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        local_38 = uVar4;
        operator_delete(local_50);
      }
    }
    else {
      *plVar2 = param_2;
      *(long *)(param_1 + 0xc8e8) = *(long *)(param_1 + 0xc8e8) + 8;
    }
    goto LAB_1008ff890;
  }
  plVar5 = *(long **)(param_1 + 0xc8e0);
  puVar3 = *(undefined8 **)(param_1 + 0xc8e8);
  lVar9 = (long)puVar3 - (long)plVar5 >> 3;
  uVar1 = lVar9 + 1;
  if (lVar9 == -1) {
LAB_1008ff676:
    *(long **)(param_1 + 0xc8e8) = plVar5;
  }
  else {
    if (*(undefined8 **)(param_1 + 0xc8f0) != puVar3) {
      *puVar3 = 0;
      plVar5 = (long *)(*(long *)(param_1 + 0xc8e8) + 8);
      goto LAB_1008ff676;
    }
    if (uVar1 >> 0x3d != 0) goto LAB_1008ff8a5;
    lVar11 = (long)*(undefined8 **)(param_1 + 0xc8f0) - (long)plVar5;
    if ((ulong)(lVar11 >> 3) < 0xfffffffffffffff) {
      uVar12 = lVar11 >> 2;
      if (uVar12 < uVar1) {
        uVar12 = uVar1;
      }
    }
    else {
      uVar12 = 0x1fffffffffffffff;
    }
    FUN_1008ffa84(&local_50,uVar12,lVar9,param_1 + 0xc8f0);
    *plStack_40 = 0;
    plVar5 = plStack_40 + 1;
    local_50 = *(void **)(param_1 + 0xc8e0);
    pvVar6 = *(void **)(param_1 + 0xc8e8);
    sVar10 = (long)pvVar6 - (long)local_50;
    local_48 = (void *)((long)local_48 - sVar10);
    if (0 < (long)sVar10) {
      plStack_40 = plVar5;
      _memcpy(local_48,local_50,sVar10);
      local_50 = *(void **)(param_1 + 0xc8e0);
      pvVar6 = *(void **)(param_1 + 0xc8e8);
      plVar5 = plStack_40;
    }
    *(void **)(param_1 + 0xc8e0) = local_48;
    *(long **)(param_1 + 0xc8e8) = plVar5;
    uVar4 = *(undefined8 *)(param_1 + 0xc8f0);
    *(undefined8 *)(param_1 + 0xc8f0) = local_38;
    plStack_40 = pvVar6;
    if (pvVar6 != local_50) {
      plStack_40 = (long *)((~((long)pvVar6 + (-8 - (long)local_50)) & 0xfffffffffffffff8U) +
                           (long)pvVar6);
    }
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      local_38 = uVar4;
      operator_delete(local_50);
      plVar5 = *(long **)(param_1 + 0xc8e8);
    }
  }
  plVar7 = (long *)*plVar2;
  iVar8 = (int)((ulong)((long)plVar5 - (long)plVar7) >> 3);
  if (1 < iVar8) {
    lVar9 = ((long)plVar5 - (long)plVar7) * 0x20000000;
    lVar11 = lVar9 >> 0x1d;
    *(undefined8 *)((long)plVar7 + lVar11 + -8) = *(undefined8 *)((long)plVar7 + lVar11 + -0x10);
    if (0x200000000 < lVar9) {
      lVar9 = (long)iVar8;
      do {
        *(undefined8 *)(*plVar2 + -0x10 + lVar9 * 8) = *(undefined8 *)(*plVar2 + -0x18 + lVar9 * 8);
        lVar9 = lVar9 + -1;
      } while (2 < lVar9);
    }
    plVar7 = (long *)*plVar2;
  }
  *plVar7 = param_2;
LAB_1008ff890:
  *(undefined1 *)(param_2 + 0x240) = 1;
  return;
}


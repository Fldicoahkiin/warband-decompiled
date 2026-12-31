// rglRenderer::add_mesh_to_render(rglRender_context*, rglMesh*)  Linux 0xe26e10

/* rglRenderer::add_mesh_to_render(rglRender_context*, rglMesh*) */

void __thiscall
rglRenderer::add_mesh_to_render(rglRenderer *this,rglRender_context *param_1,rglMesh *param_2)

{
  long *plVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  size_t sVar8;
  void *pvVar9;
  void *__dest;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  
  if (*(long *)(param_1 + 0x298) == 0) {
    add_render_context_to_this_frame(this,param_1);
  }
  uVar10 = *(uint *)(this + 0xc8d8);
  uVar4 = *(uint *)(this + 0xc8dc) + 1;
  lVar11 = (ulong)*(uint *)(this + 0xc8dc) * 0x948 +
           *(long *)(*(long *)(this + 0xc8c0) + (ulong)uVar10 * 8);
  *(rglMesh **)(lVar11 + 0x940) = param_2;
  *(uint *)(this + 0xc8dc) = uVar4;
  if (0xff < uVar4) {
    uVar10 = uVar10 + 1;
    *(uint *)(this + 0xc8d8) = uVar10;
    if ((ulong)(*(long *)(this + 0xc8c8) - *(long *)(this + 0xc8c0) >> 3) <= (ulong)uVar10) {
      pvVar5 = ::operator_new(0x94800);
      memset(pvVar5,0,0x94800);
      puVar6 = (undefined4 *)((long)pvVar5 + 0x40);
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar7 = puVar6 + 0x252;
        puVar6[-2] = 0xffffffff;
        puVar6[-1] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[2] = 0xffffffff;
        puVar6[3] = 0;
        *(undefined8 *)(puVar6 + 0x38) = 0;
        puVar6 = puVar7;
      } while (puVar7 != (undefined4 *)((long)pvVar5 + 0x94840));
      puVar2 = *(undefined8 **)(this + 0xc8c8);
      if (puVar2 == *(undefined8 **)(this + 0xc8d0)) {
        pvVar9 = *(void **)(this + 0xc8c0);
        sVar8 = (long)puVar2 - (long)pvVar9;
        uVar12 = (long)sVar8 >> 3;
        if (uVar12 == 0) {
          uVar12 = 8;
LAB_00e270a7:
          __dest = ::operator_new(uVar12);
          pvVar9 = *(void **)(this + 0xc8c0);
          lVar13 = uVar12 + (long)__dest;
          sVar8 = *(long *)(this + 0xc8c8) - (long)pvVar9;
          uVar12 = (long)sVar8 >> 3;
        }
        else {
          uVar3 = uVar12 * 2;
          if ((uVar3 < uVar12) || (0x1fffffffffffffff < uVar3)) {
            uVar12 = 0xfffffffffffffff8;
            goto LAB_00e270a7;
          }
          if (uVar3 != 0) {
            uVar12 = uVar12 << 4;
            goto LAB_00e270a7;
          }
          lVar13 = 0;
          __dest = (void *)0x0;
        }
        if ((undefined8 *)((long)__dest + sVar8) != (undefined8 *)0x0) {
          *(undefined8 *)((long)__dest + sVar8) = pvVar5;
        }
        if (uVar12 == 0) {
          lVar14 = (long)__dest + sVar8 + 8;
          if (pvVar9 != (void *)0x0) goto LAB_00e270e7;
        }
        else {
          __dest = memmove(__dest,pvVar9,sVar8);
          lVar14 = (long)__dest + sVar8 + 8;
LAB_00e270e7:
          ::operator_delete(pvVar9);
        }
        *(void **)(this + 0xc8c0) = __dest;
        *(long *)(this + 0xc8c8) = lVar14;
        *(long *)(this + 0xc8d0) = lVar13;
      }
      else {
        lVar13 = 0;
        if (puVar2 != (undefined8 *)0x0) {
          *puVar2 = pvVar5;
          lVar13 = *(long *)(this + 0xc8c8);
        }
        *(long *)(this + 0xc8c8) = lVar13 + 8;
      }
    }
    *(undefined4 *)(this + 0xc8dc) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x260);
  if (plVar1 != *(long **)(param_1 + 0x268)) {
    lVar13 = 0;
    if (plVar1 != (long *)0x0) {
      *plVar1 = lVar11;
      lVar13 = *(long *)(param_1 + 0x260);
    }
    *(long *)(param_1 + 0x260) = lVar13 + 8;
    return;
  }
  pvVar5 = *(void **)(param_1 + 600);
  sVar8 = (long)plVar1 - (long)pvVar5;
  uVar12 = (long)sVar8 >> 3;
  if (uVar12 == 0) {
    uVar12 = 8;
LAB_00e26fc9:
    pvVar9 = ::operator_new(uVar12);
    pvVar5 = *(void **)(param_1 + 600);
    lVar13 = uVar12 + (long)pvVar9;
    sVar8 = *(long *)(param_1 + 0x260) - (long)pvVar5;
    uVar12 = (long)sVar8 >> 3;
  }
  else {
    uVar3 = uVar12 * 2;
    if ((uVar3 < uVar12) || (0x1fffffffffffffff < uVar3)) {
      uVar12 = 0xfffffffffffffff8;
      goto LAB_00e26fc9;
    }
    if (uVar3 != 0) {
      uVar12 = uVar12 << 4;
      goto LAB_00e26fc9;
    }
    lVar13 = 0;
    pvVar9 = (void *)0x0;
  }
  if ((long *)((long)pvVar9 + sVar8) != (long *)0x0) {
    *(long *)((long)pvVar9 + sVar8) = lVar11;
  }
  if (uVar12 == 0) {
    lVar11 = (long)pvVar9 + sVar8 + 8;
    if (pvVar5 == (void *)0x0) goto LAB_00e27013;
  }
  else {
    memmove(pvVar9,pvVar5,sVar8);
    lVar11 = (long)pvVar9 + sVar8 + 8;
  }
  ::operator_delete(pvVar5);
LAB_00e27013:
  *(void **)(param_1 + 600) = pvVar9;
  *(long *)(param_1 + 0x260) = lVar11;
  *(long *)(param_1 + 0x268) = lVar13;
  return;
}


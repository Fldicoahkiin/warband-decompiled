// rglRenderer::add_render_context_to_this_frame(rglRender_context*)  Linux 0xe26af0

/* rglRenderer::add_render_context_to_this_frame(rglRender_context*) */

void __thiscall
rglRenderer::add_render_context_to_this_frame(rglRenderer *this,rglRender_context *param_1)

{
  void *__src;
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  void *__dest;
  undefined8 *__dest_00;
  int iVar4;
  undefined8 *puVar6;
  size_t sVar5;
  ulong uVar7;
  undefined8 *__src_00;
  
  if (param_1[0x240] != (rglRender_context)0x0) {
    return;
  }
  if (param_1[0x248] == (rglRender_context)0x0) {
    return;
  }
  if (((byte)param_1[0x21d] & 0x10) == 0) {
    puVar6 = *(undefined8 **)(this + 0xc8e8);
    __src_00 = *(undefined8 **)(this + 0xc8e0);
    uVar2 = (long)puVar6 - (long)__src_00 >> 3;
    uVar7 = uVar2 + 1;
    if (uVar2 < uVar7) {
      if (*(long *)(this + 0xc8f0) - (long)puVar6 >> 3 == 0) {
        if (uVar2 == 0) {
          uVar7 = 8;
LAB_00e26ce8:
          __dest_00 = ::operator_new(uVar7);
          puVar6 = *(undefined8 **)(this + 0xc8e8);
          __src_00 = *(undefined8 **)(this + 0xc8e0);
        }
        else {
          uVar1 = uVar2 * 2;
          if ((uVar1 < uVar2) || (0x1fffffffffffffff < uVar1)) {
            uVar7 = 0xfffffffffffffff8;
            goto LAB_00e26ce8;
          }
          uVar7 = 0;
          __dest_00 = (undefined8 *)0x0;
          if (uVar1 != 0) {
            uVar7 = uVar2 << 4;
            goto LAB_00e26ce8;
          }
        }
        sVar5 = (long)puVar6 - (long)__src_00;
        if ((long)sVar5 >> 3 == 0) {
          *(undefined8 *)(sVar5 + (long)__dest_00) = 0;
          if (__src_00 != (undefined8 *)0x0) goto LAB_00e26d20;
        }
        else {
          memmove(__dest_00,__src_00,sVar5);
          *(undefined8 *)(sVar5 + (long)__dest_00) = 0;
LAB_00e26d20:
          ::operator_delete(__src_00);
        }
        lVar3 = (long)__dest_00 + sVar5 + 8;
        *(undefined8 **)(this + 0xc8e0) = __dest_00;
        *(long *)(this + 0xc8e8) = lVar3;
        *(ulong *)(this + 0xc8f0) = uVar7 + (long)__dest_00;
        uVar2 = lVar3 - (long)__dest_00 >> 3;
      }
      else {
        *puVar6 = 0;
        __dest_00 = *(undefined8 **)(this + 0xc8e0);
        *(undefined8 **)(this + 0xc8e8) = puVar6 + 1;
        uVar2 = (long)(puVar6 + 1) - (long)__dest_00 >> 3;
      }
    }
    else {
      __dest_00 = __src_00;
      if (uVar7 < uVar2) {
        uVar2 = (long)(uVar7 * 8) >> 3;
        *(undefined8 **)(this + 0xc8e8) = __src_00 + uVar7;
      }
    }
    iVar4 = (int)uVar2 + -1;
    if (0 < iVar4) {
      lVar3 = (long)iVar4 * 8;
      while( true ) {
        *(undefined8 *)((long)__dest_00 + lVar3) = *(undefined8 *)((long)__dest_00 + lVar3 + -8);
        __dest_00 = *(undefined8 **)(this + 0xc8e0);
        if (((long)iVar4 - (ulong)((int)uVar2 - 2)) * 8 == lVar3) break;
        lVar3 = lVar3 + -8;
      }
    }
    *__dest_00 = param_1;
    goto LAB_00e26bdd;
  }
  puVar6 = *(undefined8 **)(this + 0xc8e8);
  if (puVar6 != *(undefined8 **)(this + 0xc8f0)) {
    lVar3 = 0;
    if (puVar6 != (undefined8 *)0x0) {
      *puVar6 = param_1;
      lVar3 = *(long *)(this + 0xc8e8);
    }
    *(long *)(this + 0xc8e8) = lVar3 + 8;
    goto LAB_00e26bdd;
  }
  uVar7 = (long)puVar6 - *(long *)(this + 0xc8e0) >> 3;
  if (uVar7 == 0) {
    uVar2 = 8;
LAB_00e26c65:
    __dest = ::operator_new(uVar2);
    puVar6 = *(undefined8 **)(this + 0xc8e8);
  }
  else {
    uVar1 = uVar7 * 2;
    if ((uVar1 < uVar7) || (0x1fffffffffffffff < uVar1)) {
      uVar2 = 0xfffffffffffffff8;
      goto LAB_00e26c65;
    }
    uVar2 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar2 = uVar7 << 4;
      goto LAB_00e26c65;
    }
  }
  __src = *(void **)(this + 0xc8e0);
  sVar5 = (long)puVar6 - (long)__src;
  if ((undefined8 *)((long)__dest + sVar5) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + sVar5) = param_1;
  }
  if ((long)sVar5 >> 3 == 0) {
    lVar3 = (long)__dest + sVar5 + 8;
    if (__src != (void *)0x0) goto LAB_00e26ca6;
  }
  else {
    memmove(__dest,__src,sVar5);
    lVar3 = (long)__dest + sVar5 + 8;
LAB_00e26ca6:
    ::operator_delete(__src);
  }
  *(void **)(this + 0xc8e0) = __dest;
  *(long *)(this + 0xc8e8) = lVar3;
  *(ulong *)(this + 0xc8f0) = (long)__dest + uVar2;
LAB_00e26bdd:
  param_1[0x240] = (rglRender_context)0x1;
  return;
}


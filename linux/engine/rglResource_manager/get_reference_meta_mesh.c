// rglResource_manager::get_reference_meta_mesh(rglString const&)  Linux 0xe3bb70

/* rglResource_manager::get_reference_meta_mesh(rglString const&) */

long __thiscall
rglResource_manager::get_reference_meta_mesh(rglResource_manager *this,rglString *param_1)

{
  long *plVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  size_t __n;
  ulong uVar5;
  void *__dest;
  long *plVar6;
  long lVar7;
  long lVar8;
  void *__src;
  
  plVar1 = *(long **)(this + 0x28);
  while (plVar6 = plVar1, *(long **)(this + 0x30) != plVar6) {
    cVar3 = rglString::same_as((rglString *)(*plVar6 + 0x110),param_1);
    plVar1 = plVar6 + 1;
    if (cVar3 != '\0') {
      return *plVar6;
    }
  }
  lVar4 = create_meta_mesh_copy(this,param_1,true);
  rglString::operator=((rglString *)(lVar4 + 0x110),param_1);
  plVar1 = *(long **)(this + 0x30);
  if (plVar1 != *(long **)(this + 0x38)) {
    lVar8 = 0;
    if (plVar1 != (long *)0x0) {
      *plVar1 = lVar4;
      lVar8 = *(long *)(this + 0x30);
    }
    *(long *)(this + 0x30) = lVar8 + 8;
    return lVar4;
  }
  __src = *(void **)(this + 0x28);
  __n = (long)plVar1 - (long)__src;
  uVar5 = (long)__n >> 3;
  if (uVar5 == 0) {
    uVar5 = 8;
LAB_00e3bc3d:
    __dest = ::operator_new(uVar5);
    __src = *(void **)(this + 0x28);
    lVar8 = uVar5 + (long)__dest;
    __n = *(long *)(this + 0x30) - (long)__src;
    uVar5 = (long)__n >> 3;
  }
  else {
    uVar2 = uVar5 * 2;
    if ((uVar2 < uVar5) || (0x1fffffffffffffff < uVar2)) {
      uVar5 = 0xfffffffffffffff8;
      goto LAB_00e3bc3d;
    }
    if (uVar2 != 0) {
      uVar5 = uVar5 << 4;
      goto LAB_00e3bc3d;
    }
    lVar8 = 0;
    __dest = (void *)0x0;
  }
  if ((long *)((long)__dest + __n) != (long *)0x0) {
    *(long *)((long)__dest + __n) = lVar4;
  }
  if (uVar5 == 0) {
    lVar7 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_00e3bc81;
  }
  else {
    memmove(__dest,__src,__n);
    lVar7 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_00e3bc81:
  *(void **)(this + 0x28) = __dest;
  *(long *)(this + 0x30) = lVar7;
  *(long *)(this + 0x38) = lVar8;
  return lVar4;
}


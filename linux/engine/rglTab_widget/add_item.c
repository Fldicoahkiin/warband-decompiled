// rglTab_widget::add_item(rglString const&, int)  Linux 0xddf1c0

/* rglTab_widget::add_item(rglString const&, int) */

void __thiscall rglTab_widget::add_item(rglTab_widget *this,rglString *param_1,int param_2)

{
  void *__src;
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  void *__dest;
  undefined8 *puVar5;
  size_t __n;
  ulong uVar6;
  
  *(int *)(this + 0x3f4) = param_2;
  uVar2 = create_tab_item((rglContainer_widget *)this,param_1,*(int *)(this + 0x3f0) == param_2,
                          (float)(ulong)(*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3) *
                          *(float *)(this + 0x3f8),0.0,0.025,param_2);
  puVar5 = *(undefined8 **)(this + 0x3e0);
  if (puVar5 != *(undefined8 **)(this + 1000)) {
    lVar3 = 0;
    if (puVar5 != (undefined8 *)0x0) {
      *puVar5 = uVar2;
      lVar3 = *(long *)(this + 0x3e0);
    }
    *(long *)(this + 0x3e0) = lVar3 + 8;
    return;
  }
  uVar4 = (long)puVar5 - *(long *)(this + 0x3d8) >> 3;
  if (uVar4 == 0) {
    uVar6 = 8;
LAB_00ddf2a8:
    __dest = ::operator_new(uVar6);
    puVar5 = *(undefined8 **)(this + 0x3e0);
  }
  else {
    uVar1 = uVar4 * 2;
    if ((uVar1 < uVar4) || (0x1fffffffffffffff < uVar1)) {
      uVar6 = 0xfffffffffffffff8;
      goto LAB_00ddf2a8;
    }
    uVar6 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar6 = uVar4 << 4;
      goto LAB_00ddf2a8;
    }
  }
  __src = *(void **)(this + 0x3d8);
  __n = (long)puVar5 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = uVar2;
  }
  if ((long)__n >> 3 == 0) {
    lVar3 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_00ddf2f0;
  }
  else {
    memmove(__dest,__src,__n);
    lVar3 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_00ddf2f0:
  *(void **)(this + 0x3d8) = __dest;
  *(long *)(this + 0x3e0) = lVar3;
  *(ulong *)(this + 1000) = (long)__dest + uVar6;
  return;
}


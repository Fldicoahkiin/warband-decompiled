// rglContainer_widget::add_child(rglWidget_base*)  Linux 0xdd9860

/* rglContainer_widget::add_child(rglWidget_base*) */

void __thiscall rglContainer_widget::add_child(rglContainer_widget *this,rglWidget_base *param_1)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__dest;
  undefined8 *puVar4;
  size_t __n;
  ulong uVar5;
  
  puVar4 = *(undefined8 **)(this + 0x3b8);
  if (puVar4 != *(undefined8 **)(this + 0x3c0)) {
    lVar2 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = param_1;
      lVar2 = *(long *)(this + 0x3b8);
    }
    *(long *)(this + 0x3b8) = lVar2 + 8;
    goto LAB_00dd989e;
  }
  uVar3 = (long)puVar4 - *(long *)(this + 0x3b0) >> 3;
  if (uVar3 == 0) {
    uVar5 = 8;
LAB_00dd98ef:
    __dest = ::operator_new(uVar5);
    puVar4 = *(undefined8 **)(this + 0x3b8);
  }
  else {
    uVar1 = uVar3 * 2;
    if ((uVar1 < uVar3) || (0x1fffffffffffffff < uVar1)) {
      uVar5 = 0xfffffffffffffff8;
      goto LAB_00dd98ef;
    }
    uVar5 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar5 = uVar3 << 4;
      goto LAB_00dd98ef;
    }
  }
  __src = *(void **)(this + 0x3b0);
  __n = (long)puVar4 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = param_1;
  }
  if ((long)__n >> 3 == 0) {
    lVar2 = (long)__dest + __n + 8;
    if (__src != (void *)0x0) goto LAB_00dd992f;
  }
  else {
    memmove(__dest,__src,__n);
    lVar2 = (long)__dest + __n + 8;
LAB_00dd992f:
    ::operator_delete(__src);
  }
  *(void **)(this + 0x3b0) = __dest;
  *(long *)(this + 0x3b8) = lVar2;
  *(ulong *)(this + 0x3c0) = (long)__dest + uVar5;
LAB_00dd989e:
  lVar2 = *(long *)this;
  *(rglContainer_widget **)(param_1 + 0x2e8) = this;
                    /* WARNING: Could not recover jumptable at 0x00dd98c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0xe0))(this,param_1);
  return;
}


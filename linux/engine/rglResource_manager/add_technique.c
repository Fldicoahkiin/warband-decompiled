// rglResource_manager::add_technique(rglString const&)  Linux 0xe381e0

/* rglResource_manager::add_technique(rglString const&) */

undefined8 * __thiscall
rglResource_manager::add_technique(rglResource_manager *this,rglString *param_1)

{
  void *__src;
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  _List_node_base *p_Var4;
  long lVar5;
  ulong uVar6;
  void *__dest;
  size_t __n;
  ulong uVar7;
  
  puVar2 = (undefined8 *)get_technique(this,param_1);
  if (puVar2 != (undefined8 *)0x0) {
    return puVar2;
  }
  puVar3 = operator_new__(0x690);
  *puVar3 = 1;
  puVar3[1] = &PTR__rglResource_01417340;
  puVar2 = puVar3 + 1;
                    /* try { // try from 00e3823f to 00e38243 has its CatchHandler @ 00e383d9 */
  rglString::rglString((rglString *)(puVar3 + 2));
  *(undefined4 *)(puVar3 + 0x15) = 0;
  *(undefined4 *)((long)puVar3 + 0xac) = 0xffffffff;
  *(undefined4 *)(puVar3 + 0x16) = 0;
  puVar3[1] = &PTR__rglHLSLTechnique_0141c0d8;
  *(undefined1 *)((long)puVar3 + 0xb4) = 0;
  *(undefined4 *)((long)puVar3 + 0xbc) = 0;
  *(undefined4 *)(puVar3 + 0x18) = 0;
  *(undefined4 *)((long)puVar3 + 0xc4) = 0;
  *(undefined4 *)(puVar3 + 0x19) = 0;
  *(undefined4 *)((long)puVar3 + 0xcc) = 0;
  *(undefined4 *)(puVar3 + 0x1a) = 0;
  *(undefined4 *)(puVar3 + 0x17) = 0;
  rglString::operator=((rglString *)(puVar3 + 2),param_1);
  p_Var4 = ::operator_new(0x18);
  *(undefined8 *)p_Var4 = 0;
  *(undefined8 *)(p_Var4 + 8) = 0;
  *(undefined8 **)(p_Var4 + 0x10) = puVar2;
  std::__detail::_List_node_base::_M_hook(p_Var4);
  puVar3 = *(undefined8 **)(this + 0x540);
  *(long *)(this + 0x560) = *(long *)(this + 0x560) + 1;
  if (puVar3 != *(undefined8 **)(this + 0x548)) {
    lVar5 = 0;
    if (puVar3 != (undefined8 *)0x0) {
      *puVar3 = puVar2;
      lVar5 = *(long *)(this + 0x540);
    }
    *(long *)(this + 0x540) = lVar5 + 8;
    return puVar2;
  }
  uVar6 = (long)puVar3 - *(long *)(this + 0x538) >> 3;
  if (uVar6 == 0) {
    uVar7 = 8;
LAB_00e38357:
    __dest = ::operator_new(uVar7);
    puVar3 = *(undefined8 **)(this + 0x540);
  }
  else {
    uVar1 = uVar6 * 2;
    if ((uVar1 < uVar6) || (0x1fffffffffffffff < uVar1)) {
      uVar7 = 0xfffffffffffffff8;
      goto LAB_00e38357;
    }
    uVar7 = 0;
    __dest = (void *)0x0;
    if (uVar1 != 0) {
      uVar7 = uVar6 << 4;
      goto LAB_00e38357;
    }
  }
  __src = *(void **)(this + 0x538);
  __n = (long)puVar3 - (long)__src;
  if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
    *(undefined8 *)((long)__dest + __n) = puVar2;
  }
  if ((long)__n >> 3 == 0) {
    lVar5 = (long)__dest + __n + 8;
    if (__src == (void *)0x0) goto LAB_00e3839f;
  }
  else {
    memmove(__dest,__src,__n);
    lVar5 = (long)__dest + __n + 8;
  }
  ::operator_delete(__src);
LAB_00e3839f:
  *(void **)(this + 0x538) = __dest;
  *(long *)(this + 0x540) = lVar5;
  *(ulong *)(this + 0x548) = (long)__dest + uVar7;
  return puVar2;
}


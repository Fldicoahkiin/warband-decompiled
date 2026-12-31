// rglList<rglAI_mesh_vertex>::push_back_new()  Linux 0x1007110

/* rglList<rglAI_mesh_vertex>::push_back_new() */

undefined8 * __thiscall rglList<rglAI_mesh_vertex>::push_back_new(rglList<rglAI_mesh_vertex> *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  _List_node_base *p_Var5;
  undefined8 *puVar6;
  ulong uVar7;
  ulong uVar8;
  
  lVar2 = *(long *)(this + 0x10);
  puVar4 = *(undefined8 **)(lVar2 + 0x20);
  if (puVar4 == (undefined8 *)0x0) {
    uVar8 = (ulong)*(int *)(lVar2 + 0x18);
    if (0x3f8000000000000 < uVar8) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar4 = operator_new__(uVar8 << 5);
    uVar7 = 0;
    puVar6 = puVar4;
    if (uVar8 != 0) {
      do {
        uVar7 = uVar7 + 1;
        *puVar6 = 0;
        *(undefined1 *)((long)puVar6 + 0x14) = 0;
        *(undefined4 *)(puVar6 + 3) = 0;
        *(undefined4 *)(puVar6 + 1) = 0;
        *(undefined4 *)((long)puVar6 + 0xc) = 0;
        *(undefined4 *)(puVar6 + 2) = 0;
        puVar6 = puVar6 + 4;
      } while (uVar8 != uVar7);
    }
    p_Var5 = ::operator_new(0x18);
    *(undefined8 *)p_Var5 = 0;
    *(undefined8 *)(p_Var5 + 8) = 0;
    *(undefined8 **)(p_Var5 + 0x10) = puVar4;
    std::__detail::_List_node_base::_M_hook(p_Var5);
    iVar1 = *(int *)(lVar2 + 0x18);
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
    if (1 < iVar1) {
      puVar6 = puVar4 + 4;
      do {
        puVar6[-4] = puVar6;
        puVar6 = puVar6 + 4;
      } while (puVar6 != puVar4 + ((ulong)(iVar1 - 2) + 2) * 4);
    }
    puVar4[(long)iVar1 * 4 + -4] = 0;
  }
  lVar3 = *(long *)this;
  *(undefined8 *)(lVar2 + 0x20) = *puVar4;
  *puVar4 = 0;
  *(undefined1 *)((long)puVar4 + 0x14) = 0;
  *(undefined4 *)(puVar4 + 3) = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  *(undefined4 *)((long)puVar4 + 0xc) = 0;
  *(undefined4 *)(puVar4 + 2) = 0;
  if (lVar3 == 0) {
    *(undefined8 **)this = puVar4;
    *(undefined8 **)(this + 8) = puVar4;
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
    return puVar4;
  }
  **(undefined8 **)(this + 8) = puVar4;
  *(undefined8 **)(this + 8) = puVar4;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return puVar4;
}


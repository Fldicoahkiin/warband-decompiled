// rglList<rglAI_mesh_face>::push_back_new()  Linux 0x10074b0

/* rglList<rglAI_mesh_face>::push_back_new() */

undefined8 * __thiscall rglList<rglAI_mesh_face>::push_back_new(rglList<rglAI_mesh_face> *this)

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
    if (0xc2000000000000 < uVar8) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar4 = operator_new__(uVar8 * 0xa8);
    uVar7 = 0;
    puVar6 = puVar4;
    if (uVar8 != 0) {
      do {
        uVar7 = uVar7 + 1;
        puVar6[4] = 0;
        puVar6[6] = 0;
        *(undefined4 *)(puVar6 + 5) = 0;
        *(undefined4 *)(puVar6 + 0x13) = 1;
        *(undefined1 *)((long)puVar6 + 0x9c) = 0;
        puVar6[10] = 0;
        puVar6[0xb] = 0;
        puVar6[0xc] = 0;
        puVar6[0xd] = 0;
        *(undefined4 *)(puVar6 + 0xe) = 0;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        *(undefined4 *)(puVar6 + 0x14) = 0;
        *(undefined1 *)((long)puVar6 + 0xa4) = 1;
        *(undefined4 *)(puVar6 + 7) = 0;
        *(undefined4 *)((long)puVar6 + 0x3c) = 0;
        *(undefined4 *)(puVar6 + 8) = 0;
        *(undefined4 *)((long)puVar6 + 0x44) = 0;
        *(undefined4 *)(puVar6 + 9) = 0;
        *(undefined4 *)((long)puVar6 + 0x4c) = 0x3f800000;
        puVar6[0xf] = 0;
        puVar6[0x10] = 0;
        puVar6[0x11] = 0;
        puVar6[0x12] = 0;
        puVar6 = puVar6 + 0x15;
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
      puVar6 = puVar4 + 0x15;
      do {
        puVar6[-0x11] = puVar6;
        puVar6 = puVar6 + 0x15;
      } while (puVar6 != puVar4 + (ulong)(iVar1 - 2) * 0x15 + 0x2a);
    }
    puVar4[(long)iVar1 * 0x15 + -0x11] = 0;
  }
  lVar3 = *(long *)this;
  *(undefined8 *)(lVar2 + 0x20) = puVar4[4];
  puVar4[4] = 0;
  puVar4[6] = 0;
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined4 *)(puVar4 + 0x13) = 1;
  *(undefined1 *)((long)puVar4 + 0x9c) = 0;
  puVar4[10] = 0;
  puVar4[0xb] = 0;
  puVar4[0xc] = 0;
  puVar4[0xd] = 0;
  *(undefined4 *)(puVar4 + 0xe) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined4 *)(puVar4 + 0x14) = 0;
  *(undefined1 *)((long)puVar4 + 0xa4) = 1;
  *(undefined4 *)(puVar4 + 7) = 0;
  *(undefined4 *)((long)puVar4 + 0x3c) = 0;
  *(undefined4 *)(puVar4 + 8) = 0;
  *(undefined4 *)((long)puVar4 + 0x44) = 0;
  *(undefined4 *)(puVar4 + 9) = 0;
  *(undefined4 *)((long)puVar4 + 0x4c) = 0x3f800000;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  puVar4[0x11] = 0;
  puVar4[0x12] = 0;
  if (lVar3 == 0) {
    *(undefined8 **)this = puVar4;
    *(undefined8 **)(this + 8) = puVar4;
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
    return puVar4;
  }
  *(undefined8 **)(*(long *)(this + 8) + 0x20) = puVar4;
  *(undefined8 **)(this + 8) = puVar4;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return puVar4;
}


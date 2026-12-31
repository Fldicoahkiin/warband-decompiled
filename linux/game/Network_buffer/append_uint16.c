// Network_buffer::append_uint16(unsigned short const&, int const&, int const&)  Linux 0xe9b670

/* Network_buffer::append_uint16(unsigned short const&, int const&, int const&) */

void __thiscall
Network_buffer::append_uint16(Network_buffer *this,ushort *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = *param_2;
  iVar5 = *(int *)(this + 4);
  if (iVar5 < (int)(*(int *)(this + 0x5f8) + uVar2)) {
    do {
      iVar5 = iVar5 * 2;
    } while (iVar5 < (int)(*(int *)(this + 0x5f8) + uVar2));
    *(int *)(this + 4) = iVar5;
    __dest = operator_new__((long)(iVar5 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    iVar5 = *param_3;
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
    uVar2 = *param_2;
  }
  else {
    iVar5 = *param_3;
    __dest = *(void **)(this + 0x5f0);
  }
  if (iVar5 == 0) {
    uVar6 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar3 = *(uint *)(this + 0x5fc) & 0x1f;
    uVar7 = (uint)*param_1;
    if (uVar3 == 0) {
      *(uint *)((long)__dest + (ulong)uVar6 * 4) = uVar7;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar6 * 4);
      uVar4 = 0x20 - uVar3;
      if ((int)uVar2 < (int)(0x20 - uVar3)) {
        uVar4 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
                uVar7 << (sbyte)uVar3;
      if (uVar4 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar6 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34) <<
                   ((byte)uVar4 & 0x1f) & uVar7) >> ((byte)uVar4 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  else {
    uVar6 = (uint)*param_1 - iVar5;
    uVar7 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar3 = *(uint *)(this + 0x5fc) & 0x1f;
    if (uVar3 == 0) {
      *(uint *)((long)__dest + (ulong)uVar7 * 4) = uVar6;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar7 * 4);
      uVar4 = 0x20 - uVar3;
      if ((int)uVar2 < (int)(0x20 - uVar3)) {
        uVar4 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
                uVar6 << (sbyte)uVar3;
      if (uVar4 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34) <<
                   ((byte)uVar4 & 0x1f) & uVar6) >> ((byte)uVar4 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar4) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar2;
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_2;
  return;
}


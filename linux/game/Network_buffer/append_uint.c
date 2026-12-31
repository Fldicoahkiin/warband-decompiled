// Network_buffer::append_uint(unsigned int const&, int const&, int const&)  Linux 0xe9b860

/* Network_buffer::append_uint(unsigned int const&, int const&, int const&) */

void __thiscall
Network_buffer::append_uint(Network_buffer *this,uint *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar2 = *param_2;
  iVar4 = *(int *)(this + 4);
  if (iVar4 < (int)(*(int *)(this + 0x5f8) + uVar2)) {
    do {
      iVar4 = iVar4 * 2;
    } while (iVar4 < (int)(*(int *)(this + 0x5f8) + uVar2));
    *(int *)(this + 4) = iVar4;
    __dest = operator_new__((long)(iVar4 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    iVar4 = *param_3;
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
    uVar2 = *param_2;
  }
  else {
    iVar4 = *param_3;
    __dest = *(void **)(this + 0x5f0);
  }
  if (iVar4 == 0) {
    uVar5 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar3 = *(uint *)(this + 0x5fc) & 0x1f;
    if (uVar3 == 0) {
      *(uint *)((long)__dest + (ulong)uVar5 * 4) = *param_1;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar5 * 4);
      uVar7 = 0x20 - uVar3;
      if ((int)uVar2 < (int)(0x20 - uVar3)) {
        uVar7 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar7 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
                *param_1 << (sbyte)uVar3;
      if (uVar7 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar5 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar7) * 4 + 0x7e34) <<
                   ((byte)uVar7 & 0x1f) & *param_1) >> ((byte)uVar7 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar7) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  else {
    uVar5 = *param_1 - iVar4;
    uVar7 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar3 = *(uint *)(this + 0x5fc) & 0x1f;
    if (uVar3 == 0) {
      *(uint *)((long)__dest + (ulong)uVar7 * 4) = uVar5;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar7 * 4);
      uVar6 = 0x20 - uVar3;
      if ((int)uVar2 < (int)(0x20 - uVar3)) {
        uVar6 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
                uVar5 << (sbyte)uVar3;
      if (uVar6 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar6) * 4 + 0x7e34) <<
                   ((byte)uVar6 & 0x1f) & uVar5) >> ((byte)uVar6 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar6) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar2;
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_2;
  return;
}


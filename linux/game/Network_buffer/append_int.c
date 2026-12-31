// Network_buffer::append_int(int const&, int const&, int const&)  Linux 0xe85180

/* Network_buffer::append_int(int const&, int const&, int const&) */

void __thiscall
Network_buffer::append_int(Network_buffer *this,int *param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  uint uVar2;
  void *__dest;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  
  uVar2 = *param_2;
  iVar6 = *(int *)(this + 4);
  if (iVar6 < (int)(*(int *)(this + 0x5f8) + uVar2)) {
    do {
      iVar6 = iVar6 * 2;
    } while (iVar6 < (int)(*(int *)(this + 0x5f8) + uVar2));
    *(int *)(this + 4) = iVar6;
    __dest = operator_new__((long)(iVar6 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    iVar6 = *param_3;
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
    uVar2 = *param_2;
  }
  else {
    iVar6 = *param_3;
    __dest = *(void **)(this + 0x5f0);
  }
  if (iVar6 == 0) {
    uVar4 = *param_1;
    uVar7 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar3 = *(uint *)(this + 0x5fc) & 0x1f;
    if (uVar3 == 0) {
      *(uint *)((long)__dest + (ulong)uVar7 * 4) = uVar4;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar7 * 4);
      uVar5 = 0x20 - uVar3;
      if ((int)uVar2 < (int)(0x20 - uVar3)) {
        uVar5 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
                uVar4 << (sbyte)uVar3;
      if (uVar5 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) <<
                   ((byte)uVar5 & 0x1f) & uVar4) >> ((byte)uVar5 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  else {
    uVar3 = *param_1 - iVar6;
    uVar7 = (int)*(uint *)(this + 0x5fc) >> 5;
    uVar4 = *(uint *)(this + 0x5fc) & 0x1f;
    if (uVar4 == 0) {
      *(uint *)((long)__dest + (ulong)uVar7 * 4) = uVar3;
    }
    else {
      puVar1 = (uint *)((long)__dest + (ulong)uVar7 * 4);
      uVar5 = 0x20 - uVar4;
      if ((int)uVar2 < (int)(0x20 - uVar4)) {
        uVar5 = uVar2;
      }
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << (sbyte)uVar4) & *puVar1 |
                uVar3 << (sbyte)uVar4;
      if (uVar5 < uVar2) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
        *puVar1 = (*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) <<
                   ((byte)uVar5 & 0x1f) & uVar3) >> ((byte)uVar5 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(uVar2 - uVar5) * 4 + 0x7e34) & *puVar1;
      }
    }
  }
  *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar2;
  *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + *param_2;
  return;
}


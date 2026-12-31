// Network_buffer::append_table_index_adder(int const&)  Linux 0xe84f10

/* Network_buffer::append_table_index_adder(int const&) */

void __thiscall Network_buffer::append_table_index_adder(Network_buffer *this,int *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  void *__dest;
  sbyte sVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  
  uVar5 = *param_1;
  if (uVar5 < 0x10) {
    iVar8 = *(int *)(this + 4);
    iVar3 = *(int *)(this + 0x5f8) + 5;
    if (iVar3 <= iVar8) {
      __dest = *(void **)(this + 0x5f0);
      iVar6 = 5;
      goto LAB_00e84f5d;
    }
    iVar6 = 5;
  }
  else {
    iVar6 = 5;
    uVar2 = uVar5;
    do {
      uVar2 = uVar2 >> 4;
      iVar6 = iVar6 + 5;
    } while (0xf < uVar2);
    iVar8 = *(int *)(this + 4);
    iVar3 = *(int *)(this + 0x5f8) + iVar6;
    if (iVar3 <= iVar8) {
      __dest = *(void **)(this + 0x5f0);
      goto LAB_00e84f5d;
    }
  }
  do {
    iVar8 = iVar8 * 2;
  } while (iVar8 < iVar3);
  *(int *)(this + 4) = iVar8;
  __dest = operator_new__((long)(iVar8 >> 3));
  memcpy(__dest,*(void **)(this + 0x5f0),
         (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                    (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
  if (*(void **)(this + 0x5e8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x5e8));
  }
  *(void **)(this + 0x5e8) = __dest;
  *(void **)(this + 0x5f0) = __dest;
  uVar5 = *param_1;
LAB_00e84f5d:
  uVar7 = (ulong)(uint)((int)*(uint *)(this + 0x5fc) >> 5);
  uVar2 = *(uint *)(this + 0x5fc) & 0x1f;
  if (uVar2 == 0) goto LAB_00e8505c;
  do {
    uVar9 = 0x20 - uVar2;
    sVar4 = (sbyte)uVar2;
    if (uVar9 < 5) {
      puVar1 = (uint *)((long)__dest + uVar7 * 4);
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar4) & *puVar1 |
                uVar5 << sVar4;
      if (uVar9 != 4) {
        puVar1 = (uint *)((long)__dest + (ulong)((int)uVar7 + 1) * 4);
        *puVar1 = ~*(uint *)(basic_game + (ulong)(4 - uVar9) * 4 + 0x7e34) & *puVar1 |
                  (*(uint *)(basic_game + (ulong)(4 - uVar9) * 4 + 0x7e34) << ((byte)uVar9 & 0x1f) &
                  uVar5) >> ((byte)uVar9 & 0x1f);
      }
    }
    else {
      puVar1 = (uint *)((long)__dest + uVar7 * 4);
      *puVar1 = ~(basic_game._32324_4_ << sVar4) & *puVar1 | uVar5 << sVar4;
    }
    while( true ) {
      uVar5 = uVar5 >> 4;
      uVar2 = *(int *)(this + 0x5fc) + 4;
      *(uint *)(this + 0x5fc) = uVar2;
      uVar9 = (int)uVar2 >> 5;
      if (uVar5 == 0) {
        if ((uVar2 & 0x1f) == 0) {
          *(undefined4 *)((long)__dest + (ulong)uVar9 * 4) = 0;
        }
        else {
          puVar1 = (uint *)((long)__dest + (ulong)uVar9 * 4);
          *puVar1 = *puVar1 & ~(basic_game._32312_4_ << (sbyte)(uVar2 & 0x1f));
        }
        *(int *)(this + 0x5f8) = *(int *)(this + 0x5f8) + iVar6;
        *(int *)(this + 0x5fc) = *(int *)(this + 0x5fc) + 1;
        return;
      }
      if ((uVar2 & 0x1f) == 0) {
        *(undefined4 *)((long)__dest + (ulong)uVar9 * 4) = 1;
      }
      else {
        puVar1 = (uint *)((long)__dest + (ulong)uVar9 * 4);
        sVar4 = (sbyte)(uVar2 & 0x1f);
        *puVar1 = ~(basic_game._32312_4_ << sVar4) & *puVar1 | 1 << sVar4;
      }
      uVar2 = *(int *)(this + 0x5fc) + 1;
      *(uint *)(this + 0x5fc) = uVar2;
      uVar7 = (ulong)(uint)((int)uVar2 >> 5);
      uVar2 = uVar2 & 0x1f;
      if (uVar2 != 0) break;
LAB_00e8505c:
      *(uint *)((long)__dest + uVar7 * 4) = uVar5;
    }
  } while( true );
}


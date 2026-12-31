// Network_common::packet_add_id(int const&, Network_buffer&)  Linux 0x10771c0

/* Network_common::packet_add_id(int const&, Network_buffer&) */

void Network_common::packet_add_id(int *param_1,Network_buffer *param_2)

{
  uint *puVar1;
  ulong uVar2;
  void *pvVar3;
  sbyte sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  iVar10 = DAT_040f33e0;
  bVar12 = DAT_040f33e0 == 0;
  *(int *)param_2 = DAT_040f33e0;
  if (bVar12) {
    iVar10 = *(int *)(param_2 + 4);
    if (iVar10 < *(int *)(param_2 + 0x5f8) + 0x10) {
      do {
        iVar10 = iVar10 * 2;
      } while (iVar10 < *(int *)(param_2 + 0x5f8) + 0x10);
      *(int *)(param_2 + 4) = iVar10;
      pvVar3 = operator_new__((long)(iVar10 >> 3));
      memcpy(pvVar3,*(void **)(param_2 + 0x5f0),
             (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                        (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
      if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)(param_2 + 0x5e8));
      }
      uVar7 = *(uint *)(param_2 + 0x5fc);
      *(void **)(param_2 + 0x5e8) = pvVar3;
      *(void **)(param_2 + 0x5f0) = pvVar3;
    }
    else {
      uVar7 = *(uint *)(param_2 + 0x5fc);
      pvVar3 = *(void **)(param_2 + 0x5f0);
    }
    uVar5 = uVar7 & 0x1f;
    uVar2 = (ulong)(uint)((int)uVar7 >> 5);
    if (uVar5 == 0) {
      *(undefined4 *)((long)pvVar3 + uVar2 * 4) = 0;
    }
    else {
      uVar8 = 0x20 - uVar5;
      if (uVar8 < 0x11) {
        puVar1 = (uint *)((long)pvVar3 + uVar2 * 4);
        *puVar1 = *puVar1 & ~(*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << (sbyte)uVar5);
        if (uVar8 != 0x10) {
          puVar1 = (uint *)((long)pvVar3 + (ulong)(((int)uVar7 >> 5) + 1) * 4);
          *puVar1 = *puVar1 & ~*(uint *)(basic_game + (ulong)(0x10 - uVar8) * 4 + 0x7e34);
        }
      }
      else {
        puVar1 = (uint *)((long)pvVar3 + uVar2 * 4);
        *puVar1 = *puVar1 & ~(basic_game._32372_4_ << (sbyte)uVar5);
      }
    }
  }
  else {
    iVar11 = *(int *)(param_2 + 4);
    uVar7 = (iVar10 - 1U) % 0xffdc + 1;
    if (iVar11 < *(int *)(param_2 + 0x5f8) + 0x10) {
      do {
        iVar11 = iVar11 * 2;
      } while (iVar11 < *(int *)(param_2 + 0x5f8) + 0x10);
      *(int *)(param_2 + 4) = iVar11;
      pvVar3 = operator_new__((long)(iVar11 >> 3));
      memcpy(pvVar3,*(void **)(param_2 + 0x5f0),
             (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                        (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
      if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
        ::operator_delete(*(void **)(param_2 + 0x5e8));
      }
      *(void **)(param_2 + 0x5e8) = pvVar3;
      *(void **)(param_2 + 0x5f0) = pvVar3;
    }
    else {
      pvVar3 = *(void **)(param_2 + 0x5f0);
    }
    uVar8 = (int)*(uint *)(param_2 + 0x5fc) >> 5;
    uVar5 = *(uint *)(param_2 + 0x5fc) & 0x1f;
    uVar6 = uVar7 & 0xffff;
    if (uVar5 == 0) {
      *(uint *)((long)pvVar3 + (ulong)uVar8 * 4) = uVar6;
    }
    else {
      uVar9 = 0x20 - uVar5;
      sVar4 = (sbyte)uVar5;
      if (uVar9 < 0x11) {
        uVar7 = uVar7 & 0xffff;
        puVar1 = (uint *)((long)pvVar3 + (ulong)uVar8 * 4);
        *puVar1 = ~(*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar4) & *puVar1 |
                  uVar7 << sVar4;
        if (uVar9 != 0x10) {
          puVar1 = (uint *)((long)pvVar3 + (ulong)(uVar8 + 1) * 4);
          *puVar1 = (uVar7 & *(uint *)(basic_game + (ulong)(0x10 - uVar9) * 4 + 0x7e34) <<
                             ((byte)uVar9 & 0x1f)) >> ((byte)uVar9 & 0x1f) |
                    ~*(uint *)(basic_game + (ulong)(0x10 - uVar9) * 4 + 0x7e34) & *puVar1;
        }
      }
      else {
        puVar1 = (uint *)((long)pvVar3 + (ulong)uVar8 * 4);
        *puVar1 = uVar6 << sVar4 | ~(basic_game._32372_4_ << sVar4) & *puVar1;
      }
    }
  }
  *(int *)(param_2 + 0x5fc) = *(int *)(param_2 + 0x5fc) + 0x10;
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 0x10;
  return;
}


// Network_buffer::append_event(MPL_event const&, unsigned int const&, unsigned int const&, Packet_contents_rec*)  Linux 0xead770

/* Network_buffer::append_event(MPL_event const&, unsigned int const&, unsigned int const&,
   Packet_contents_rec*) */

void __thiscall
Network_buffer::append_event
          (Network_buffer *this,MPL_event *param_1,uint *param_2,uint *param_3,
          Packet_contents_rec *param_4)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  void *__dest;
  sbyte sVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  
  iVar8 = *(int *)(this + 4);
  if (iVar8 < *(int *)(this + 0x5f8) + 6) {
    do {
      iVar8 = iVar8 * 2;
    } while (iVar8 < *(int *)(this + 0x5f8) + 6);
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
  }
  else {
    __dest = *(void **)(this + 0x5f0);
  }
  uVar2 = *(ushort *)(param_1 + 8);
  uVar7 = (int)*(uint *)(this + 0x5fc) >> 5;
  uVar10 = (ulong)uVar7;
  uVar6 = *(uint *)(this + 0x5fc) & 0x1f;
  if (uVar6 == 0) {
    *(uint *)((long)__dest + uVar10 * 4) = (uint)uVar2;
  }
  else {
    uVar11 = 0x20 - uVar6;
    sVar4 = (sbyte)uVar6;
    if (uVar11 < 7) {
      puVar1 = (uint *)((long)__dest + uVar10 * 4);
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar4) & *puVar1 |
                (uint)uVar2 << sVar4;
      if (uVar11 != 6) {
        puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
        *puVar1 = ((uint)uVar2 &
                  *(uint *)(basic_game + (ulong)(6 - uVar11) * 4 + 0x7e34) << ((byte)uVar11 & 0x1f))
                  >> ((byte)uVar11 & 0x1f) |
                  ~*(uint *)(basic_game + (ulong)(6 - uVar11) * 4 + 0x7e34) & *puVar1;
      }
    }
    else {
      puVar1 = (uint *)((long)__dest + uVar10 * 4);
      *puVar1 = ~(basic_game._32332_4_ << sVar4) & *puVar1 | (uint)uVar2 << sVar4;
    }
  }
  iVar8 = *(int *)(this + 0x5f8);
  uVar7 = *(int *)(this + 0x5fc) + 6;
  iVar14 = *(int *)(this + 4);
  *(uint *)(this + 0x5fc) = uVar7;
  *(int *)(this + 0x5f8) = iVar8 + 6;
  uVar6 = *param_3;
  uVar11 = *param_2 - *(int *)(param_1 + 0x210);
  iVar8 = iVar8 + 6 + uVar6;
  if (iVar14 < iVar8) {
    do {
      iVar14 = iVar14 * 2;
    } while (iVar14 < iVar8);
    *(int *)(this + 4) = iVar14;
    __dest = operator_new__((long)(iVar14 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    uVar7 = *(uint *)(this + 0x5fc);
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
  }
  uVar3 = uVar7 & 0x1f;
  uVar7 = (int)uVar7 >> 5;
  if (uVar3 == 0) {
    *(uint *)((long)__dest + (ulong)uVar7 * 4) = uVar11;
  }
  else {
    puVar1 = (uint *)((long)__dest + (ulong)uVar7 * 4);
    uVar9 = 0x20 - uVar3;
    if ((int)uVar6 < (int)(0x20 - uVar3)) {
      uVar9 = uVar6;
    }
    *puVar1 = ~(*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << (sbyte)uVar3) & *puVar1 |
              uVar11 << (sbyte)uVar3;
    if (uVar9 < uVar6) {
      puVar1 = (uint *)((long)__dest + (ulong)(uVar7 + 1) * 4);
      *puVar1 = (uVar11 & *(uint *)(basic_game + (ulong)(uVar6 - uVar9) * 4 + 0x7e34) <<
                          ((byte)uVar9 & 0x1f)) >> ((byte)uVar9 & 0x1f) |
                ~*(uint *)(basic_game + (ulong)(uVar6 - uVar9) * 4 + 0x7e34) & *puVar1;
    }
  }
  iVar8 = *(int *)(this + 0x5f8);
  iVar14 = *(int *)(this + 4);
  uVar11 = *(int *)(this + 0x5fc) + uVar6;
  *(uint *)(this + 0x5fc) = uVar11;
  uVar7 = *(uint *)(param_1 + 0x20c);
  *(uint *)(this + 0x5f8) = iVar8 + uVar6;
  iVar8 = iVar8 + uVar6 + uVar7;
  if (iVar14 < iVar8) {
    do {
      iVar14 = iVar14 * 2;
    } while (iVar14 < iVar8);
    *(int *)(this + 4) = iVar14;
    __dest = operator_new__((long)(iVar14 >> 3));
    memcpy(__dest,*(void **)(this + 0x5f0),
           (long)(int)((((int)*(uint *)(this + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(this + 0x5f8) & 7) == 0)));
    if (*(void **)(this + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(this + 0x5e8));
    }
    uVar11 = *(uint *)(this + 0x5fc);
    *(void **)(this + 0x5e8) = __dest;
    *(void **)(this + 0x5f0) = __dest;
  }
  if ((uVar11 & 7) == 0) {
    iVar8 = (int)uVar7 >> 3;
    if ((uVar7 & 7) != 0) {
      iVar8 = iVar8 + 1;
    }
    memcpy((void *)((long)((int)uVar11 >> 3) + (long)__dest),param_1 + 0x10,(long)iVar8);
    *(uint *)(this + 0x5fc) = *(int *)(this + 0x5fc) + uVar7;
  }
  else {
    uVar3 = 0;
    for (uVar6 = uVar7; 0 < (int)uVar6; uVar6 = uVar6 - uVar9) {
      uVar9 = 8 - (uVar11 & 7);
      if ((int)uVar6 < (int)uVar9) {
        uVar9 = uVar6;
      }
      uVar12 = 8 - (uVar3 & 7);
      if (uVar12 < uVar9) {
        uVar9 = uVar12;
      }
      sVar4 = (sbyte)(uVar3 & 7);
      pbVar13 = (byte *)((long)((int)uVar11 >> 3) + (long)__dest);
      sVar5 = (sbyte)(uVar11 & 7);
      *pbVar13 = ~(byte)(*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar5) & *pbVar13 |
                 (byte)(((*(int *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << sVar4 &
                         (uint)(byte)(param_1 + 0x10)[(int)uVar3 >> 3]) >> sVar4) << sVar5);
      uVar11 = *(int *)(this + 0x5fc) + uVar9;
      *(uint *)(this + 0x5fc) = uVar11;
      uVar3 = uVar3 + uVar9;
    }
  }
  *(uint *)(this + 0x5f8) = *(int *)(this + 0x5f8) + uVar7;
  if (param_4 != (Packet_contents_rec *)0x0) {
    iVar8 = *(int *)(param_4 + 0x10);
    *(int *)(param_4 + (long)iVar8 * 4 + 0x18) = (int)*(undefined8 *)param_1;
    *(int *)(param_4 + 0x10) = iVar8 + 1;
  }
  return;
}


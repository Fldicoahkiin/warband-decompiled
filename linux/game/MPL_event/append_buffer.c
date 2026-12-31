// MPL_event::append_buffer(Network_buffer const&)  Linux 0x1076730

/* MPL_event::append_buffer(Network_buffer const&) */

void __thiscall MPL_event::append_buffer(MPL_event *this,Network_buffer *param_1)

{
  void *__src;
  uint uVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar1 = *(uint *)(this + 0xc);
  uVar6 = *(uint *)(param_1 + 0x5f8);
  __src = *(void **)(param_1 + 0x5f0);
  if ((uVar1 & 7) == 0) {
    iVar8 = (int)uVar6 >> 3;
    if ((uVar6 & 7) != 0) {
      iVar8 = iVar8 + 1;
    }
    memcpy(this + (long)((int)uVar1 >> 3) + 0x10,__src,(long)iVar8);
    *(uint *)(this + 0xc) = *(int *)(this + 0xc) + uVar6;
    *(int *)(this + 0x20c) = *(int *)(this + 0x20c) + *(int *)(param_1 + 0x5f8);
    return;
  }
  if (0 < (int)uVar6) {
    uVar9 = 0;
    do {
      uVar4 = uVar9 & 7;
      uVar5 = 8 - (uVar1 & 7);
      if ((int)uVar6 < (int)uVar5) {
        uVar5 = uVar6;
      }
      uVar7 = 8 - uVar4;
      if (uVar7 < uVar5) {
        uVar5 = uVar7;
      }
      uVar6 = uVar6 - uVar5;
      iVar8 = (int)uVar9 >> 3;
      uVar9 = uVar9 + uVar5;
      sVar2 = (sbyte)uVar4;
      sVar3 = (sbyte)(uVar1 & 7);
      this[(long)((int)uVar1 >> 3) + 0x10] =
           (MPL_event)
           (~(byte)(*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar3) &
            (byte)this[(long)((int)uVar1 >> 3) + 0x10] |
           (byte)(((*(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34) << sVar2 &
                   (uint)*(byte *)((long)__src + (long)iVar8)) >> sVar2) << sVar3));
      uVar1 = *(int *)(this + 0xc) + uVar5;
      *(uint *)(this + 0xc) = uVar1;
    } while (0 < (int)uVar6);
    uVar6 = *(uint *)(param_1 + 0x5f8);
  }
  *(uint *)(this + 0x20c) = *(int *)(this + 0x20c) + uVar6;
  return;
}


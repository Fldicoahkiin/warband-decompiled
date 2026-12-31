// MPL_event::append_buffer(Network_buffer const&)  macOS 0x10091a282

void FUN_10091a282(long param_1,long param_2)

{
  void *pvVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  pvVar1 = *(void **)(param_2 + 0x5f0);
  uVar8 = *(uint *)(param_2 + 0x5f8);
  uVar5 = *(uint *)(param_1 + 0xc);
  if ((uVar5 & 7) == 0) {
    _memcpy((void *)(param_1 + 0x10 + (long)((int)uVar5 >> 3)),pvVar1,
            (long)(int)((((int)uVar8 >> 3) + 1) - (uint)((uVar8 & 7) == 0)));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar8;
  }
  else if (0 < (int)uVar8) {
    uVar6 = 0;
    do {
      uVar4 = 8 - (uVar5 & 7);
      uVar7 = uVar8;
      if ((int)uVar4 < (int)uVar8) {
        uVar7 = uVar4;
      }
      uVar4 = 8 - (uVar6 & 7);
      if (uVar7 <= uVar4) {
        uVar4 = uVar7;
      }
      sVar2 = (sbyte)(uVar6 & 7);
      sVar3 = (sbyte)(uVar5 & 7);
      *(byte *)(param_1 + 0x10 + (long)((int)uVar5 >> 3)) =
           *(byte *)(param_1 + 0x10 + (long)((int)uVar5 >> 3)) &
           ~(byte)((&DAT_101464cac)[uVar4] << sVar3) |
           (byte)((((&DAT_101464cac)[uVar4] << sVar2 &
                   (uint)*(byte *)((long)pvVar1 + (long)((int)uVar6 >> 3))) >> sVar2) << sVar3);
      uVar8 = uVar8 - uVar4;
      uVar5 = *(int *)(param_1 + 0xc) + uVar4;
      *(uint *)(param_1 + 0xc) = uVar5;
      uVar6 = uVar6 + uVar4;
    } while (0 < (int)uVar8);
  }
  *(int *)(param_1 + 0x20c) = *(int *)(param_1 + 0x20c) + *(int *)(param_2 + 0x5f8);
  return;
}


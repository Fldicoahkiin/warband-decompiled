// Network_buffer::append_event(MPL_event const&, unsigned int const&, unsigned int const&, Packet_contents_rec*)  macOS 0x1008ef74c

void FUN_1008ef74c(long param_1,undefined4 *param_2,int *param_3,undefined4 *param_4,long param_5)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  sbyte sVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_38;
  int local_34;
  
  local_34 = 6;
  local_38 = 0;
  FUN_1008da49c(param_1,param_2 + 2,&local_34,&local_38);
  local_34 = *param_3 - param_2[0x84];
  local_38 = *param_4;
  FUN_1008dac90(param_1,&local_34,&local_38);
  uVar1 = param_2[0x83];
  local_34 = *(int *)(param_1 + 0x5f8) + uVar1;
  FUN_1008da5c4(param_1,&local_34);
  lVar2 = *(long *)(param_1 + 0x5f0);
  uVar3 = *(uint *)(param_1 + 0x5fc);
  if ((uVar3 & 7) == 0) {
    _memcpy((void *)(lVar2 + ((int)uVar3 >> 3)),param_2 + 4,
            (long)(int)((((int)uVar1 >> 3) + 1) - (uint)((uVar1 & 7) == 0)));
    *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + uVar1;
  }
  else if (0 < (int)uVar1) {
    uVar8 = 0;
    uVar9 = uVar1;
    do {
      uVar6 = 8 - (uVar3 & 7);
      uVar7 = uVar9;
      if ((int)uVar6 < (int)uVar9) {
        uVar7 = uVar6;
      }
      uVar6 = 8 - (uVar8 & 7);
      if (uVar7 <= uVar6) {
        uVar6 = uVar7;
      }
      sVar4 = (sbyte)(uVar8 & 7);
      sVar5 = (sbyte)(uVar3 & 7);
      *(byte *)(lVar2 + ((int)uVar3 >> 3)) =
           *(byte *)(lVar2 + ((int)uVar3 >> 3)) & ~(byte)((&DAT_101464cac)[uVar6] << sVar5) |
           (byte)((((&DAT_101464cac)[uVar6] << sVar4 &
                   (uint)*(byte *)((long)param_2 + (long)((int)uVar8 >> 3) + 0x10)) >> sVar4) <<
                 sVar5);
      uVar9 = uVar9 - uVar6;
      uVar3 = *(int *)(param_1 + 0x5fc) + uVar6;
      uVar8 = uVar8 + uVar6;
      *(uint *)(param_1 + 0x5fc) = uVar3;
    } while (0 < (int)uVar9);
  }
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + uVar1;
  if (param_5 != 0) {
    *(undefined4 *)(param_5 + 0x18 + (long)*(int *)(param_5 + 0x10) * 4) = *param_2;
    *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
  }
  return;
}


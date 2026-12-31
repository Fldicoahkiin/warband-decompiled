// FUN_00e919e0  Linux 0xe919e0

void FUN_00e919e0(long param_1,long param_2,int param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  sbyte sVar5;
  sbyte sVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  uint uVar11;
  
  uVar3 = *(uint *)(param_1 + 0x5fc);
  uVar8 = 0;
  uVar2 = 0;
  if ((int)(uVar3 + 0x10) <= *(int *)(param_1 + 0x5f8)) {
    lVar1 = *(long *)(param_1 + 0x5f0);
    lVar4 = (long)((int)uVar3 >> 5);
    uVar11 = 0x20 - (uVar3 & 0x1f);
    sVar5 = (sbyte)(uVar3 & 0x1f);
    if ((int)uVar11 < 0x11) {
      uVar2 = (*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar5 &
              *(uint *)(lVar1 + lVar4 * 4)) >> sVar5;
      if (uVar11 != 0x10) {
        uVar2 = uVar2 & ~(*(uint *)(basic_game + (ulong)(0x10 - uVar11) * 4 + 0x7e34) <<
                         ((byte)uVar11 & 0x1f)) |
                (*(uint *)(lVar1 + 4 + lVar4 * 4) &
                *(uint *)(basic_game + (ulong)(0x10 - uVar11) * 4 + 0x7e34)) <<
                ((byte)uVar11 & 0x1f);
      }
    }
    else {
      uVar2 = (basic_game._32372_4_ << sVar5 & *(uint *)(lVar1 + lVar4 * 4)) >> sVar5;
    }
    *(uint *)(param_1 + 0x5fc) = uVar3 + 0x10;
    uVar8 = (ushort)uVar2;
    uVar2 = uVar2 & 0xffff;
  }
  if ((int)uVar2 < param_3) {
    uVar3 = *(uint *)(param_1 + 0x5fc);
    iVar7 = uVar2 * 8;
    if ((int)(iVar7 + uVar3) <= *(int *)(param_1 + 0x5f8)) {
      uVar11 = 0;
      lVar1 = *(long *)(param_1 + 0x5f0);
      if (uVar2 != 0) {
        do {
          uVar2 = 8 - (uVar3 & 7);
          uVar9 = 8 - (uVar11 & 7);
          if ((int)uVar9 < (int)uVar2) {
            uVar2 = uVar9;
          }
          if ((int)(iVar7 - uVar11) < (int)uVar2) {
            uVar2 = iVar7 - uVar11;
          }
          sVar5 = (sbyte)(uVar3 & 7);
          uVar9 = uVar11 + uVar2;
          sVar6 = (sbyte)(uVar11 & 7);
          pbVar10 = (byte *)(((int)uVar11 >> 3) + param_2);
          *pbVar10 = ~(byte)(*(int *)(basic_game + (ulong)uVar2 * 4 + 0x7e34) << sVar6) & *pbVar10 |
                     (byte)((((uint)*(byte *)(lVar1 + ((int)uVar3 >> 3)) &
                             *(int *)(basic_game + (ulong)uVar2 * 4 + 0x7e34) << sVar5) >> sVar5) <<
                           sVar6);
          uVar3 = uVar2 + *(int *)(param_1 + 0x5fc);
          *(uint *)(param_1 + 0x5fc) = uVar3;
          uVar11 = uVar9;
        } while ((int)uVar9 < iVar7);
      }
      *(undefined1 *)(param_2 + (ulong)uVar8) = 0;
      return;
    }
  }
  return;
}


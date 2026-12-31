// read_bits_from_buffer(unsigned char const*, int&, void*, int const&, int const&)  Linux 0xe9b490

/* read_bits_from_buffer(unsigned char const*, int&, void*, int const&, int const&) */

void read_bits_from_buffer(uchar *param_1,int *param_2,void *param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  sbyte sVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  iVar2 = *param_4;
  if (iVar2 < 1) {
    iVar10 = 10000;
    uVar9 = 0;
  }
  else {
    uVar3 = *param_2;
    uVar9 = 0;
    do {
      uVar7 = uVar9 & 7;
      uVar8 = 8 - (uVar3 & 7);
      uVar6 = 8 - uVar7;
      iVar10 = (int)uVar9 >> 3;
      if ((int)uVar6 < (int)uVar8) {
        uVar8 = uVar6;
      }
      uVar6 = iVar2 - uVar9;
      if ((int)uVar8 <= (int)(iVar2 - uVar9)) {
        uVar6 = uVar8;
      }
      uVar9 = uVar9 + uVar6;
      sVar4 = (sbyte)(uVar3 & 7);
      sVar5 = (sbyte)uVar7;
      *(byte *)((long)iVar10 + (long)param_3) =
           ~(byte)(*(int *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << sVar5) &
           *(byte *)((long)iVar10 + (long)param_3) |
           (byte)((((uint)param_1[(int)uVar3 >> 3] &
                   *(int *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << sVar4) >> sVar4) << sVar5);
      uVar3 = uVar6 + *param_2;
      *param_2 = uVar3;
      iVar2 = *param_4;
    } while ((int)uVar9 < iVar2);
  }
  iVar2 = *param_5;
  if (((int)uVar9 < iVar2) &&
     ((int)(uint)*(byte *)((long)param_3 + (long)iVar10) >> ((char)uVar9 - 1U & 7) != 0)) {
    do {
      uVar8 = 8 - (uVar9 & 7);
      uVar3 = iVar2 - uVar9;
      if ((int)uVar8 <= (int)(iVar2 - uVar9)) {
        uVar3 = uVar8;
      }
      uVar8 = uVar9 + uVar3;
      pbVar1 = (byte *)((long)param_3 + (long)((int)uVar9 >> 3));
      *pbVar1 = *pbVar1 | (byte)(*(int *)(basic_game + (ulong)uVar3 * 4 + 0x7e34) <<
                                (sbyte)(uVar9 & 7));
      iVar2 = *param_5;
      uVar9 = uVar8;
    } while ((int)uVar8 < iVar2);
  }
  return;
}


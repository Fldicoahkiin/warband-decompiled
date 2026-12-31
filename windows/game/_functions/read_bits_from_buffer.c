// read_bits_from_buffer(unsigned char const*, int&, void*, int const&, int const&)  Windows 0x46d760

void FUN_0046d760(int param_1,uint *param_2,int param_3,int *param_4,int *param_5)

{
  byte *pbVar1;
  int iVar2;
  sbyte sVar3;
  sbyte sVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int local_8;
  int local_4;
  
  iVar6 = *param_4;
  uVar7 = 0;
  local_4 = 0;
  iVar9 = 10000;
  if (0 < iVar6) {
    do {
      uVar5 = *param_2 & 7;
      local_8 = 8 - uVar5;
      iVar9 = (int)uVar7 >> 3;
      if (iVar6 - local_4 < local_8) {
        local_8 = iVar6 - local_4;
      }
      iVar6 = 8 - (uVar7 & 7);
      if (iVar6 <= local_8) {
        local_8 = iVar6;
      }
      sVar3 = (sbyte)uVar5;
      sVar4 = (sbyte)(uVar7 & 7);
      *(byte *)(iVar9 + param_3) =
           ~((char)*(int *)(&DAT_00dd804c + local_8 * 4) << sVar4) & *(byte *)(iVar9 + param_3) |
           (byte)((((uint)*(byte *)(param_1 + ((int)*param_2 >> 3)) &
                   *(int *)(&DAT_00dd804c + local_8 * 4) << sVar3) >> sVar3) << sVar4);
      *param_2 = *param_2 + local_8;
      local_4 = local_4 + local_8;
      uVar7 = uVar7 + local_8;
      iVar6 = *param_4;
    } while (local_4 < iVar6);
  }
  iVar6 = *param_5;
  if (((int)uVar7 < iVar6) && (*(byte *)(iVar9 + param_3) >> ((char)uVar7 - 1U & 7) != 0)) {
    do {
      uVar5 = uVar7 & 7;
      iVar2 = 8 - uVar5;
      iVar8 = (int)uVar7 >> 3;
      iVar9 = iVar6 - uVar7;
      if (iVar2 <= (int)(iVar6 - uVar7)) {
        iVar9 = iVar2;
      }
      uVar7 = uVar7 + iVar9;
      pbVar1 = (byte *)(param_3 + iVar8);
      *pbVar1 = *pbVar1 | (&DAT_00dd804c)[iVar9 * 4] << (sbyte)uVar5;
      iVar6 = *param_5;
    } while ((int)uVar7 < iVar6);
  }
  return;
}


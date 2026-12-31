// append_bits_to_buffer(unsigned char*, int&, void const*, int)  Linux 0x1026db0

/* append_bits_to_buffer(unsigned char*, int&, void const*, int) */

void append_bits_to_buffer(uchar *param_1,int *param_2,void *param_3,int param_4)

{
  int iVar1;
  sbyte sVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = *param_2;
  if ((uVar7 & 7) == 0) {
    iVar1 = param_4 >> 3;
    if ((param_4 & 7U) != 0) {
      iVar1 = iVar1 + 1;
    }
    memcpy(param_1 + ((int)uVar7 >> 3),param_3,(long)iVar1);
    *param_2 = *param_2 + param_4;
    return;
  }
  uVar8 = 0;
  for (; 0 < param_4; param_4 = param_4 - uVar6) {
    uVar4 = uVar8 & 7;
    uVar5 = 8 - (uVar7 & 7);
    if (param_4 < (int)uVar5) {
      uVar5 = param_4;
    }
    uVar6 = 8 - uVar4;
    if (uVar5 <= uVar6) {
      uVar6 = uVar5;
    }
    iVar1 = (int)uVar8 >> 3;
    uVar8 = uVar8 + uVar6;
    sVar2 = (sbyte)uVar4;
    sVar3 = (sbyte)(uVar7 & 7);
    param_1[(int)uVar7 >> 3] =
         ~(byte)(*(int *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << sVar3) &
         param_1[(int)uVar7 >> 3] |
         (byte)((((uint)*(byte *)((long)param_3 + (long)iVar1) &
                 *(int *)(basic_game + (ulong)uVar6 * 4 + 0x7e34) << sVar2) >> sVar2) << sVar3);
    uVar7 = *param_2 + uVar6;
    *param_2 = uVar7;
  }
  return;
}


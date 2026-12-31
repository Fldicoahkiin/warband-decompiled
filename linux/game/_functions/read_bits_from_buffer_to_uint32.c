// read_bits_from_buffer_to_uint32(unsigned int const*, int&, unsigned int&, int const&, int const&)  Linux 0xe9b5b0

/* read_bits_from_buffer_to_uint32(unsigned int const*, int&, unsigned int&, int const&, int const&)
    */

void read_bits_from_buffer_to_uint32
               (uint *param_1,int *param_2,uint *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  sbyte sVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  uVar3 = *param_2 & 0x1f;
  uVar4 = 0x20 - uVar3;
  if (*param_4 < (int)uVar4) {
    uVar4 = *param_4;
  }
  lVar5 = (long)(*param_2 >> 5);
  sVar2 = (sbyte)uVar3;
  uVar1 = ~*(uint *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) & *param_3 |
          (*(uint *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar2 & param_1[lVar5]) >> sVar2;
  *param_3 = uVar1;
  uVar3 = *param_4;
  if (uVar4 < uVar3) {
    *param_3 = uVar1 & ~(*(uint *)(basic_game + (ulong)(uVar3 - uVar4) * 4 + 0x7e34) <<
                        ((byte)uVar4 & 0x1f)) |
               (param_1[lVar5 + 1] & *(uint *)(basic_game + (ulong)(uVar3 - uVar4) * 4 + 0x7e34)) <<
               ((byte)uVar4 & 0x1f);
    uVar3 = *param_4;
  }
  if (((int)uVar3 < *param_5) && (*param_3 >> ((byte)uVar3 - 1 & 0x1f) != 0)) {
    *param_3 = *param_3 |
               *(int *)(basic_game + (long)(int)(*param_5 - uVar3) * 4 + 0x7e34) <<
               ((byte)uVar3 & 0x1f);
    uVar3 = *param_4;
  }
  *param_2 = *param_2 + uVar3;
  return;
}


// append_bits_from_uint32_to_buffer(unsigned int*, int&, unsigned int const&, unsigned int const&)  Linux 0xe84e80

/* append_bits_from_uint32_to_buffer(unsigned int*, int&, unsigned int const&, unsigned int const&)
    */

void append_bits_from_uint32_to_buffer(uint *param_1,int *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_2 >> 5;
  uVar1 = *param_2 & 0x1f;
  if (uVar1 == 0) {
    param_1[uVar3] = *param_3;
    *param_2 = *param_2 + *param_4;
    return;
  }
  uVar2 = 0x20 - uVar1;
  if ((int)*param_4 < (int)(0x20 - uVar1)) {
    uVar2 = *param_4;
  }
  param_1[uVar3] =
       ~(*(int *)(basic_game + (ulong)uVar2 * 4 + 0x7e34) << (sbyte)uVar1) & param_1[uVar3] |
       *param_3 << (sbyte)uVar1;
  uVar1 = *param_4;
  if (uVar2 < uVar1) {
    param_1[uVar3 + 1] =
         (*(uint *)(basic_game + (ulong)(uVar1 - uVar2) * 4 + 0x7e34) << ((byte)uVar2 & 0x1f) &
         *param_3) >> ((byte)uVar2 & 0x1f) |
         ~*(uint *)(basic_game + (ulong)(uVar1 - uVar2) * 4 + 0x7e34) & param_1[uVar3 + 1];
    uVar1 = *param_4;
  }
  *param_2 = *param_2 + uVar1;
  return;
}


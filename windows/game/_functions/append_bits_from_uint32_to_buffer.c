// append_bits_from_uint32_to_buffer(unsigned int*, int&, unsigned int const&, unsigned int const&)  Windows 0x46d6b0

void FUN_0046d6b0(int param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_2 & 0x1f;
  iVar3 = (int)*param_2 >> 5;
  if (uVar1 == 0) {
    *(uint *)(param_1 + iVar3 * 4) = *param_3;
    *param_2 = *param_2 + *param_4;
    return;
  }
  uVar2 = *param_4;
  if ((int)(0x20 - uVar1) <= (int)*param_4) {
    uVar2 = 0x20 - uVar1;
  }
  *(uint *)(param_1 + iVar3 * 4) =
       ~(*(int *)(&DAT_00dd804c + uVar2 * 4) << (sbyte)uVar1) & *(uint *)(param_1 + iVar3 * 4) |
       *param_3 << (sbyte)uVar1;
  uVar1 = *param_4;
  if (uVar2 < uVar1) {
    *(uint *)(param_1 + (iVar3 + 1) * 4) =
         ~*(uint *)(&DAT_00dd804c + (uVar1 - uVar2) * 4) & *(uint *)(param_1 + (iVar3 + 1) * 4) |
         (*(uint *)(&DAT_00dd804c + (uVar1 - uVar2) * 4) << ((byte)uVar2 & 0x1f) & *param_3) >>
         ((byte)uVar2 & 0x1f);
    *param_2 = *param_2 + *param_4;
    return;
  }
  *param_2 = *param_2 + uVar1;
  return;
}


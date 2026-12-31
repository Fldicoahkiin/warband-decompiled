// Network_buffer::read_uint(int const&, int const&)  Windows 0x46d880

void FUN_0046d880(int param_1,uint *param_2,uint *param_3,uint *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  sbyte sVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = (int)*param_2 >> 5;
  uVar4 = *param_2 & 0x1f;
  uVar2 = 0x20 - uVar4;
  uVar5 = *param_4;
  if ((int)uVar2 <= (int)*param_4) {
    uVar5 = uVar2;
  }
  sVar3 = (sbyte)uVar4;
  *param_3 = ~*(uint *)(&DAT_00dd804c + uVar5 * 4) & *param_3 |
             (*(uint *)(&DAT_00dd804c + uVar5 * 4) << sVar3 & *(uint *)(param_1 + iVar1 * 4)) >>
             sVar3;
  if (uVar5 < *param_4) {
    *param_3 = ~(*(uint *)(&DAT_00dd804c + (*param_4 - uVar5) * 4) << ((byte)uVar5 & 0x1f)) &
               *param_3 |
               (*(uint *)(param_1 + 4 + iVar1 * 4) &
               *(uint *)(&DAT_00dd804c + (*param_4 - uVar5) * 4)) << ((byte)uVar5 & 0x1f);
  }
  uVar5 = *param_4;
  if (*param_5 <= (int)uVar5) {
    *param_2 = *param_2 + uVar5;
    return;
  }
  if (*param_3 >> ((byte)uVar5 - 1 & 0x1f) != 0) {
    *param_3 = *(int *)(&DAT_00dd804c + (*param_5 - uVar5) * 4) << ((byte)uVar5 & 0x1f) | *param_3;
    uVar5 = *param_4;
  }
  *param_2 = *param_2 + uVar5;
  return;
}


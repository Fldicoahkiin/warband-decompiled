// Network_buffer::append_uint64(unsigned long long const&, int const&)  Windows 0x46d5e0

void FUN_0046d5e0(int param_1,uint *param_2,void *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  sbyte sVar3;
  sbyte sVar4;
  size_t _Size;
  uint uVar5;
  uint uVar6;
  uint local_8;
  
  if ((*param_2 & 7) == 0) {
    _Size = (int)param_4 >> 3;
    if ((param_4 & 7) != 0) {
      _Size = _Size + 1;
    }
    _memcpy((void *)(((int)*param_2 >> 3) + param_1),param_3,_Size);
    *param_2 = *param_2 + param_4;
    return;
  }
  local_8 = 0;
  for (; 0 < (int)param_4; param_4 = param_4 - uVar6) {
    uVar5 = *param_2 & 7;
    iVar1 = (int)*param_2 >> 3;
    uVar6 = 8 - uVar5;
    if ((int)param_4 < (int)uVar6) {
      uVar6 = param_4;
    }
    uVar2 = 8 - (local_8 & 7);
    if (uVar2 < uVar6) {
      uVar6 = uVar2;
    }
    sVar3 = (sbyte)(local_8 & 7);
    sVar4 = (sbyte)uVar5;
    *(byte *)(iVar1 + param_1) =
         ~((char)*(int *)(&DAT_00dd804c + uVar6 * 4) << sVar4) & *(byte *)(iVar1 + param_1) |
         (byte)((((uint)*(byte *)(((int)local_8 >> 3) + (int)param_3) &
                 *(int *)(&DAT_00dd804c + uVar6 * 4) << sVar3) >> sVar3) << sVar4);
    *param_2 = *param_2 + uVar6;
    local_8 = local_8 + uVar6;
  }
  return;
}


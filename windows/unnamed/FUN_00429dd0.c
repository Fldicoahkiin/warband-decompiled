// FUN_00429dd0  Windows 0x429dd0

int __thiscall FUN_00429dd0(int param_1,float *param_2)

{
  float fVar1;
  undefined4 in_EAX;
  uint3 uVar3;
  int iVar2;
  int iVar4;
  float *pfVar5;
  int iVar6;
  undefined1 local_11;
  
  fVar1 = *(float *)(param_1 + 0xcc);
  uVar3 = (uint3)(CONCAT22((short)((uint)in_EAX >> 0x10),
                           (ushort)(0.04 < fVar1) << 8 | (ushort)NAN(fVar1) << 10 |
                           (ushort)(fVar1 == 0.04) << 0xe) >> 8);
  if (0.04 >= fVar1 && (fVar1 == 0.04) == 0) {
    return (uint)uVar3 << 8;
  }
  iVar2 = CONCAT31(uVar3,1);
  local_11 = 1;
  iVar6 = 0;
  pfVar5 = (float *)(param_1 + 0x48);
  do {
    if (*(int *)(param_1 + 0x114) <= iVar6) {
      return iVar2;
    }
    iVar6 = iVar6 + 1;
    iVar4 = (iVar6 % *(int *)(param_1 + 0x114)) * 0x10;
    iVar2 = iVar4 + param_1;
    fVar1 = (*(float *)(iVar4 + 0x44 + param_1) - pfVar5[-1]) * (param_2[1] - *pfVar5) -
            (*param_2 - pfVar5[-1]) * (*(float *)(iVar2 + 0x48) - *pfVar5);
    uVar3 = (uint3)(CONCAT22((short)((uint)iVar2 >> 0x10),
                             (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                             (ushort)(fVar1 == 0.0) << 0xe) >> 8);
    if (fVar1 < 0.0) {
      iVar2 = (uint)uVar3 << 8;
      local_11 = 0;
    }
    else {
      iVar2 = CONCAT31(uVar3,local_11);
    }
    pfVar5 = pfVar5 + 4;
  } while ((char)iVar2 != '\0');
  return iVar2;
}


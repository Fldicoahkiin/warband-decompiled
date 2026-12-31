// Operation::evaluate_param(long long const*, int const&, int&)  macOS 0x100ab8012

ulong FUN_100ab8012(long param_1,long param_2,int param_3,uint *param_4)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  byte bVar4;
  
  uVar1 = *(ulong *)(param_1 + 0x10 + (long)param_3 * 8);
  if ((long)uVar1 < 0) {
    *param_4 = 0;
  }
  else {
    bVar4 = (byte)(uVar1 >> 0x38);
    *param_4 = bVar4 & 0x7f;
    uVar2 = uVar1 & 0xffffffffffffff;
    bVar4 = bVar4 & 0x7f;
    iVar3 = (int)uVar1;
    if (bVar4 != 1 && (uVar1 & 0x7f00000000000000) != 0) {
      if (bVar4 != 2) {
        if (bVar4 == 0x11) {
          return *(ulong *)(param_2 + uVar2 * 8);
        }
        return uVar2;
      }
      if ((iVar3 < 0) || ((ulong)(DAT_10145d728 - DAT_10145d720 >> 3) <= (ulong)(long)iVar3)) {
        return 0;
      }
      return *(ulong *)(DAT_10145d720 + (long)iVar3 * 8);
    }
    if ((uVar1 & 0x7f00000000000000) != 0) {
      if (bVar4 == 1) {
        return (&DAT_10145d738)[iVar3];
      }
      return uVar2;
    }
  }
  return uVar1;
}


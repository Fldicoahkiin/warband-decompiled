// Operation::evaluate_param(long long const*, int const&, int&)  Linux 0x1029ea0

/* Operation::evaluate_param(long long const*, int const&, int&) */

ulong __thiscall
Operation::evaluate_param(Operation *this,longlong *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  uint uVar4;
  
  uVar1 = *(ulong *)(this + (long)*param_2 * 8 + 0x10);
  if ((long)uVar1 < 0) {
    *param_3 = 0;
    return uVar1;
  }
  uVar4 = (byte)(uVar1 >> 0x38) & 0x7f;
  *param_3 = uVar4;
  uVar3 = uVar1 & 0xffffffffffffff;
  iVar2 = (int)uVar3;
  if (uVar4 == 1) {
    return *(ulong *)(basic_game + (long)iVar2 * 8 + 0x8c0);
  }
  if ((uVar1 & 0x7f00000000000000) == 0) {
    if ((uVar1 & 0x7f00000000000000) != 0) {
      return uVar3;
    }
  }
  else {
    if (uVar4 == 2) {
      if (iVar2 < 0) {
        return 0;
      }
      uVar3 = (ulong)iVar2;
      param_1 = (longlong *)basic_game._2216_8_;
      if ((ulong)((long)(basic_game._2224_8_ - basic_game._2216_8_) >> 3) <= uVar3) {
        return 0;
      }
    }
    else if (uVar4 != 0x11) {
      return uVar3;
    }
    uVar1 = param_1[uVar3];
  }
  return uVar1;
}


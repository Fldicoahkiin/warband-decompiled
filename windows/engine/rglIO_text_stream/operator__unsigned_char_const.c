// rglIO_text_stream::operator<<(unsigned char const&)  Windows 0x4396d0

int * __thiscall FUN_004396d0(int *param_1,longlong *param_2)

{
  bool bVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined4 local_110 [35];
  char acStack_84 [4];
  undefined4 local_80 [32];
  
  FUN_00452e40(local_110);
  bVar1 = (int)*param_2 == 0 && *(int *)((int)param_2 + 4) == 0;
  if (bVar1) {
    local_80[0] = 0;
  }
  uVar2 = (uint)bVar1;
  lVar4 = *param_2;
  if ((*(int *)((int)param_2 + 4) != 0) || (lVar4 = *param_2, (int)*param_2 != 0)) {
    do {
      lVar4 = __aulldvrm(lVar4,10,0);
      local_80[uVar2] = extraout_ECX;
      uVar2 = uVar2 + 1;
    } while (lVar4 != 0);
  }
  if (0 < (int)uVar2) {
    pcVar3 = acStack_84 + uVar2 * 4;
    do {
      FUN_00453220(*pcVar3 + '0');
      pcVar3 = pcVar3 + -4;
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
  (**(code **)(*param_1 + 0x2c))(local_110);
  if ((char)param_1[0x26] != '\0') {
    (**(code **)(*param_1 + 0x68))();
  }
  FUN_00452ed0();
  return param_1;
}


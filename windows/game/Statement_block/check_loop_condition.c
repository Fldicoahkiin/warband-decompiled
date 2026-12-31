// Statement_block::check_loop_condition(long long const*, Try_stack&)  Windows 0x51c150

bool __thiscall FUN_0051c150(int *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_3 + 0x400);
  if (iVar4 == 0) {
    return false;
  }
  if ((iVar4 < 1) || (0x7f < iVar4)) {
    iVar2 = param_2;
    iVar4 = param_2;
  }
  else {
    iVar2 = *(int *)(param_3 + iVar4 * 8 + -8);
    iVar4 = *(int *)(param_3 + -4 + iVar4 * 8);
  }
  iVar2 = *(int *)(*param_1 + iVar2 * 0x98);
  if (iVar2 == 6) {
    param_3 = 2;
    iVar2 = FUN_0051b8f0(param_2,&param_3,&param_2);
    return iVar4 < iVar2;
  }
  if (iVar2 == 7) {
    param_3 = 1;
    iVar2 = FUN_0051b8f0(param_2,&param_3,&param_2);
    return iVar2 <= iVar4;
  }
  if (iVar2 == 0xc) {
    return iVar4 < *(int *)(DAT_008b829c + 4);
  }
  if (iVar2 == 0xb) {
    return iVar4 < *(int *)(DAT_008b82a0 + 0x140c4);
  }
  if (iVar2 == 0x10) {
    return iVar4 < *(int *)(DAT_008b829c + 0xc75c);
  }
  if (iVar2 == 0x11) {
    return iVar4 < 0xfa;
  }
  param_3 = 1;
  if (iVar2 != 0xf) {
    iVar2 = FUN_0051b8f0(param_2,&param_3,&param_2);
    return iVar4 < iVar2;
  }
  uVar3 = FUN_0051b8f0(param_2,&param_3,&param_2);
  param_2 = uVar3;
  cVar1 = FUN_0051bfc0();
  if (cVar1 == '\0') {
    return iVar4 < -1;
  }
  iVar2 = FUN_004a6120(uVar3);
  return iVar4 < *(int *)(iVar2 + 0x26c) - *(int *)(iVar2 + 0x268) >> 2;
}


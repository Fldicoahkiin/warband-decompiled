// FUN_0063c770  Windows 0x63c770

undefined4
FUN_0063c770(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    iVar2 = __security_check_cookie(*(uint *)(param_5 - 4) ^ param_5);
    __local_unwind2(*(undefined4 *)(iVar2 + 0x24),*(undefined4 *)(iVar2 + 0x28));
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


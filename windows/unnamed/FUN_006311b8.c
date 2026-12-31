// FUN_006311b8  Windows 0x6311b8

undefined4 FUN_006311b8(int param_1,uint param_2,undefined4 param_3,uint *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    iVar2 = __security_check_cookie(*(uint *)(param_2 + 8) ^ param_2);
    __local_unwind4(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x10),
                    *(undefined4 *)(iVar2 + 0xc));
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}


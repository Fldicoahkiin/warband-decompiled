// FUN_00657e90  Windows 0x657e90

bool __thiscall FUN_00657e90(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = Ordinal_101(*(undefined4 *)(param_1 + 0x20),param_2,param_3,
                      (param_4 & 0xc) * 4 | param_4 & 3);
  return iVar1 != 0;
}


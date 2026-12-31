// FUN_00743a50  Windows 0x743a50

int __thiscall FUN_00743a50(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2[1] == 1) && (*(int *)(param_3 + 4) == 0)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x50,0x2a);
    *(undefined2 *)(iVar1 + 4) = 0x50;
    iVar1 = FUN_007439f0(*(undefined4 *)*param_2,param_1 + 0x20,param_1 + 0x30,
                         *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44));
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    return iVar1;
  }
  return 0;
}


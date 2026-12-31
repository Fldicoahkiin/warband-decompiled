// FUN_007464f0  Windows 0x7464f0

int __thiscall FUN_007464f0(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2[1] == 1) && (*(int *)(param_3 + 4) == 0)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x40,0x2a);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    iVar1 = FUN_00746430(*(undefined4 *)*param_2,param_1 + 0x20,*(undefined4 *)(param_1 + 0x30),
                         *(undefined4 *)(param_1 + 0x34));
    *(undefined1 *)(iVar1 + 0x38) = *(undefined1 *)(param_1 + 0x38);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(param_1 + 0x10);
    return iVar1;
  }
  return 0;
}


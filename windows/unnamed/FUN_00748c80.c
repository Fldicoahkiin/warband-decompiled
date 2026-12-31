// FUN_00748c80  Windows 0x748c80

int __thiscall FUN_00748c80(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2[1] == 2) && (*(int *)(param_3 + 4) == 0)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x40,0x2a);
    *(undefined2 *)(iVar1 + 4) = 0x40;
    iVar1 = FUN_00748c30(*(undefined4 *)*param_2,((undefined4 *)*param_2)[1],
                         *(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    return iVar1;
  }
  return 0;
}


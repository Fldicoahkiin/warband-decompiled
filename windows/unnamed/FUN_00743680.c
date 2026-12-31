// FUN_00743680  Windows 0x743680

int __thiscall FUN_00743680(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if ((param_2[1] == 2) && (*(int *)(param_3 + 4) == 0)) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x60,0x2a);
    *(undefined2 *)(iVar1 + 4) = 0x60;
    iVar1 = FUN_007434c0(*(undefined4 *)*param_2,((undefined4 *)*param_2)[1],
                         *(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(param_1 + 0x48);
    *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x50);
    *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0x54);
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0x58);
    *(undefined1 *)(iVar1 + 0x5c) = *(undefined1 *)(param_1 + 0x5c);
    *(undefined1 *)(iVar1 + 0x5d) = *(undefined1 *)(param_1 + 0x5d);
    return iVar1;
  }
  return 0;
}


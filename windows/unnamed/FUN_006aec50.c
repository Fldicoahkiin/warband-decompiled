// FUN_006aec50  Windows 0x6aec50

undefined4 __thiscall FUN_006aec50(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_4 == 0) {
    TlsGetValue(DAT_02dad240);
    iVar1 = FUN_00645ab0(0x38,0x2c);
    *(undefined2 *)(iVar1 + 4) = 0x38;
    uVar2 = FUN_006aeb70(param_2,param_3,*(undefined4 *)(param_1 + 0xc),
                         *(undefined1 *)(param_1 + 0x1c));
    return uVar2;
  }
  iVar1 = FUN_006d3310(*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0xc);
    FUN_00644790();
  }
  TlsGetValue(DAT_02dad240);
  iVar3 = FUN_00645ab0(0x38,0x2c);
  *(undefined2 *)(iVar3 + 4) = 0x38;
  uVar2 = FUN_006aeb70(param_2,param_3,iVar1,*(undefined1 *)(param_1 + 0x1c));
  FUN_00644830();
  return uVar2;
}


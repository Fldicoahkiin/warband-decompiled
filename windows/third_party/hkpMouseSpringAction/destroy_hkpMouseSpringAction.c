// hkpMouseSpringAction::~hkpMouseSpringAction()  Windows 0x7363c0

int __thiscall FUN_007363c0(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(*(undefined4 *)(param_1 + 0x54),iVar1 * 4,0x18);
  }
  FUN_007b10f0();
  if ((param_2 & 1) != 0) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1,*(undefined2 *)(param_1 + 4),0x2a);
  }
  return param_1;
}


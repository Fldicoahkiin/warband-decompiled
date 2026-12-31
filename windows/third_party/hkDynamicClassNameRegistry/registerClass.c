// hkDynamicClassNameRegistry::registerClass(hkClass const*, char const*)  Windows 0x660e40

void __thiscall FUN_00660e40(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
  while (iVar2 != 0) {
    (**(code **)(*param_1 + 0x1c))(iVar2,0);
    piVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    iVar2 = *piVar1;
  }
  return;
}


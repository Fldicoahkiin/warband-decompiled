// Party_template::~Party_template()  Windows 0x5ac030

void __thiscall FUN_005ac030(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int unaff_retaddr;
  
  piVar1 = param_2;
  (**(code **)(*param_2 + 0x4c))(&param_2);
  FUN_0054dcc0(unaff_retaddr);
  iVar2 = 0;
  if (0 < unaff_retaddr) {
    do {
      (**(code **)(*piVar1 + 0x48))(*(int *)(param_1 + 4) + iVar2 * 8);
      iVar2 = iVar2 + 1;
    } while (iVar2 < unaff_retaddr);
  }
  return;
}


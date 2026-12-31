// hkDynamicClassNameRegistry::registerList(hkClass const* const*)  Windows 0x660f80

void __thiscall FUN_00660f80(int *param_1,int *param_2)

{
  int unaff_ESI;
  int iVar1;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 0;
  local_8 = 0;
  local_4 = 0x80000000;
  (**(code **)(*param_2 + 0x14))(&local_c);
  iVar1 = 0;
  if (0 < local_c) {
    do {
      (**(code **)(*param_1 + 0x1c))(*(undefined4 *)(unaff_ESI + iVar1 * 4),0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_c);
  }
  iVar1 = local_8;
  if (-1 < local_8) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(unaff_ESI,iVar1 * 4,0x18);
  }
  return;
}


// hkResourceContainer::tryToResolveLinks(hkResourceMap&)  Windows 0x6594f0

void FUN_006594f0(undefined4 param_1)

{
  int iVar1;
  int local_c;
  int local_8;
  int local_4;
  
  iVar1 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_00659020(&local_c);
  if (0 < local_8) {
    do {
      (**(code **)(**(int **)(local_c + iVar1 * 4) + 0x34))(param_1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_8);
  }
  iVar1 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar1 * 4,0x18);
  }
  return;
}


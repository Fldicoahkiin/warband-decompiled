// hkVersionPatchManager::addPatch(hkVersionPatchManager::PatchInfo const*)  Windows 0x655a70

undefined4 * __thiscall FUN_00655a70(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = 8;
  param_1[1] = 0;
  if (8 < param_2 * 2) {
    do {
      iVar2 = iVar2 * 2;
    } while (iVar2 < param_2 * 2);
  }
  TlsGetValue(DAT_02dad240);
  uVar1 = FUN_00645ab0(iVar2 * 8,0x18);
  *param_1 = uVar1;
  param_1[2] = iVar2 + -1;
  FUN_00655790();
  return param_1;
}


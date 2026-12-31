// hkVersionUtil::updateBetweenVersions(hkArray<hkVariant, hkContainerHeapAllocator>&, hkObjectUpdateTracker&, hkVersionRegistry const&, char const*, char const*)  Windows 0x65c550

int FUN_0065c550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  iVar4 = 0;
  if (param_5 == 0) {
    param_5 = FUN_00659950();
  }
  iStack_c = 0;
  iStack_8 = 0;
  iStack_4 = -0x80000000;
  iVar2 = FUN_00660380(param_4,param_5,&iStack_c);
  iVar5 = iStack_4;
  if (iVar2 != 0) {
    if (-1 < iStack_4) {
      TlsGetValue(DAT_02dad240);
      FUN_00645b20(iStack_c,iVar5 * 4,0x18);
    }
    return 1;
  }
  iVar5 = 0;
  do {
    if (iStack_8 <= iVar5) break;
    iVar4 = *(int *)(iStack_c + iVar5 * 4);
    piVar1 = (int *)(iStack_c + iVar5 * 4);
    if (*(int *)(iVar4 + 0xc) == 0) {
      uVar3 = thunk_FUN_00660800(*(undefined4 *)(iVar4 + 4));
      iVar4 = FUN_0065bbf0(param_1,param_2,*(undefined4 *)(*piVar1 + 8),uVar3);
    }
    else {
      iVar4 = (**(code **)(iVar4 + 0xc))(param_1,param_2);
    }
    iVar5 = iVar5 + 1;
  } while (iVar4 == 0);
  iVar5 = iStack_4;
  if (-1 < iStack_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(iStack_c,iVar5 * 4,0x18);
  }
  return iVar4;
}


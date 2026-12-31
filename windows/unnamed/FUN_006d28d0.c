// FUN_006d28d0  Windows 0x6d28d0

void __fastcall FUN_006d28d0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = hkpBroadPhaseBorder::vftable;
  param_1[2] = hkpBroadPhaseBorder::vftable;
  param_1[3] = hkpBroadPhaseBorder::vftable;
  param_1[4] = hkpBroadPhaseBorder::vftable;
  piVar2 = param_1 + 6;
  iVar1 = 6;
  do {
    if (*piVar2 != 0) {
      FUN_00644830();
      *piVar2 = 0;
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = param_1[0x10];
  if (-1 < iVar1) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(param_1[0xe],iVar1 * 4,0x18);
  }
  param_1[4] = hkpWorldPostSimulationListener::vftable;
  param_1[3] = hkpPhantomOverlapListener::vftable;
  param_1[2] = hkpWorldDeletionListener::vftable;
  *param_1 = hkBaseObject::vftable;
  return;
}


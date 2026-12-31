// hkpBroadPhaseBorder::postSimulationCallback(hkpWorld*)  macOS 0x1007e27d0

void FUN_1007e27d0(long *param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = (int)param_1[0xe];
  if (iVar1 != 0) {
    if (1 < iVar1) {
      hkAlgorithm::quickSortRecursive<hkpEntity*,bool(*)(hkpEntity_const*,hkpEntity_const*)>
                ((hkpEntity **)param_1[0xd],0,iVar1 + -1,FUN_1007e2850);
      iVar1 = (int)param_1[0xe];
    }
    if (0 < iVar1) {
      lVar2 = 0;
      do {
        (**(code **)(*param_1 + 0x28))(param_1,*(undefined8 *)(param_1[0xd] + lVar2 * 8));
        lVar2 = lVar2 + 1;
        iVar1 = (int)param_1[0xe];
      } while ((int)lVar2 < iVar1);
    }
    FUN_1007f8e30(param_1[0xd],iVar1,8);
    *(undefined4 *)(param_1 + 0xe) = 0;
  }
  return;
}


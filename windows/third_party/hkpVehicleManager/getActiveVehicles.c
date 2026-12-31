// hkpVehicleManager::getActiveVehicles(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&) const  Windows 0x744ba0

void FUN_00744ba0(int param_1,void *param_2)

{
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int unaff_ESI;
  
  pvVar1 = param_2;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    piVar6 = *(int **)(param_1 + 8);
    do {
      if ((void *)*piVar6 == param_2) goto LAB_00744bc6;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xc));
  }
  iVar3 = -1;
LAB_00744bc6:
  iVar4 = 0;
  if (0 < *(int *)(unaff_ESI + 0xc)) {
    piVar6 = *(int **)(unaff_ESI + 8);
    do {
      if ((void *)*piVar6 == param_2) {
        if (iVar4 != -1) {
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (iVar4 < *(int *)(unaff_ESI + 0xc));
  }
  if (iVar3 != -1) {
    if ((*(char *)(unaff_ESI + 0x40) == '\0') &&
       (pcVar5 = (char *)FUN_006a37d0(param_2,(byte *)&param_2), *pcVar5 == '\0')) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
    *(undefined1 *)(unaff_ESI + 0x40) = uVar2;
    FUN_006adeb0(pvVar1);
    FUN_006ada40(iVar3);
  }
  return;
}


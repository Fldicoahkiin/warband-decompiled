// hkpBroadPhaseBorder::postSimulationCallback(hkpWorld*)  Linux 0x1282de0

/* hkpBroadPhaseBorder::postSimulationCallback(hkpWorld*) */

void hkpBroadPhaseBorder::postSimulationCallback(hkpWorld *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  hkpEntity **pphVar4;
  long lVar5;
  
  iVar3 = *(int *)(param_1 + 0x70);
  if (iVar3 == 0) {
    return;
  }
  pphVar4 = *(hkpEntity ***)(param_1 + 0x68);
  if (1 < iVar3) {
    hkAlgorithm::quickSortRecursive<hkpEntity*,bool(*)(hkpEntity_const*,hkpEntity_const*)>
              (pphVar4,0,iVar3 + -1,FUN_012826a0);
    iVar3 = *(int *)(param_1 + 0x70);
    pphVar4 = *(hkpEntity ***)(param_1 + 0x68);
  }
  if (0 < iVar3) {
    lVar5 = 0;
    iVar2 = 0;
    do {
      puVar1 = (undefined8 *)((long)pphVar4 + lVar5);
      iVar2 = iVar2 + 1;
      lVar5 = lVar5 + 8;
      (**(code **)(*(long *)param_1 + 0x28))(param_1,*puVar1);
      iVar3 = *(int *)(param_1 + 0x70);
      pphVar4 = *(hkpEntity ***)(param_1 + 0x68);
    } while (iVar2 < iVar3);
  }
  hkReferencedObject::removeReferences((hkReferencedObject **)pphVar4,iVar3,8);
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}


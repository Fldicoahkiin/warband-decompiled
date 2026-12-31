// hkpVehiclePerWheelSimulation::removeFrictionConstraint(int)  macOS 0x10002f380

void FUN_10002f380(long param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  
  FUN_1007bfb70(*(undefined8 *)(param_1 + 0x20),param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x20) = 0;
  iVar7 = *(int *)(param_1 + 0x48);
  if (0 < iVar7) {
    lVar9 = 0;
    do {
      lVar4 = *(long *)(param_1 + 0x40);
      lVar8 = lVar9 * 0x160;
      if (*(long *)(lVar4 + 0x120 + lVar8) != 0) {
        plVar2 = (long *)(lVar4 + 0x120 + lVar8);
        FUN_1007beac0(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + 0x30) + 0x10));
        plVar5 = (long *)*plVar2;
        if (0xffff < *(uint *)(plVar5 + 1)) {
          do {
            uVar3 = *(uint *)(plVar5 + 1);
            uVar10 = uVar3 + 0xffff & 0xffff;
            cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar10,plVar5 + 1);
          } while (cVar6 == '\0');
          if (uVar10 == 0) {
            (**(code **)(*plVar5 + 0x20))(plVar5);
          }
        }
        *plVar2 = 0;
        piVar1 = (int *)(lVar4 + 0x28 + lVar8);
        *piVar1 = *piVar1 + -1;
        iVar7 = *(int *)(param_1 + 0x48);
      }
      lVar9 = lVar9 + 1;
    } while ((int)lVar9 < iVar7);
  }
  return;
}


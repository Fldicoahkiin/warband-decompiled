// hkpPoweredChainMapper::setMotors(int, int, hkpConstraintMotor*)  Linux 0x13295d0

/* hkpPoweredChainMapper::setMotors(int, int, hkpConstraintMotor*) */

ulong __thiscall
hkpPoweredChainMapper::setMotors
          (hkpPoweredChainMapper *this,int param_1,int param_2,hkpConstraintMotor *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  int iVar6;
  int *piVar7;
  long *plVar8;
  bool bVar9;
  
  iVar6 = 0;
  piVar7 = (int *)((long)param_1 * 0x10 + *(long *)(this + 0x10));
  uVar5 = (ulong)(uint)piVar7[1];
  if (0 < piVar7[1]) {
    do {
      plVar8 = (long *)((long)(*piVar7 + iVar6) * 0x10 + *(long *)(this + 0x20));
      lVar3 = *plVar8;
      uVar5 = (long)(int)plVar8[1] * 0x60 + *(long *)(lVar3 + 0x40);
      plVar4 = *(long **)(uVar5 + 0x40 + (long)param_2 * 8);
      if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar9 = uVar1 == *(uint *)(plVar4 + 1);
          if (bVar9) {
            *(uint *)(plVar4 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar9);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
          uVar5 = (long)(int)plVar8[1] * 0x60 + *(long *)(lVar3 + 0x40);
        }
        else {
          uVar5 = (long)(int)plVar8[1] * 0x60 + *(long *)(lVar3 + 0x40);
        }
      }
      *(hkpConstraintMotor **)(uVar5 + 0x40 + (long)param_2 * 8) = param_3;
      if ((param_3 != (hkpConstraintMotor *)0x0) && (*(short *)(param_3 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(param_3 + 8);
          LOCK();
          uVar1 = *(uint *)(param_3 + 8);
          bVar9 = uVar2 == uVar1;
          if (bVar9) {
            *(uint *)(param_3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
            uVar1 = uVar2;
          }
          uVar5 = (ulong)uVar1;
          UNLOCK();
        } while (!bVar9);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < piVar7[1]);
  }
  return uVar5;
}


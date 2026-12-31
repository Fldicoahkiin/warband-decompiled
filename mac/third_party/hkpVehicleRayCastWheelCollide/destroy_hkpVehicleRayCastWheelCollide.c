// hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide()  macOS 0x10002db40

void FUN_10002db40(undefined8 *param_1)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  
  *param_1 = &PTR_FUN_100c16ec0;
  plVar5 = (long *)param_1[3];
  if (plVar5 != (long *)0x0) {
    if (param_1[7] != 0) {
      FUN_1007e0c00(plVar5,param_1 + 6);
      plVar5 = (long *)param_1[3];
    }
    if (0xffff < *(uint *)(plVar5 + 1)) {
      do {
        uVar3 = *(uint *)(plVar5 + 1);
        uVar4 = uVar3 + 0xffff & 0xffff;
        cVar1 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar4,plVar5 + 1);
      } while (cVar1 == '\0');
      if (uVar4 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar5);
      }
    }
  }
  FUN_1000304a0(param_1 + 4);
  pvVar2 = _pthread_getspecific(DAT_103b88b88);
  uVar3 = 0x40;
  if (*(uint *)(param_1 + 1) >> 0x10 != 0xffff) {
    uVar3 = *(uint *)(param_1 + 1) >> 0x10;
  }
                    /* WARNING: Could not recover jumptable at 0x00010002dc03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x18))
            (*(long **)((long)pvVar2 + 0x58),param_1,uVar3);
  return;
}


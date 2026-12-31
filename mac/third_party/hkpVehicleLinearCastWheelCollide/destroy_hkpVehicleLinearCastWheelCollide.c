// hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide()  macOS 0x100025c20

void FUN_100025c20(undefined8 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  char cVar6;
  long lVar7;
  uint uVar8;
  
  *param_1 = &PTR_thunk_FUN_100025c20_100c15cf0;
  iVar2 = *(int *)(param_1 + 4);
  if (0 < iVar2) {
    lVar7 = 0;
    do {
      lVar4 = param_1[3];
      plVar5 = *(long **)(lVar4 + 8 + lVar7 * 0x60);
      if (0xffff < *(uint *)(plVar5 + 1)) {
        do {
          uVar3 = *(uint *)(plVar5 + 1);
          uVar8 = uVar3 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar8,plVar5 + 1);
        } while (cVar6 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      plVar5 = *(long **)(lVar4 + lVar7 * 0x60);
      puVar1 = (uint *)(plVar5 + 1);
      if ((0xffff < *(uint *)(param_1 + 1)) && (0xffff < *puVar1)) {
        FUN_1007e0c00(plVar5,param_1 + 7);
      }
      if (0xffff < *puVar1) {
        do {
          uVar3 = *puVar1;
          uVar8 = uVar3 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar3,uVar3 & 0xffff0000 | uVar8,puVar1);
        } while (cVar6 == '\0');
        if (uVar8 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
      lVar7 = lVar7 + 1;
    } while ((int)lVar7 != iVar2);
  }
  FUN_1000304a0(param_1 + 5);
  *(undefined4 *)(param_1 + 4) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x24)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[3],(*(uint *)((long)param_1 + 0x24) & 0x3fffffff) * 0x60);
  }
  param_1[3] = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x80000000;
  return;
}


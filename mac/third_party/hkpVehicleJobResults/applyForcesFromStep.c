// hkpVehicleJobResults::applyForcesFromStep(hkpVehicleInstance const&)  macOS 0x100024240

void FUN_100024240(long param_1,long param_2)

{
  byte bVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  float *pfVar7;
  int iVar8;
  long lVar9;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtApplyVehicleForces";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  bVar1 = *(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  if (bVar1 != 0) {
    pfVar7 = (float *)(param_1 + 0x70);
    iVar8 = 0;
    lVar9 = 0x50;
    do {
      if ((byte)((ABS(pfVar7[2]) <= 0.001) << 2 |
                (ABS(pfVar7[1]) <= 0.001) * '\x02' | ABS(*pfVar7) <= 0.001) != 7) {
        lVar3 = *(long *)(param_2 + 0x98);
        lVar4 = *(long *)(lVar3 + -0x28 + lVar9);
        FUN_1007c2f90(lVar4);
        (**(code **)(*(long *)(lVar4 + 0x150) + 200))(lVar4 + 0x150,pfVar7,lVar3 + lVar9);
      }
      pfVar7 = pfVar7 + 4;
      lVar9 = lVar9 + 0xe0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)bVar1);
  }
  lVar9 = *(long *)(param_2 + 0x30);
  FUN_1007c2f90(lVar9);
  (**(code **)(*(long *)(lVar9 + 0x150) + 0xa8))(lVar9 + 0x150,param_1 + 0x10);
  FUN_1007c2f90(lVar9);
  (**(code **)(*(long *)(lVar9 + 0x150) + 0xa0))(lVar9 + 0x150,param_1);
  lVar9 = *(long *)(param_1 + 0x60);
  if (lVar9 != 0) {
    FUN_1007c2f90(lVar9);
    (**(code **)(*(long *)(lVar9 + 0x150) + 0xa8))(lVar9 + 0x150,param_1 + 0x40);
    lVar9 = *(long *)(param_1 + 0x60);
    FUN_1007c2f90(lVar9);
    (**(code **)(*(long *)(lVar9 + 0x150) + 0xa0))(lVar9 + 0x150,param_1 + 0x20);
  }
  lVar9 = *(long *)(param_1 + 0x68);
  if (lVar9 != 0) {
    FUN_1007c2f90(lVar9);
    (**(code **)(*(long *)(lVar9 + 0x150) + 0xa8))(lVar9 + 0x150,param_1 + 0x50);
    lVar9 = *(long *)(param_1 + 0x68);
    FUN_1007c2f90(lVar9);
    (**(code **)(*(long *)(lVar9 + 0x150) + 0xa0))(lVar9 + 0x150,param_1 + 0x30);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return;
}


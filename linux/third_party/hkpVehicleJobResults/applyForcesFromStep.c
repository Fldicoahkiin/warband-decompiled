// hkpVehicleJobResults::applyForcesFromStep(hkpVehicleInstance const&)  Linux 0x133bb00

/* hkpVehicleJobResults::applyForcesFromStep(hkpVehicleInstance const&) */

void __thiscall
hkpVehicleJobResults::applyForcesFromStep(hkpVehicleJobResults *this,hkpVehicleInstance *param_1)

{
  hkpVehicleJobResults *phVar1;
  byte bVar2;
  undefined8 *puVar3;
  hkpEntity *phVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  uint uVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  undefined8 *in_FS_OFFSET;
  
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = "TtApplyVehicleForces";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 2;
  }
  bVar2 = *(byte *)(*(long *)(param_1 + 0x38) + 0x20);
  if (bVar2 != 0) {
    lVar10 = 0;
    iVar9 = 0;
    do {
      lVar8 = ((long)iVar9 + 7) * 0x10;
      phVar1 = this + lVar8;
      auVar6._4_4_ = -(uint)(ABS(*(float *)(phVar1 + 4)) <= 0.001);
      auVar6._0_4_ = -(uint)(ABS(*(float *)phVar1) <= 0.001);
      auVar6._8_4_ = -(uint)(ABS(*(float *)(phVar1 + 8)) <= 0.001);
      auVar6._12_4_ = -(uint)(ABS(*(float *)(phVar1 + 0xc)) <= 0.001);
      uVar7 = movmskps((int)lVar8,auVar6);
      if ((uVar7 & 7) != 7) {
        lVar8 = *(long *)(param_1 + 0x98);
        phVar4 = *(hkpEntity **)(lVar8 + lVar10 + 0x28);
        hkpEntity::activate(phVar4);
        (**(code **)(*(long *)(phVar4 + 0x150) + 200))(phVar4 + 0x150,phVar1,lVar8 + lVar10 + 0x50);
      }
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0xe0;
    } while (iVar9 < (int)(uint)bVar2);
  }
  phVar4 = *(hkpEntity **)(param_1 + 0x30);
  hkpEntity::activate(phVar4);
  (**(code **)(*(long *)(phVar4 + 0x150) + 0xa8))(phVar4 + 0x150,this + 0x10);
  hkpEntity::activate(phVar4);
  (**(code **)(*(long *)(phVar4 + 0x150) + 0xa0))(phVar4 + 0x150,this);
  phVar4 = *(hkpEntity **)(this + 0x60);
  if (phVar4 != (hkpEntity *)0x0) {
    hkpEntity::activate(phVar4);
    (**(code **)(*(long *)(phVar4 + 0x150) + 0xa8))(phVar4 + 0x150,this + 0x40);
    phVar4 = *(hkpEntity **)(this + 0x60);
    hkpEntity::activate(phVar4);
    (**(code **)(*(long *)(phVar4 + 0x150) + 0xa0))(phVar4 + 0x150,this + 0x20);
  }
  phVar4 = *(hkpEntity **)(this + 0x68);
  if (phVar4 != (hkpEntity *)0x0) {
    hkpEntity::activate(phVar4);
    (**(code **)(*(long *)(phVar4 + 0x150) + 0xa8))(phVar4 + 0x150,this + 0x50);
    phVar4 = *(hkpEntity **)(this + 0x68);
    hkpEntity::activate(phVar4);
    (**(code **)(*(long *)(phVar4 + 0x150) + 0xa0))(phVar4 + 0x150,this + 0x30);
  }
  lVar10 = *(long *)*in_FS_OFFSET;
  puVar3 = *(undefined8 **)(lVar10 + 8);
  if (puVar3 < *(undefined8 **)(lVar10 + 0x18)) {
    *puVar3 = &DAT_01448397;
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)(lVar10 + 8) = puVar3 + 2;
  }
  return;
}


// hkpVehicleLinearCastWheelCollide::buildLinearCastCommands(hkpVehicleInstance const*, hkpCollisionFilter const*, hkpCollidable*, hkpPairLinearCastCommand*, hkpRootCdPoint*) const  Linux 0x133caa0

/* hkpVehicleLinearCastWheelCollide::buildLinearCastCommands(hkpVehicleInstance const*,
   hkpCollisionFilter const*, hkpCollidable*, hkpPairLinearCastCommand*, hkpRootCdPoint*) const */

int __thiscall
hkpVehicleLinearCastWheelCollide::buildLinearCastCommands
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,
          hkpCollisionFilter *param_2,hkpCollidable *param_3,hkpPairLinearCastCommand *param_4,
          hkpRootCdPoint *param_5)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  hkpCollidable *phVar5;
  hkpRootCdPoint *phVar6;
  long lVar7;
  long *plVar8;
  hkpPairLinearCastCommand *phVar9;
  long lVar10;
  uint uVar11;
  hkpCollidable *phVar12;
  long lVar13;
  int local_5c;
  
  if (*(int *)(this + 0x20) < 1) {
    local_5c = 0;
  }
  else {
    phVar12 = param_3 + 0x28;
    lVar13 = 0;
    local_5c = 0;
    phVar5 = param_3 + ((ulong)(*(int *)(this + 0x20) - 1) + 1) * 0x70;
    do {
      plVar8 = (long *)(*(long *)(this + 0x18) + lVar13);
      lVar3 = plVar8[1];
      *(long *)(param_3 + 0x18) = 0;
      *(undefined4 *)(param_3 + 8) = 0xffffffff;
      param_3[0x20] = (hkpCollidable)0x0;
      *(long *)param_3 = lVar3;
      *(long **)(param_3 + 0x10) = plVar8 + 2;
      *(undefined4 *)(param_3 + 0x24) = 0;
      *phVar12 = (hkpCollidable)0x0;
      *(undefined4 *)(phVar12 + 4) = 0;
      phVar12[2] = (hkpCollidable)0xff;
      phVar12[1] = (hkpCollidable)0x7f;
      hkpCollidable::BoundingVolumeData::BoundingVolumeData((BoundingVolumeData *)(param_3 + 0x30));
      *(undefined4 *)(param_3 + 0x68) = 0xbf800000;
      phVar12[1] = (hkpCollidable)0xdc;
      param_3[0x21] = (hkpCollidable)0x8;
      *(undefined2 *)(param_3 + 0x22) = 0;
      (**(code **)(*(long *)*plVar8 + 0x68))();
      lVar3 = *plVar8;
      iVar2 = *(int *)(lVar3 + 0x118);
      if (0 < iVar2) {
        uVar11 = iVar2 - 1;
        lVar7 = 0;
        lVar10 = (ulong)uVar11 + 1;
        phVar9 = param_4 + lVar10 * 0x50;
        phVar6 = param_5;
        do {
          *(hkpCollidable **)(param_4 + 0x20) = param_3;
          plVar1 = (long *)(*(long *)(lVar3 + 0x110) + lVar7);
          lVar7 = lVar7 + 8;
          *(long *)(param_4 + 0x28) = *plVar1;
          lVar4 = plVar8[9];
          *(long *)param_4 = plVar8[8];
          *(long *)(param_4 + 8) = lVar4;
          lVar4 = plVar8[0xb];
          *(long *)(param_4 + 0x10) = plVar8[10];
          *(long *)(param_4 + 0x18) = lVar4;
          *(hkpRootCdPoint **)(param_4 + 0x30) = phVar6;
          phVar6 = phVar6 + 0x40;
          *(undefined4 *)(param_4 + 0x38) = 1;
          *(undefined4 *)(param_4 + 0x3c) = 0;
          *(undefined4 *)(param_4 + 0x48) = 0;
          param_4 = param_4 + 0x50;
        } while (param_4 != phVar9);
        param_5 = param_5 + lVar10 * 0x40;
        local_5c = local_5c + 1 + uVar11;
      }
      param_3 = param_3 + 0x70;
      lVar13 = lVar13 + 0x60;
      phVar12 = phVar12 + 0x70;
    } while (param_3 != phVar5);
  }
  return local_5c;
}


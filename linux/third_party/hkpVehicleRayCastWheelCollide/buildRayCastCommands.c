// hkpVehicleRayCastWheelCollide::buildRayCastCommands(hkpVehicleInstance const*, hkpCollisionFilter const*, int, hkpShapeRayCastCommand*, hkpWorldRayCastOutput*) const  Linux 0x133f8d0

/* hkpVehicleRayCastWheelCollide::buildRayCastCommands(hkpVehicleInstance const*, hkpCollisionFilter
   const*, int, hkpShapeRayCastCommand*, hkpWorldRayCastOutput*) const */

int __thiscall
hkpVehicleRayCastWheelCollide::buildRayCastCommands
          (hkpVehicleRayCastWheelCollide *this,hkpVehicleInstance *param_1,
          hkpCollisionFilter *param_2,int param_3,hkpShapeRayCastCommand *param_4,
          hkpWorldRayCastOutput *param_5)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  hkpCollisionFilter *phVar5;
  long lVar6;
  hkpShapeRayCastCommand *phVar7;
  long lVar8;
  
  (**(code **)(**(long **)(this + 0x18) + 0x68))();
  iVar2 = *(int *)(*(long *)(this + 0x18) + 0x118);
  if (iVar2 < 1) {
    return 0;
  }
  cVar1 = *(char *)(*(long *)(param_1 + 0x38) + 0x20);
  if ('\0' < cVar1) {
    phVar5 = (hkpCollisionFilter *)0x0;
    if (param_2 != (hkpCollisionFilter *)0x0) {
      phVar5 = param_2 + 0x20;
    }
    lVar6 = 0;
    phVar7 = param_4;
    do {
      lVar8 = *(long *)(param_1 + 0x98) + lVar6;
      lVar6 = lVar6 + 0xe0;
      uVar4 = *(undefined8 *)(lVar8 + 0x58);
      *(undefined8 *)phVar7 = *(undefined8 *)(lVar8 + 0x50);
      *(undefined8 *)(phVar7 + 8) = uVar4;
      uVar4 = *(undefined8 *)(lVar8 + 0x68);
      *(undefined8 *)(param_4 + (long)(phVar7 + (0x10 - (long)param_4))) =
           *(undefined8 *)(lVar8 + 0x60);
      *(undefined8 *)(param_4 + (long)(phVar7 + (0x10 - (long)param_4)) + 8) = uVar4;
      uVar3 = *(undefined4 *)(this + 0x10);
      *(hkpCollisionFilter **)(phVar7 + 0x28) = phVar5;
      *(undefined4 *)(phVar7 + 0x20) = uVar3;
      uVar3 = *(undefined4 *)(param_2 + 0x38);
      *(int *)(phVar7 + 0x44) = param_3;
      *(undefined4 *)(phVar7 + 0x40) = uVar3;
      param_4[(long)(phVar7 + (0x68 - (long)param_4))] = (hkpShapeRayCastCommand)0x0;
      uVar4 = *(undefined8 *)(*(long *)(this + 0x18) + 0x110);
      *(hkpWorldRayCastOutput **)(phVar7 + 0x58) = param_5;
      param_5 = param_5 + 0x50;
      *(int *)(phVar7 + 0x50) = iVar2;
      *(undefined4 *)(phVar7 + 0x60) = 1;
      *(undefined4 *)(phVar7 + 100) = 0;
      *(undefined8 *)(phVar7 + 0x48) = uVar4;
      phVar7 = phVar7 + 0x70;
    } while (phVar7 != param_4 + ((ulong)((int)cVar1 - 1U & 0xff) + 1) * 0x70);
  }
  return (int)cVar1;
}


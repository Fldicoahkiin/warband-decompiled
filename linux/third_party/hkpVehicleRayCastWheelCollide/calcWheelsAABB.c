// hkpVehicleRayCastWheelCollide::calcWheelsAABB(hkpVehicleInstance const*, hkAabb&) const  Linux 0x133fdb0

/* hkpVehicleRayCastWheelCollide::calcWheelsAABB(hkpVehicleInstance const*, hkAabb&) const */

void __thiscall
hkpVehicleRayCastWheelCollide::calcWheelsAABB
          (hkpVehicleRayCastWheelCollide *this,hkpVehicleInstance *param_1,hkAabb *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  lVar3 = 0xe0;
  iVar2 = 1;
  auVar5 = minps(*(undefined1 (*) [16])(*(long *)(param_1 + 0x98) + 0x50),
                 *(undefined1 (*) [16])(*(long *)(param_1 + 0x98) + 0x60));
  *(undefined1 (*) [16])param_2 = auVar5;
  auVar4 = maxps(*(undefined1 (*) [16])(*(long *)(param_1 + 0x98) + 0x50),
                 *(undefined1 (*) [16])(*(long *)(param_1 + 0x98) + 0x60));
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar4;
  if ('\x01' < *(char *)(*(long *)(param_1 + 0x38) + 0x20)) {
    do {
      iVar2 = iVar2 + 1;
      lVar1 = *(long *)(param_1 + 0x98) + lVar3;
      lVar3 = lVar3 + 0xe0;
      auVar5 = minps(auVar5,*(undefined1 (*) [16])(lVar1 + 0x60));
      *(undefined1 (*) [16])param_2 = auVar5;
      auVar5 = minps(auVar5,*(undefined1 (*) [16])(lVar1 + 0x50));
      *(undefined1 (*) [16])param_2 = auVar5;
      auVar4 = maxps(auVar4,*(undefined1 (*) [16])(lVar1 + 0x60));
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar4;
      auVar4 = maxps(auVar4,*(undefined1 (*) [16])(lVar1 + 0x50));
      *(undefined1 (*) [16])(param_2 + 0x10) = auVar4;
    } while (iVar2 < *(char *)(*(long *)(param_1 + 0x38) + 0x20));
  }
  return;
}


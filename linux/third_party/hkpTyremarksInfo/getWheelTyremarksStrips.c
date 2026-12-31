// hkpTyremarksInfo::getWheelTyremarksStrips(hkpVehicleInstance const*, int, hkVector4f*) const  Linux 0x1335980

/* hkpTyremarksInfo::getWheelTyremarksStrips(hkpVehicleInstance const*, int, hkVector4f*) const */

void __thiscall
hkpTyremarksInfo::getWheelTyremarksStrips
          (hkpTyremarksInfo *this,hkpVehicleInstance *param_1,int param_2,hkVector4f *param_3)

{
  int iVar1;
  hkpTyremarksWheel *this_00;
  undefined8 uVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  this_00 = *(hkpTyremarksWheel **)(*(long *)(this + 0x18) + (long)param_2 * 8);
  iVar1 = *(int *)(this_00 + 0x10);
  if (0 < iVar1) {
    do {
      iVar5 = iVar4 + 1;
      puVar3 = (undefined8 *)hkpTyremarksWheel::getTyremarkPoint(this_00,iVar4);
      uVar2 = puVar3[1];
      *(undefined8 *)param_3 = *puVar3;
      *(undefined8 *)(param_3 + 8) = uVar2;
      uVar2 = puVar3[3];
      *(undefined8 *)(param_3 + 0x10) = puVar3[2];
      *(undefined8 *)(param_3 + 0x18) = uVar2;
      param_3 = param_3 + 0x20;
      iVar4 = iVar5;
    } while (iVar5 != iVar1);
  }
  return;
}


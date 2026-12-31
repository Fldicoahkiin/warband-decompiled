// hkpVehicleLinearCastWheelCollide::castSingleWheel(hkpVehicleInstance const*, unsigned char, hkpRootCdPoint&) const  Linux 0x133c8f0

/* hkpVehicleLinearCastWheelCollide::castSingleWheel(hkpVehicleInstance const*, unsigned char,
   hkpRootCdPoint&) const */

bool __thiscall
hkpVehicleLinearCastWheelCollide::castSingleWheel
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          hkpRootCdPoint *param_3)

{
  undefined8 *puVar1;
  hkpCdPointCollector *phVar2;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined **local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  long local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 local_68;
  undefined1 local_67;
  undefined2 local_66;
  undefined4 local_64;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined4 local_5c;
  BoundingVolumeData local_58 [56];
  undefined4 local_20;
  
  puVar1 = (undefined8 *)((ulong)param_2 * 0x60 + *(long *)(this + 0x18));
  local_88 = puVar1[1];
  local_68 = 0;
  local_70 = 0;
  local_80 = 0xffffffff;
  local_64 = 0;
  local_78 = puVar1 + 2;
  local_60 = 0;
  local_5c = 0;
  local_5e = 0xff;
  local_5f = 0x7f;
  hkpCollidable::BoundingVolumeData::BoundingVolumeData(local_58);
  local_5c = *(undefined4 *)(this + 0x10);
  local_5f = 0xdc;
  local_20 = 0xbf800000;
  local_108 = puVar1[10];
  uStack_100 = puVar1[0xb];
  local_67 = 8;
  local_66 = 0;
  local_f8 = *(undefined4 *)(this + 0x48);
  local_e0 = 0x7f7fffee;
  local_f4 = *(undefined4 *)(this + 0x4c);
  local_b8 = 0;
  local_e8 = &PTR__hkpClosestCdPointCollector_019c3770;
  uStack_bc = 0x7f7fffee;
  if (this[0x50] == (hkpVehicleLinearCastWheelCollide)0x0) {
    phVar2 = (hkpCdPointCollector *)0x0;
  }
  else {
    phVar2 = (hkpCdPointCollector *)&local_e8;
  }
  hkpAabbPhantom::linearCast
            ((hkpAabbPhantom *)*puVar1,(hkpCollidable *)&local_88,(hkpLinearCastInput *)&local_108,
             (hkpCdPointCollector *)&local_e8,phVar2);
  if (local_b8 != 0) {
    *(long *)(param_3 + 0x20) = local_b8;
    *(undefined8 *)param_3 = local_d8;
    *(undefined8 *)(param_3 + 8) = uStack_d0;
    *(undefined4 *)(param_3 + 0x28) = local_b0;
    *(ulong *)(param_3 + 0x10) = CONCAT44(uStack_c4,local_c8);
    *(ulong *)(param_3 + 0x18) = CONCAT44(uStack_bc,uStack_c0);
    *(undefined8 *)(param_3 + 0x30) = local_a8;
    *(undefined4 *)(param_3 + 0x38) = local_a0;
  }
  return local_b8 != 0;
}


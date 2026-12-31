// hkpMoppKDopGeometriesVirtualMachine::queryMopp(hkpMoppCode const*, hkpMoppKDopQuery const&, hkpMoppInfo*)  Linux 0x1318a00

/* hkpMoppKDopGeometriesVirtualMachine::queryMopp(hkpMoppCode const*, hkpMoppKDopQuery const&,
   hkpMoppInfo*) */

void __thiscall
hkpMoppKDopGeometriesVirtualMachine::queryMopp
          (hkpMoppKDopGeometriesVirtualMachine *this,hkpMoppCode *param_1,hkpMoppKDopQuery *param_2,
          hkpMoppInfo *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  *(hkpMoppInfo **)(this + 0x48) = param_3;
  local_28 = 0;
  local_24 = 0;
  fVar3 = *(float *)(param_1 + 0x1c);
  *(float *)(this + 0x14) = 1.0 / fVar3;
  fVar5 = (1.0 / fVar3) * 16777216.0;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  this[0xcc] = (hkpMoppKDopGeometriesVirtualMachine)0x0;
  local_20 = 0;
  *(undefined8 *)(this + 0x20) = uVar1;
  *(undefined8 *)(this + 0x28) = uVar2;
  fVar6 = -fVar5;
  local_1c = 0;
  fVar4 = fVar6 * 2.828427;
  fVar8 = fVar6 + fVar6;
  local_18 = 0;
  fVar3 = fVar5 * 2.828427;
  fVar7 = fVar5 + fVar5;
  *(undefined8 *)(this + 0xbc) = *(undefined8 *)param_2;
  fVar6 = fVar6 * 3.4641016;
  uVar1 = *(undefined8 *)(param_2 + 8);
  fVar5 = fVar5 * 3.4641016;
  *(undefined4 *)(this + 0x30) = 0xffffffff;
  *(undefined4 *)(this + 0xb8) = 0;
  *(float *)(this + 0x50) = fVar8;
  *(float *)(this + 0x54) = fVar7;
  *(undefined8 *)(this + 0xc4) = uVar1;
  *(float *)(this + 0x58) = fVar8;
  *(float *)(this + 0x5c) = fVar7;
  *(float *)(this + 0x60) = fVar8;
  *(float *)(this + 100) = fVar7;
  *(float *)(this + 0x68) = fVar4;
  *(float *)(this + 0x6c) = fVar3;
  *(float *)(this + 0x70) = fVar4;
  *(float *)(this + 0x74) = fVar3;
  *(float *)(this + 0x78) = fVar4;
  *(float *)(this + 0x7c) = fVar3;
  *(float *)(this + 0x80) = fVar4;
  *(float *)(this + 0x84) = fVar3;
  *(float *)(this + 0x88) = fVar4;
  *(float *)(this + 0x8c) = fVar3;
  *(float *)(this + 0x90) = fVar4;
  *(float *)(this + 0x94) = fVar3;
  *(float *)(this + 0x98) = fVar6;
  *(float *)(this + 0x9c) = fVar5;
  *(float *)(this + 0xa0) = fVar6;
  *(float *)(this + 0xa4) = fVar5;
  *(float *)(this + 0xa8) = fVar6;
  *(float *)(this + 0xac) = fVar5;
  *(float *)(this + 0xb0) = fVar6;
  *(float *)(this + 0xb4) = fVar5;
  local_14 = 0;
  queryMoppKDopGeometriesRecurse
            (this,(hkpMoppKDopGeometriesVirtualMachineQuery *)&local_28,*(uchar **)(param_1 + 0x20))
  ;
  return;
}


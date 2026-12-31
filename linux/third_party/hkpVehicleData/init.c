// hkpVehicleData::init(hkArray<hkpVehicleSuspension::SuspensionWheelParameters, hkContainerHeapAllocator> const&, hkpRigidBody*)  Linux 0x1335d40

/* hkpVehicleData::init(hkArray<hkpVehicleSuspension::SuspensionWheelParameters,
   hkContainerHeapAllocator> const&, hkpRigidBody*) */

void __thiscall hkpVehicleData::init(hkpVehicleData *this,hkArray *param_1,hkpRigidBody *param_2)

{
  float fVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  this[0xc0] = (hkpVehicleData)0x1;
  if ((char)this[0x20] < '\x01') {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    lVar2 = 0;
    do {
      iVar4 = (int)*(char *)(*(long *)(this + 0x90) + 0x24 + lVar2);
      if (iVar5 <= iVar4) {
        iVar5 = iVar4 + 1;
      }
      lVar2 = lVar2 + 0x28;
    } while (lVar2 != ((ulong)((int)(char)this[0x20] - 1) * 5 + 5) * 8);
  }
  iVar4 = *(int *)(this + 0xa8);
  if (*(int *)(this + 0xa8) < iVar5) {
    if ((int)(*(uint *)(this + 0xac) & 0x3fffffff) < iVar5) {
      iVar4 = (*(uint *)(this + 0xac) & 0x3fffffff) * 2;
      if (iVar4 <= iVar5) {
        iVar4 = iVar5;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xa0,iVar4,1);
    }
    *(int *)(this + 0xa8) = iVar5;
    iVar4 = iVar5;
  }
  lVar2 = 0;
  if (0 < iVar4) {
    do {
      *(undefined1 *)(*(long *)(this + 0xa0) + lVar2) = 0;
      iVar5 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar5 + 1 < *(int *)(this + 0xa8));
  }
  lVar2 = 0;
  iVar5 = 0;
  if ('\0' < (char)this[0x20]) {
    do {
      iVar5 = iVar5 + 1;
      pcVar3 = (char *)(*(long *)(this + 0x90) + 0x24 + lVar2);
      lVar2 = lVar2 + 0x28;
      pcVar3 = (char *)((long)*pcVar3 + *(long *)(this + 0xa0));
      *pcVar3 = *pcVar3 + '\x01';
    } while (iVar5 < (char)this[0x20]);
  }
  fVar6 = *(float *)(this + 0x68) / *(float *)(this + 0x74);
  fVar7 = *(float *)(this + 0x60) / *(float *)(this + 0x78);
  fVar8 = *(float *)(this + 100) / *(float *)(this + 0x7c);
  fVar1 = *(float *)(param_2 + 0x22c);
  *(float *)(this + 0xb0) =
       fVar1 * (fVar6 * ABS(*(float *)(this + 0x30)) + fVar7 * ABS(*(float *)(this + 0x40)) +
               fVar8 * ABS(*(float *)(this + 0x50)));
  *(float *)(this + 0xb4) =
       fVar1 * (fVar6 * ABS(*(float *)(this + 0x34)) + fVar7 * ABS(*(float *)(this + 0x44)) +
               fVar8 * ABS(*(float *)(this + 0x54)));
  *(float *)(this + 0xb8) =
       fVar1 * (fVar6 * ABS(*(float *)(this + 0x38)) + fVar7 * ABS(*(float *)(this + 0x48)) +
               fVar8 * ABS(*(float *)(this + 0x58)));
  *(float *)(this + 0xbc) = fVar1 * 1.0;
  return;
}


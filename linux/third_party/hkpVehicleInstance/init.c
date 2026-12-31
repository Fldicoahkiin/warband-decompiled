// hkpVehicleInstance::init()  Linux 0x133a930

/* hkpVehicleInstance::init() */

void __thiscall hkpVehicleInstance::init(hkpVehicleInstance *this)

{
  long *plVar1;
  hkpVehicleDefaultSimulation *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  WheelInfo *this_01;
  long lVar5;
  undefined8 *in_FS_OFFSET;
  
  plVar1 = *(long **)(this + 0x38);
  if ((char)plVar1[0x18] == '\0') {
    (**(code **)(*plVar1 + 0x28))(plVar1,*(long *)(this + 0x68) + 0x10,*(undefined8 *)(this + 0x30))
    ;
  }
  hkpMotion::getMass((hkpMotion *)(*(long *)(this + 0x30) + 0x150));
  hkpRigidBody::setInertiaLocal(*(hkMatrix3f **)(this + 0x30));
  lVar5 = *(long *)(this + 0x38);
  iVar4 = (int)*(char *)(lVar5 + 0x20);
  if ((int)(*(uint *)(this + 0xa4) & 0x3fffffff) < iVar4) {
    iVar2 = (*(uint *)(this + 0xa4) & 0x3fffffff) * 2;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x98,iVar2,0xe0);
    *(int *)(this + 0xa0) = iVar4;
LAB_0133aa49:
    lVar5 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      this_01 = (WheelInfo *)(*(long *)(this + 0x98) + lVar5);
      lVar5 = lVar5 + 0xe0;
      WheelInfo::init(this_01);
    } while (iVar4 < *(int *)(this + 0xa0));
    lVar5 = *(long *)(this + 0x38);
  }
  else {
    *(int *)(this + 0xa0) = iVar4;
    if (0 < iVar4) goto LAB_0133aa49;
  }
  iVar4 = (int)*(char *)(lVar5 + 0x20);
  if ((int)(*(uint *)(this + 0xbc) & 0x3fffffff) < iVar4) {
    iVar2 = (*(uint *)(this + 0xbc) & 0x3fffffff) * 2;
    if (iVar2 < iVar4) {
      iVar2 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb0,iVar2,1);
    *(int *)(this + 0xb8) = iVar4;
LAB_0133aab2:
    lVar5 = 0;
    do {
      *(undefined1 *)(*(long *)(this + 0xb0) + lVar5) = 0;
      iVar4 = (int)lVar5;
      lVar5 = lVar5 + 1;
    } while (iVar4 + 1 < *(int *)(this + 0xb8));
    lVar5 = *(long *)(this + 0x38);
  }
  else {
    *(int *)(this + 0xb8) = iVar4;
    if (0 < iVar4) goto LAB_0133aab2;
  }
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  iVar4 = (int)*(char *)(lVar5 + 0x20);
  if ((int)(*(uint *)(this + 0xe4) & 0x3fffffff) < iVar4) {
    iVar2 = (*(uint *)(this + 0xe4) & 0x3fffffff) * 2;
    iVar3 = iVar4;
    if (iVar4 <= iVar2) {
      iVar3 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xd8,iVar3,4);
    *(int *)(this + 0xe0) = iVar4;
  }
  else {
    *(int *)(this + 0xe0) = iVar4;
    if (iVar4 < 1) goto LAB_0133ab5d;
  }
  lVar5 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    *(undefined4 *)(*(long *)(this + 0xd8) + lVar5) = 0;
    lVar5 = lVar5 + 4;
  } while (iVar4 < *(int *)(this + 0xe0));
LAB_0133ab5d:
  this[0xe8] = (hkpVehicleInstance)0x0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  this[0xe9] = (hkpVehicleInstance)0x0;
  this[0xea] = (hkpVehicleInstance)0x0;
  *(undefined4 *)(this + 0xec) = 0;
  (**(code **)(**(long **)(this + 0x78) + 0x28))(*(long **)(this + 0x78),this);
  *(undefined1 *)(*(long *)(this + 0x78) + 0xc) = 1;
  this_00 = *(hkpVehicleDefaultSimulation **)(this + 0x90);
  if (this_00 == (hkpVehicleDefaultSimulation *)0x0) {
    this_00 = (hkpVehicleDefaultSimulation *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
    hkpVehicleDefaultSimulation::hkpVehicleDefaultSimulation(this_00);
    *(hkpVehicleDefaultSimulation **)(this + 0x90) = this_00;
  }
  (**(code **)(*(long *)this_00 + 0x28))(this_00,this);
  return;
}


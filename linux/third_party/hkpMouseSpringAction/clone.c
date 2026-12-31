// hkpMouseSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x1327a10

/* hkpMouseSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&,
   hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const */

hkpMouseSpringAction * __thiscall
hkpMouseSpringAction::clone(hkpMouseSpringAction *this,hkArray *param_1,hkArray *param_2)

{
  uint uVar1;
  hkpRigidBody *phVar2;
  long lVar3;
  undefined8 uVar4;
  hkpMouseSpringAction *this_00;
  long lVar5;
  long lVar6;
  undefined8 *in_FS_OFFSET;
  int local_1c;
  
  this_00 = (hkpMouseSpringAction *)0x0;
  if ((*(int *)(param_1 + 8) == 1) && (*(int *)(param_2 + 8) == 0)) {
    phVar2 = (hkpRigidBody *)**(undefined8 **)param_1;
    this_00 = (hkpMouseSpringAction *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x90);
    hkpMouseSpringAction(this_00,phVar2);
    uVar4 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this_00 + 0x40) = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this_00 + 0x48) = uVar4;
    uVar4 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this_00 + 0x50) = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this_00 + 0x58) = uVar4;
    *(undefined4 *)(this_00 + 0x60) = *(undefined4 *)(this + 0x60);
    *(undefined4 *)(this_00 + 100) = *(undefined4 *)(this + 100);
    *(undefined4 *)(this_00 + 0x68) = *(undefined4 *)(this + 0x68);
    *(undefined4 *)(this_00 + 0x6c) = *(undefined4 *)(this + 0x6c);
    *(undefined8 *)(this_00 + 0x20) = *(undefined8 *)(this + 0x20);
    *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
    uVar1 = *(uint *)(this_00 + 0x84);
    local_1c = *(int *)(this + 0x80);
    if ((int)(uVar1 & 0x3fffffff) < local_1c) {
      if (-1 < (int)uVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this_00 + 0x78),uVar1 << 3);
        local_1c = *(int *)(this + 0x80);
      }
      local_1c = local_1c << 3;
      lVar5 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                        (&hkContainerHeapAllocator::s_alloc,&local_1c);
      *(long *)(this_00 + 0x78) = lVar5;
      if (local_1c < 0) {
        local_1c = local_1c + 7;
      }
      *(int *)(this_00 + 0x84) = local_1c >> 3;
      local_1c = *(int *)(this + 0x80);
    }
    else {
      lVar5 = *(long *)(this_00 + 0x78);
    }
    *(int *)(this_00 + 0x80) = local_1c;
    lVar3 = *(long *)(this + 0x78);
    if (0 < local_1c) {
      lVar6 = 0;
      do {
        *(undefined8 *)(lVar5 + lVar6 * 8) = *(undefined8 *)(lVar3 + lVar6 * 8);
        lVar6 = lVar6 + 1;
      } while ((int)lVar6 < local_1c);
    }
  }
  return this_00;
}


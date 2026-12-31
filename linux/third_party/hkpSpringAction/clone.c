// hkpSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x132e1a0

/* hkpSpringAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*,
   hkContainerHeapAllocator> const&) const */

hkpSpringAction * __thiscall
hkpSpringAction::clone(hkpSpringAction *this,hkArray *param_1,hkArray *param_2)

{
  hkpRigidBody *phVar1;
  hkpRigidBody *phVar2;
  undefined8 uVar3;
  hkpSpringAction *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpSpringAction *)0x0;
  if ((*(int *)(param_1 + 8) == 2) && (*(int *)(param_2 + 8) == 0)) {
    phVar1 = (hkpRigidBody *)**(undefined8 **)param_1;
    phVar2 = (hkpRigidBody *)(*(undefined8 **)param_1)[1];
    this_00 = (hkpSpringAction *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x80);
    hkpSpringAction(this_00,phVar1,phVar2,*(ulong *)(this + 0x20));
    uVar3 = *(undefined8 *)(this + 0x58);
    *(undefined8 *)(this_00 + 0x50) = *(undefined8 *)(this + 0x50);
    *(undefined8 *)(this_00 + 0x58) = uVar3;
    uVar3 = *(undefined8 *)(this + 0x68);
    *(undefined8 *)(this_00 + 0x60) = *(undefined8 *)(this + 0x60);
    *(undefined8 *)(this_00 + 0x68) = uVar3;
    *(undefined4 *)(this_00 + 0x70) = *(undefined4 *)(this + 0x70);
    *(undefined4 *)(this_00 + 0x74) = *(undefined4 *)(this + 0x74);
    *(undefined4 *)(this_00 + 0x78) = *(undefined4 *)(this + 0x78);
    this_00[0x7c] = this[0x7c];
    this_00[0x7d] = this[0x7d];
  }
  return this_00;
}


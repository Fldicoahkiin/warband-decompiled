// hkpAngularDashpotAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x1323a40

/* hkpAngularDashpotAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&,
   hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const */

hkpAngularDashpotAction * __thiscall
hkpAngularDashpotAction::clone(hkpAngularDashpotAction *this,hkArray *param_1,hkArray *param_2)

{
  hkpRigidBody *phVar1;
  hkpRigidBody *phVar2;
  undefined8 uVar3;
  hkpAngularDashpotAction *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpAngularDashpotAction *)0x0;
  if ((*(int *)(param_1 + 8) == 2) && (*(int *)(param_2 + 8) == 0)) {
    phVar1 = (hkpRigidBody *)**(undefined8 **)param_1;
    phVar2 = (hkpRigidBody *)(*(undefined8 **)param_1)[1];
    this_00 = (hkpAngularDashpotAction *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x60);
    hkpAngularDashpotAction(this_00,phVar1,phVar2,*(ulong *)(this + 0x20));
    uVar3 = *(undefined8 *)(this + 0x48);
    *(undefined8 *)(this_00 + 0x40) = *(undefined8 *)(this + 0x40);
    *(undefined8 *)(this_00 + 0x48) = uVar3;
    *(undefined4 *)(this_00 + 0x50) = *(undefined4 *)(this + 0x50);
    *(undefined4 *)(this_00 + 0x54) = *(undefined4 *)(this + 0x54);
  }
  return this_00;
}


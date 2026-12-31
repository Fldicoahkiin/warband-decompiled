// hkpReorientAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x132b320

/* hkpReorientAction::clone(hkArray<hkpEntity*, hkContainerHeapAllocator> const&,
   hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const */

hkpReorientAction * __thiscall
hkpReorientAction::clone(hkpReorientAction *this,hkArray *param_1,hkArray *param_2)

{
  hkpRigidBody *phVar1;
  hkpReorientAction *this_00;
  undefined8 *in_FS_OFFSET;
  
  this_00 = (hkpReorientAction *)0x0;
  if ((*(int *)(param_1 + 8) == 1) && (*(int *)(param_2 + 8) == 0)) {
    phVar1 = (hkpRigidBody *)**(undefined8 **)param_1;
    this_00 = (hkpReorientAction *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
    hkpReorientAction(this_00,phVar1,(hkVector4f *)(this + 0x40),(hkVector4f *)(this + 0x50),
                      *(float *)(this + 0x60),*(float *)(this + 100));
    *(undefined8 *)(this_00 + 0x20) = *(undefined8 *)(this + 0x20);
  }
  return this_00;
}


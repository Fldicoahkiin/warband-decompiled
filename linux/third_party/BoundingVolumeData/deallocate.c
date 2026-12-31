// hkpCollidable::BoundingVolumeData::deallocate()  Linux 0x11fb160

/* hkpCollidable::BoundingVolumeData::deallocate() */

void __thiscall hkpCollidable::BoundingVolumeData::deallocate(BoundingVolumeData *this)

{
  long *plVar1;
  long *plVar2;
  undefined8 *in_FS_OFFSET;
  
  plVar1 = (long *)*in_FS_OFFSET;
  plVar2 = *(long **)(*plVar1 + 0x58);
  (**(code **)(*plVar2 + 0x18))
            (plVar2,*(undefined8 *)(this + 0x28),(ulong)*(ushort *)(this + 0x22) << 5);
  plVar1 = *(long **)(*plVar1 + 0x58);
  (**(code **)(*plVar1 + 0x18))
            (plVar1,*(undefined8 *)(this + 0x30),(uint)*(ushort *)(this + 0x22) * 4 + 0xc & 0x7fff0)
  ;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined2 *)(this + 0x20) = 0;
  *(undefined2 *)(this + 0x22) = 0;
  return;
}


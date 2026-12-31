// hkpCollidable::BoundingVolumeData::allocate(int)  Linux 0x11fb1e0

/* hkpCollidable::BoundingVolumeData::allocate(int) */

void __thiscall hkpCollidable::BoundingVolumeData::allocate(BoundingVolumeData *this,int param_1)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 *in_FS_OFFSET;
  
  *(short *)(this + 0x20) = (short)param_1;
  *(short *)(this + 0x22) = (short)param_1;
  if (param_1 != 0) {
    plVar1 = (long *)*in_FS_OFFSET;
    plVar2 = *(long **)(*plVar1 + 0x58);
    uVar3 = (**(code **)(*plVar2 + 0x10))(plVar2,(param_1 & 0xffffU) << 5);
    *(undefined8 *)(this + 0x28) = uVar3;
    plVar1 = *(long **)(*plVar1 + 0x58);
    uVar3 = (**(code **)(*plVar1 + 0x10))(plVar1,(uint)*(ushort *)(this + 0x22) * 4 + 0xc & 0x7fff0)
    ;
    *(undefined8 *)(this + 0x30) = uVar3;
  }
  return;
}


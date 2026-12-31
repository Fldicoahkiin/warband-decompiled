// hkpCollidable::BoundingVolumeData::allocate(int)  macOS 0x1008b3f10

void FUN_1008b3f10(long param_1,uint param_2)

{
  ushort uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(short *)(param_1 + 0x20) = (short)param_2;
  *(short *)(param_1 + 0x22) = (short)param_2;
  if (param_2 != 0) {
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar3 = (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                      (*(long **)((long)pvVar2 + 0x58),(param_2 & 0xffff) << 5);
    *(undefined8 *)(param_1 + 0x28) = uVar3;
    uVar1 = *(ushort *)(param_1 + 0x22);
    pvVar2 = _pthread_getspecific(DAT_103b88b88);
    uVar3 = (**(code **)(**(long **)((long)pvVar2 + 0x58) + 0x10))
                      (*(long **)((long)pvVar2 + 0x58),(uint)uVar1 * 4 + 0xc & 0x7fff0);
    *(undefined8 *)(param_1 + 0x30) = uVar3;
  }
  return;
}


// hkpCollidable::BoundingVolumeData::deallocate()  macOS 0x1008b3e90

void FUN_1008b3e90(long param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  void *pvVar3;
  
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  uVar1 = *(ushort *)(param_1 + 0x22);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),uVar2,(ulong)uVar1 << 5);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar1 = *(ushort *)(param_1 + 0x22);
  pvVar3 = _pthread_getspecific(DAT_103b88b88);
  (**(code **)(**(long **)((long)pvVar3 + 0x58) + 0x18))
            (*(long **)((long)pvVar3 + 0x58),uVar2,(uint)uVar1 * 4 + 0xc & 0x7fff0);
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return;
}


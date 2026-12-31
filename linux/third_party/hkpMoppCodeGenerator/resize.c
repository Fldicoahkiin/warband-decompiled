// hkpMoppCodeGenerator::resize()  Linux 0x13165f0

/* hkpMoppCodeGenerator::resize() */

void __thiscall hkpMoppCodeGenerator::resize(hkpMoppCodeGenerator *this)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *in_FS_OFFSET;
  
  plVar1 = (long *)*in_FS_OFFSET;
  plVar2 = *(long **)(*plVar1 + 0x50);
  pvVar3 = (void *)(**(code **)(*plVar2 + 0x10))(plVar2,*(int *)(this + 0xc) * 2);
  hkString::memSet(pvVar3,0xcd,*(int *)(this + 0xc));
  hkString::memCpy((void *)((long)*(int *)(this + 0xc) + (long)pvVar3),*(void **)(this + 0x18),
                   *(int *)(this + 0xc));
  plVar1 = *(long **)(*plVar1 + 0x50);
  (**(code **)(*plVar1 + 0x18))(plVar1,*(undefined8 *)(this + 0x18),*(undefined4 *)(this + 0xc));
  *(void **)(this + 0x18) = pvVar3;
  *(int *)(this + 0xc) = *(int *)(this + 0xc) << 1;
  return;
}


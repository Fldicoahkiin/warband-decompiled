// hkMemorySnapshot::addItem(int, hkEnum<hkMemorySnapshot::StatusBits, signed char>, void const*, int)  Linux 0x1111d10

/* hkMemorySnapshot::addItem(int, hkEnum<hkMemorySnapshot::StatusBits, signed char>, void const*,
   int) */

uint __thiscall
hkMemorySnapshot::addItem
          (hkMemorySnapshot *this,undefined4 param_1,undefined1 param_3,undefined8 param_4,
          undefined4 param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(uint *)(this + 0x10);
  uVar3 = uVar2;
  if (uVar2 == (*(uint *)(this + 0x14) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore(*(hkMemoryAllocator **)this,this + 8,0x18);
    uVar3 = *(uint *)(this + 0x10);
  }
  *(uint *)(this + 0x10) = uVar3 + 1;
  puVar1 = (undefined8 *)(*(long *)(this + 8) + (long)(int)uVar3 * 0x18);
  *puVar1 = param_4;
  *(undefined4 *)(puVar1 + 1) = param_5;
  *(undefined4 *)((long)puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 2) = 0xffffffff;
  *(undefined1 *)((long)puVar1 + 0x14) = param_3;
  return uVar2;
}


// hkLifoAllocator::init(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator*, int)  Linux 0x10f78d0

/* hkLifoAllocator::init(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator*, int) */

void __thiscall
hkLifoAllocator::init
          (hkLifoAllocator *this,hkMemoryAllocator *param_1,hkMemoryAllocator *param_2,
          hkMemoryAllocator *param_3,int param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(*(long *)param_3 + 0x10))(param_3,0x28);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0x80000000;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(hkMemoryAllocator **)(this + 0x38) = param_1;
  *(hkMemoryAllocator **)(this + 0x40) = param_2;
  *(hkMemoryAllocator **)(this + 0x48) = param_3;
  *(int *)(this + 0x10) = param_4;
  *(undefined8 **)(this + 8) = puVar1;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  return;
}


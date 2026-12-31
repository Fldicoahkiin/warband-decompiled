// hkLifoAllocator::init(hkMemoryAllocator*, hkMemoryAllocator*, hkMemoryAllocator*, int)  macOS 0x1008134c0

void FUN_1008134c0(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(**(code **)(*param_4 + 0x10))(param_4,0x28);
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  puVar1[2] = 0;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)((long)puVar1 + 0x1c) = 0x80000000;
  *(undefined4 *)(puVar1 + 4) = 0;
  *(undefined8 **)(param_1 + 8) = puVar1;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x38) = param_2;
  *(undefined8 *)(param_1 + 0x40) = param_3;
  *(long **)(param_1 + 0x48) = param_4;
  *(undefined4 *)(param_1 + 0x10) = param_5;
  return;
}


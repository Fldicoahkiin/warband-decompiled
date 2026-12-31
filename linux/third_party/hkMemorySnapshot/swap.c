// hkMemorySnapshot::swap(hkMemorySnapshot&)  Linux 0x11119f0

/* hkMemorySnapshot::swap(hkMemorySnapshot&) */

void __thiscall hkMemorySnapshot::swap(hkMemorySnapshot *this,hkMemorySnapshot *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  *(undefined8 *)this = *(undefined8 *)param_1;
  *(undefined8 *)param_1 = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(this + 0x10) = uVar1;
  *(undefined8 *)(this + 8) = uVar2;
  *(undefined8 *)(param_1 + 8) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  *(undefined4 *)(this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 0x24) = uVar1;
  *(undefined8 *)(this + 0x18) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  hkStackTracer::CallTree::swap((CallTree *)(this + 0x40),(CallTree *)(param_1 + 0x40));
  hkString::memCpy(this + 0x28,param_1 + 0x28,0x14);
  return;
}


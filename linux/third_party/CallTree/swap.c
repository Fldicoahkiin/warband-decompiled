// hkStackTracer::CallTree::swap(hkStackTracer::CallTree&)  Linux 0x10fe7b0

/* hkStackTracer::CallTree::swap(hkStackTracer::CallTree&) */

void __thiscall hkStackTracer::CallTree::swap(CallTree *this,CallTree *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar3 = *(undefined8 *)this;
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(param_1 + 8);
  uVar6 = *(uint *)(param_1 + 0xc) & 0x3fffffff;
  if (uVar6 == 0) {
    uVar6 = 0x80000000;
  }
  uVar4 = *(undefined8 *)param_1;
  uVar5 = *(uint *)(this + 0xc) & 0x3fffffff;
  if (uVar5 == 0) {
    uVar5 = 0x80000000;
  }
  *(uint *)(this + 0xc) = uVar6;
  *(undefined4 *)(this + 8) = uVar2;
  *(undefined8 *)this = uVar4;
  *(undefined8 *)param_1 = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(uint *)(param_1 + 0xc) = uVar5;
  uVar1 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x1c);
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  uVar3 = *(undefined8 *)(this + 0x10);
  *(undefined8 *)(this + 0x10) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  return;
}


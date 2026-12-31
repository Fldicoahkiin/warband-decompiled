// rglSphere::copy() const  Linux 0xdf1bd0

/* rglSphere::copy() const */

void __thiscall rglSphere::copy(rglSphere *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  puVar6 = ::operator_new(0x78);
  uVar2 = *(undefined4 *)(this + 8);
  uVar3 = *(undefined8 *)(this + 0x30);
  uVar4 = *(undefined8 *)(this + 0x38);
  uVar1 = *(undefined4 *)(this + 0x70);
  *puVar6 = &PTR__rglSphere_01419970;
  *(undefined4 *)(puVar6 + 0xe) = uVar1;
  *(undefined4 *)(puVar6 + 1) = uVar2;
  uVar1 = *(undefined4 *)(this + 0xc);
  puVar6[6] = uVar3;
  puVar6[7] = uVar4;
  uVar3 = *(undefined8 *)(this + 0x40);
  *(undefined4 *)((long)puVar6 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x10);
  uVar4 = *(undefined8 *)(this + 0x48);
  puVar6[8] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x50);
  *(undefined4 *)(puVar6 + 2) = uVar1;
  uVar5 = *(undefined8 *)(this + 0x14);
  puVar6[9] = uVar4;
  uVar4 = *(undefined8 *)(this + 0x58);
  puVar6[10] = uVar3;
  uVar3 = *(undefined8 *)(this + 0x60);
  *(undefined8 *)((long)puVar6 + 0x14) = uVar5;
  uVar5 = *(undefined8 *)(this + 0x1c);
  puVar6[0xb] = uVar4;
  uVar4 = *(undefined8 *)(this + 0x68);
  puVar6[0xc] = uVar3;
  *(undefined8 *)((long)puVar6 + 0x1c) = uVar5;
  uVar3 = *(undefined8 *)(this + 0x28);
  puVar6[0xd] = uVar4;
  puVar6[5] = uVar3;
  return;
}


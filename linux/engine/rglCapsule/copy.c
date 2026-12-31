// rglCapsule::copy() const  Linux 0xdf2100

/* rglCapsule::copy() const */

void __thiscall rglCapsule::copy(rglCapsule *this)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  puVar5 = ::operator_new(0x98);
  uVar1 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined8 *)(this + 0x30);
  uVar3 = *(undefined8 *)(this + 0x38);
  *puVar5 = &PTR__rglCapsule_01419a20;
  *(undefined4 *)(puVar5 + 1) = uVar1;
  uVar1 = *(undefined4 *)(this + 0xc);
  puVar5[6] = uVar2;
  puVar5[7] = uVar3;
  uVar2 = *(undefined8 *)(this + 0x40);
  uVar3 = *(undefined8 *)(this + 0x48);
  *(undefined4 *)((long)puVar5 + 0xc) = uVar1;
  uVar1 = *(undefined4 *)(this + 0x10);
  puVar5[8] = uVar2;
  puVar5[9] = uVar3;
  uVar2 = *(undefined8 *)(this + 0x50);
  uVar3 = *(undefined8 *)(this + 0x58);
  *(undefined4 *)(puVar5 + 2) = uVar1;
  uVar4 = *(undefined8 *)(this + 0x14);
  puVar5[10] = uVar2;
  puVar5[0xb] = uVar3;
  uVar2 = *(undefined8 *)(this + 0x60);
  uVar3 = *(undefined8 *)(this + 0x68);
  *(undefined8 *)((long)puVar5 + 0x14) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x1c);
  puVar5[0xc] = uVar2;
  puVar5[0xd] = uVar3;
  uVar2 = *(undefined8 *)(this + 0x70);
  uVar3 = *(undefined8 *)(this + 0x78);
  *(undefined8 *)((long)puVar5 + 0x1c) = uVar4;
  uVar4 = *(undefined8 *)(this + 0x28);
  puVar5[0xe] = uVar2;
  puVar5[5] = uVar4;
  puVar5[0xf] = uVar3;
  uVar2 = *(undefined8 *)(this + 0x80);
  uVar3 = *(undefined8 *)(this + 0x88);
  *(undefined4 *)(puVar5 + 0x12) = *(undefined4 *)(this + 0x90);
  puVar5[0x10] = uVar2;
  puVar5[0x11] = uVar3;
  return;
}


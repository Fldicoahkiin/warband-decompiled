// hkpMoppKDopGeometriesVirtualMachine::pushKDop(hkBool, unsigned int)  Linux 0x1317d80

/* hkpMoppKDopGeometriesVirtualMachine::pushKDop(hkBool, unsigned int) */

void __thiscall
hkpMoppKDopGeometriesVirtualMachine::pushKDop
          (hkpMoppKDopGeometriesVirtualMachine *this,char param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x48);
  *(char *)((long)puVar1 + 0x6d) = param_2;
  if (param_2 != '\0') {
    *(undefined4 *)(puVar1 + 0xd) = param_3;
  }
  *(char *)((long)puVar1 + 0x6c) = (char)*(undefined4 *)(this + 0xb8);
  *puVar1 = *(undefined8 *)(this + 0x50);
  puVar1[1] = *(undefined8 *)(this + 0x58);
  puVar1[2] = *(undefined8 *)(this + 0x60);
  puVar1[3] = *(undefined8 *)(this + 0x68);
  puVar1[4] = *(undefined8 *)(this + 0x70);
  puVar1[5] = *(undefined8 *)(this + 0x78);
  puVar1[6] = *(undefined8 *)(this + 0x80);
  puVar1[7] = *(undefined8 *)(this + 0x88);
  puVar1[8] = *(undefined8 *)(this + 0x90);
  puVar1[9] = *(undefined8 *)(this + 0x98);
  puVar1[10] = *(undefined8 *)(this + 0xa0);
  puVar1[0xb] = *(undefined8 *)(this + 0xa8);
  puVar1[0xc] = *(undefined8 *)(this + 0xb0);
  *(long *)(this + 0x48) = *(long *)(this + 0x48) + 0x70;
  return;
}


// hkpRigidBody::getCinfo(hkpRigidBodyCinfo&) const  macOS 0x1007aab80

void FUN_1007aab80(long param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(byte *)(param_2 + 0x34) = *(byte *)(param_1 + 0x41) & 1;
  *(undefined1 *)((long)param_2 + 0xcd) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((long)param_2 + 0xcf) = *(undefined1 *)(param_1 + 0x131);
  *(undefined2 *)((long)param_2 + 0xca) = *(undefined2 *)(param_1 + 0xf6);
  *(bool *)((long)param_2 + 0xb5) = *(char *)(param_1 + 0x15d) != -1;
  *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_1 + 0x2b0);
  param_2[0x28] = *(undefined4 *)(param_1 + 0xcc);
  param_2[0x29] = (uint)*(ushort *)(param_1 + 0xca) << 0x10;
  *(undefined1 *)(param_2 + 0x32) = *(undefined1 *)(param_1 + 200);
  param_2[0x2a] = *(undefined4 *)(param_1 + 0xd0);
  param_2[0x25] = (uint)*(ushort *)(param_1 + 0x214) << 0x10;
  param_2[0x26] = (uint)*(ushort *)(param_1 + 0x216) << 0x10;
  uVar1 = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(param_1 + 0x230);
  *(undefined8 *)(param_2 + 0xe) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x240);
  *(undefined8 *)(param_2 + 0x12) = uVar1;
  uVar4 = FUN_1007b9270(param_1 + 0x150);
  param_2[0x24] = uVar4;
  (**(code **)(*(long *)(param_1 + 0x150) + 0x48))(param_1 + 0x150,param_2 + 0x14);
  *(undefined1 *)(param_2 + 0x2d) = *(undefined1 *)(param_1 + 0x15c);
  *(undefined1 *)((long)param_2 + 0xb6) = *(undefined1 *)(param_1 + 0x21c);
  uVar2 = FUN_1007f1350(*(undefined1 *)(param_1 + 0x21a));
  iVar3 = 0;
  if (uVar2 != 0) {
    iVar3 = (uint)uVar2 * 0x1000 + 0x3b800000;
  }
  param_2[0x2b] = iVar3;
  uVar2 = FUN_1007f1350(*(undefined1 *)(param_1 + 0x21b));
  iVar3 = 0;
  if (uVar2 != 0) {
    iVar3 = (uint)uVar2 * 0x1000 + 0x3b800000;
  }
  param_2[0x2c] = iVar3;
  uVar1 = *(undefined8 *)(param_1 + 0x1a8);
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_1 + 0x1a0);
  *(undefined8 *)(param_2 + 6) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x1e8);
  *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 0x1e0);
  *(undefined8 *)(param_2 + 10) = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x1f8);
  *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x1f0);
  *(undefined8 *)(param_2 + 0x22) = uVar1;
  *(undefined8 *)(param_2 + 2) = *(undefined8 *)(param_1 + 0x20);
  *param_2 = *(undefined4 *)(param_1 + 0x4c);
  param_2[0x2e] = *(undefined4 *)(param_1 + 0x88);
  *(undefined1 *)(param_2 + 0x33) = *(undefined1 *)(param_1 + 0x4a);
  param_2[0x27] = (uint)*(ushort *)(param_1 + 0x282) << 0x10;
  return;
}


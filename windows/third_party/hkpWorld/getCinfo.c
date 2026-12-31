// hkpWorld::getCinfo(hkpWorldCinfo&) const  Windows 0x6a5c90

void __thiscall FUN_006a5c90(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  
  uVar2 = param_2;
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x328);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_1 + 0x300);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x304);
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_1 + 0x308);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_1 + 0x30c);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(param_1 + 0x310);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x314);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_1 + 0x318);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x31c);
  *(undefined4 *)(param_2 + 0x54) = *(undefined4 *)(*(int *)(param_1 + 0x74) + 4);
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 != 0) {
    FUN_00644790();
  }
  if (*(int *)(uVar2 + 0x58) != 0) {
    FUN_00644830();
  }
  *(int *)(uVar2 + 0x58) = iVar1;
  iVar1 = *(int *)(param_1 + 0x80);
  if (iVar1 != 0) {
    FUN_00644790();
  }
  if (*(int *)(uVar2 + 0x5c) != 0) {
    FUN_00644830();
  }
  *(int *)(uVar2 + 0x5c) = iVar1;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    uVar3 = 3;
  }
  else {
    uVar3 = (undefined1)*(undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x30);
  }
  *(undefined1 *)(uVar2 + 0x28) = uVar3;
  if (*(int *)(param_1 + 0x1ac) == 0) {
    param_2 = param_2 & 0xffffff00;
    puVar4 = &param_2;
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x1ac) + 0x34);
  }
  *(undefined1 *)(uVar2 + 0x29) = *(undefined1 *)puVar4;
  *(bool *)(uVar2 + 0x50) = *(int *)(param_1 + 0x58) != 0;
  *(undefined1 *)(uVar2 + 0x51) = *(undefined1 *)(param_1 + 0x5c);
  *(undefined4 *)(uVar2 + 0x60) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x1e40);
  *(undefined4 *)(uVar2 + 0x68) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x1e44);
  *(undefined4 *)(uVar2 + 0x8c) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(uVar2 + 0x8c) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined1 *)(uVar2 + 0x94) = *(undefined1 *)(param_1 + 0xd0);
  iVar1 = *(int *)(param_1 + 0x50);
  if (iVar1 != 0) {
    FUN_00644790();
  }
  if (*(int *)(uVar2 + 0x6c) != 0) {
    FUN_00644830();
  }
  *(int *)(uVar2 + 0x6c) = iVar1;
  *(undefined4 *)(uVar2 + 0x70) = *(undefined4 *)(param_1 + 800);
  *(undefined4 *)(uVar2 + 100) = *(undefined4 *)(param_1 + 0x324);
  *(undefined1 *)(uVar2 + 0x74) = *(undefined1 *)(param_1 + 0x330);
  *(undefined1 *)(uVar2 + 0x75) = *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x69);
  *(undefined4 *)(uVar2 + 0x24) = *(undefined4 *)(param_1 + 0x230);
  *(undefined4 *)(uVar2 + 0x78) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)(uVar2 + 0x7c) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)(uVar2 + 0x80) = *(undefined4 *)(param_1 + 0x2e4);
  *(undefined4 *)(uVar2 + 0x84) = *(undefined4 *)(param_1 + 0x2e8);
  *(undefined1 *)(uVar2 + 0x88) = *(undefined1 *)(param_1 + 0x2f4);
  *(undefined1 *)(uVar2 + 0xa0) = *(undefined1 *)(param_1 + 0x2f5);
  *(undefined1 *)(uVar2 + 0xa1) = *(undefined1 *)(param_1 + 0x2f6);
  *(undefined1 *)(uVar2 + 0xa2) = *(undefined1 *)(param_1 + 0x2f7);
  *(undefined4 *)(uVar2 + 0x98) = **(undefined4 **)(*(int *)(param_1 + 0x74) + 0x6c);
  *(undefined4 *)(uVar2 + 0x9c) = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x74) + 0x6c) + 4);
  *(undefined1 *)(uVar2 + 0x95) = *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x68);
  *(undefined1 *)(uVar2 + 0xa3) = *(undefined1 *)(param_1 + 0xd2);
  *(undefined4 *)(uVar2 + 0xa8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)(uVar2 + 0xac) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)(uVar2 + 0xb4) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)(uVar2 + 0xa4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(uVar2 + 0xb8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)(uVar2 + 0xbc) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)(uVar2 + 0xc0) = *(undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(uVar2 + 0xc4) = *(undefined4 *)(param_1 + 0xf4);
  *(undefined1 *)(uVar2 + 200) = *(undefined1 *)(param_1 + 0xd1);
  *(undefined1 *)(uVar2 + 0xc9) = *(undefined1 *)(param_1 + 0xe4);
  *(undefined4 *)(uVar2 + 0xd4) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x24);
  *(undefined1 *)(uVar2 + 0xca) = *(undefined1 *)(param_1 + 0xc4);
  *(undefined1 *)(uVar2 + 0xd0) = *(undefined1 *)(param_1 + 0xac);
  *(undefined4 *)(uVar2 + 0xcc) = *(undefined4 *)(param_1 + 0xb0);
  return;
}


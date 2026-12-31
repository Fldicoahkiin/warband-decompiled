// hkcdWingedEdge::addTetrahedron()  Windows 0x7343a0

void __thiscall
FUN_007343a0(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 8) = 4;
  *(undefined4 *)(param_1 + 0x30) = *param_2;
  *(undefined4 *)(param_1 + 0x34) = param_2[1];
  *(undefined4 *)(param_1 + 0x38) = param_2[2];
  *(undefined4 *)(param_1 + 0x3c) = param_2[3];
  *(undefined4 *)(param_1 + 0x40) = *param_3;
  *(undefined4 *)(param_1 + 0x44) = param_3[1];
  *(undefined4 *)(param_1 + 0x48) = param_3[2];
  *(undefined4 *)(param_1 + 0x4c) = param_3[3];
  *(undefined4 *)(param_1 + 0x20) = *param_4;
  *(undefined4 *)(param_1 + 0x24) = param_4[1];
  *(undefined4 *)(param_1 + 0x28) = param_4[2];
  uVar1 = param_4[3];
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0x70) = param_2[4];
  *(undefined4 *)(param_1 + 0x74) = param_2[5];
  *(undefined4 *)(param_1 + 0x78) = param_2[6];
  *(undefined4 *)(param_1 + 0x7c) = param_2[7];
  *(undefined4 *)(param_1 + 0x80) = param_3[4];
  *(undefined4 *)(param_1 + 0x84) = param_3[5];
  *(undefined4 *)(param_1 + 0x88) = param_3[6];
  *(undefined4 *)(param_1 + 0x8c) = param_3[7];
  *(undefined4 *)(param_1 + 0x60) = param_4[4];
  *(undefined4 *)(param_1 + 100) = param_4[5];
  *(undefined4 *)(param_1 + 0x68) = param_4[6];
  uVar1 = param_4[7];
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  *(undefined4 *)(param_1 + 0xb0) = param_2[8];
  *(undefined4 *)(param_1 + 0xb4) = param_2[9];
  *(undefined4 *)(param_1 + 0xb8) = param_2[10];
  *(undefined4 *)(param_1 + 0xbc) = param_2[0xb];
  *(undefined4 *)(param_1 + 0xc0) = param_3[8];
  *(undefined4 *)(param_1 + 0xc4) = param_3[9];
  *(undefined4 *)(param_1 + 200) = param_3[10];
  *(undefined4 *)(param_1 + 0xcc) = param_3[0xb];
  *(undefined4 *)(param_1 + 0xa0) = param_4[8];
  *(undefined4 *)(param_1 + 0xa4) = param_4[9];
  *(undefined4 *)(param_1 + 0xa8) = param_4[10];
  *(undefined4 *)(param_1 + 0xac) = param_4[0xb];
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xf0) = param_2[0xc];
  *(undefined4 *)(param_1 + 0xf4) = param_2[0xd];
  *(undefined4 *)(param_1 + 0xf8) = param_2[0xe];
  *(undefined4 *)(param_1 + 0xfc) = param_2[0xf];
  *(undefined4 *)(param_1 + 0x100) = param_3[0xc];
  *(undefined4 *)(param_1 + 0x104) = param_3[0xd];
  *(undefined4 *)(param_1 + 0x108) = param_3[0xe];
  *(undefined4 *)(param_1 + 0x10c) = param_3[0xf];
  *(undefined4 *)(param_1 + 0xe0) = param_4[0xc];
  *(undefined4 *)(param_1 + 0xe4) = param_4[0xd];
  *(undefined4 *)(param_1 + 0xe8) = param_4[0xe];
  uVar1 = param_4[0xf];
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0xec) = uVar1;
  FUN_00734e70();
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


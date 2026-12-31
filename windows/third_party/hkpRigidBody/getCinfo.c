// hkpRigidBody::getCinfo(hkpRigidBodyCinfo&) const  Windows 0x6af920

void __thiscall FUN_006af920(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  float10 fVar2;
  
  *(byte *)((int)param_2 + 0xba) = *(byte *)(param_1 + 0x21) & 1;
  *(undefined1 *)(param_2 + 0x2e) = *(undefined1 *)(param_1 + 0xcc);
  *(undefined1 *)((int)param_2 + 0xb9) = *(undefined1 *)(param_1 + 0xcd);
  *(undefined2 *)((int)param_2 + 0xe) = *(undefined2 *)(param_1 + 0xa6);
  uVar1 = FUN_006af420();
  *(undefined1 *)((int)param_2 + 0xb5) = uVar1;
  param_2[2] = *(undefined4 *)(param_1 + 0x210);
  param_2[0x28] = *(undefined4 *)(param_1 + 0x8c);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1 + 0x88);
  param_2[0x29] = *(undefined4 *)(param_1 + 0x90);
  param_2[0x25] = *(undefined4 *)(param_1 + 0x194);
  param_2[0x26] = *(undefined4 *)(param_1 + 0x198);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x1b0);
  param_2[0xd] = *(undefined4 *)(param_1 + 0x1b4);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x1b8);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x1bc);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x1c0);
  param_2[0x11] = *(undefined4 *)(param_1 + 0x1c4);
  param_2[0x12] = *(undefined4 *)(param_1 + 0x1c8);
  param_2[0x13] = *(undefined4 *)(param_1 + 0x1cc);
  fVar2 = (float10)FUN_006b91d0();
  param_2[0x24] = (float)fVar2;
  (**(code **)(*(int *)(param_1 + 0xe0) + 0x14))(param_2 + 0x14);
  *(undefined1 *)(param_2 + 0x2d) = *(undefined1 *)(param_1 + 0xe8);
  *(undefined1 *)((int)param_2 + 0xb6) = *(undefined1 *)(param_1 + 0x19e);
  param_2[0x2a] = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)(param_1 + 0x19c) * 4);
  param_2[0x2b] = *(undefined4 *)(&DAT_0084a7a0 + (uint)*(byte *)(param_1 + 0x19d) * 4);
  param_2[4] = *(undefined4 *)(param_1 + 0x120);
  param_2[5] = *(undefined4 *)(param_1 + 0x124);
  param_2[6] = *(undefined4 *)(param_1 + 0x128);
  param_2[7] = *(undefined4 *)(param_1 + 300);
  param_2[8] = *(undefined4 *)(param_1 + 0x160);
  param_2[9] = *(undefined4 *)(param_1 + 0x164);
  param_2[10] = *(undefined4 *)(param_1 + 0x168);
  param_2[0xb] = *(undefined4 *)(param_1 + 0x16c);
  param_2[0x20] = *(undefined4 *)(param_1 + 0x170);
  param_2[0x21] = *(undefined4 *)(param_1 + 0x174);
  param_2[0x22] = *(undefined4 *)(param_1 + 0x178);
  param_2[0x23] = *(undefined4 *)(param_1 + 0x17c);
  param_2[1] = *(undefined4 *)(param_1 + 0x10);
  *param_2 = *(undefined4 *)(param_1 + 0x2c);
  param_2[0x2c] = *(undefined4 *)(param_1 + 0x5c);
  *(undefined1 *)((int)param_2 + 0xb7) = *(undefined1 *)(param_1 + 0x2a);
  param_2[0x27] = (int)*(short *)(param_1 + 0x1fe) << 0x10;
  return;
}


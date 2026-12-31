// hkpCharacterProxy::getCinfo(hkpCharacterProxyCinfo&) const  Windows 0x73d1f0

void __thiscall FUN_0073d1f0(int param_1,undefined4 *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_0073d160();
  *param_2 = *puVar2;
  param_2[1] = puVar2[1];
  param_2[2] = puVar2[2];
  param_2[3] = puVar2[3];
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  param_2[6] = *(undefined4 *)(param_1 + 0x18);
  param_2[7] = *(undefined4 *)(param_1 + 0x1c);
  param_2[0x12] = *(undefined4 *)(param_1 + 0x30);
  param_2[8] = *(undefined4 *)(param_1 + 0x34);
  param_2[9] = *(undefined4 *)(param_1 + 0x38);
  param_2[10] = *(undefined4 *)(param_1 + 0x5c);
  param_2[0xc] = *(undefined4 *)(param_1 + 0x40);
  param_2[0xd] = *(undefined4 *)(param_1 + 0x44);
  param_2[0xe] = *(undefined4 *)(param_1 + 0x48);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x4c);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x50);
  param_2[0x11] = *(undefined4 *)(param_1 + 0x54);
  param_2[0x13] = *(undefined4 *)(param_1 + 0x58);
  param_2[0x14] = *(undefined4 *)(param_1 + 0x60);
  param_2[0x15] = *(undefined4 *)(param_1 + 100);
  param_2[0x16] = *(undefined4 *)(param_1 + 0x68);
  param_2[0x17] = *(undefined4 *)(param_1 + 0x6c);
  param_2[0x18] = *(undefined4 *)(param_1 + 0x70);
  if (ABS(*(float *)(param_1 + 0xa4)) < 1.0) {
    fVar3 = (float10)FUN_00628330();
    fVar1 = (float)fVar3;
  }
  else {
    fVar1 = 0.0;
    if (*(float *)(param_1 + 0xa4) <= 0.0) {
      fVar1 = 3.1415927;
    }
  }
  param_2[0x19] = fVar1;
  param_2[0x1a] = *(undefined4 *)(param_1 + 0xa8);
  param_2[0x1b] = *(undefined4 *)(param_1 + 0xac);
  *(undefined1 *)(param_2 + 0x1c) = *(undefined1 *)(param_1 + 0xb0);
  return;
}


// hkpRagdollConstraintData::setInBodySpace(hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&, hkVector4f const&)  Windows 0x6ab990

void __thiscall
FUN_006ab990(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  float10 fVar1;
  
  *(undefined4 *)(param_1 + 0x20) = *param_6;
  *(undefined4 *)(param_1 + 0x24) = param_6[1];
  *(undefined4 *)(param_1 + 0x28) = param_6[2];
  *(undefined4 *)(param_1 + 0x2c) = param_6[3];
  if (*(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x28) +
      *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
      *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24) == 0.0) {
    param_6 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_6 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x20) = (float)param_6 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) * (float)param_6;
  *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) * (float)param_6;
  *(float *)(param_1 + 0x2c) = (float)param_6 * *(float *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *param_4;
  *(undefined4 *)(param_1 + 0x34) = param_4[1];
  *(undefined4 *)(param_1 + 0x38) = param_4[2];
  *(undefined4 *)(param_1 + 0x3c) = param_4[3];
  if (*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
      *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x30) +
      *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x34) == 0.0) {
    param_6 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_6 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x30) = (float)param_6 * *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x34) = (float)param_6 * *(float *)(param_1 + 0x34);
  *(float *)(param_1 + 0x38) = (float)param_6 * *(float *)(param_1 + 0x38);
  *(float *)(param_1 + 0x3c) = (float)param_6 * *(float *)(param_1 + 0x3c);
  *(float *)(param_1 + 0x40) =
       *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x24) -
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x44) =
       *(float *)(param_1 + 0x28) * *(float *)(param_1 + 0x30) -
       *(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x48) =
       *(float *)(param_1 + 0x34) * *(float *)(param_1 + 0x20) -
       *(float *)(param_1 + 0x30) * *(float *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = *param_2;
  *(undefined4 *)(param_1 + 0x54) = param_2[1];
  *(undefined4 *)(param_1 + 0x58) = param_2[2];
  *(undefined4 *)(param_1 + 0x5c) = param_2[3];
  *(undefined4 *)(param_1 + 0x60) = *param_7;
  *(undefined4 *)(param_1 + 100) = param_7[1];
  *(undefined4 *)(param_1 + 0x68) = param_7[2];
  *(undefined4 *)(param_1 + 0x6c) = param_7[3];
  if (*(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x68) +
      *(float *)(param_1 + 0x60) * *(float *)(param_1 + 0x60) +
      *(float *)(param_1 + 100) * *(float *)(param_1 + 100) == 0.0) {
    param_6 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_6 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x60) = (float)param_6 * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 100) = *(float *)(param_1 + 100) * (float)param_6;
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) * (float)param_6;
  *(float *)(param_1 + 0x6c) = (float)param_6 * *(float *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *param_5;
  *(undefined4 *)(param_1 + 0x74) = param_5[1];
  *(undefined4 *)(param_1 + 0x78) = param_5[2];
  *(undefined4 *)(param_1 + 0x7c) = param_5[3];
  if (*(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x78) +
      *(float *)(param_1 + 0x70) * *(float *)(param_1 + 0x70) +
      *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x74) == 0.0) {
    param_6 = (undefined4 *)0x0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    param_6 = (undefined4 *)(1.0 / (float)fVar1);
  }
  *(float *)(param_1 + 0x70) = (float)param_6 * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = (float)param_6 * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x78) = (float)param_6 * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x7c) = (float)param_6 * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x80) =
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 100) -
       *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x84) =
       *(float *)(param_1 + 0x68) * *(float *)(param_1 + 0x70) -
       *(float *)(param_1 + 0x78) * *(float *)(param_1 + 0x60);
  *(float *)(param_1 + 0x88) =
       *(float *)(param_1 + 0x74) * *(float *)(param_1 + 0x60) -
       *(float *)(param_1 + 100) * *(float *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = *param_3;
  *(undefined4 *)(param_1 + 0x94) = param_3[1];
  *(undefined4 *)(param_1 + 0x98) = param_3[2];
  *(undefined4 *)(param_1 + 0x9c) = param_3[3];
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x8c);
  return;
}


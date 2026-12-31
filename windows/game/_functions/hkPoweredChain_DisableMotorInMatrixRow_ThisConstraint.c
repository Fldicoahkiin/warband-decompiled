// _hkPoweredChain_DisableMotorInMatrixRow_ThisConstraint  Windows 0x78cb20

void FUN_0078cb20(byte *param_1,char param_2,int param_3,int param_4)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_3 + 0x60) = 0;
      *(undefined4 *)(param_3 + 0x70) = 0;
      *(undefined4 *)(param_3 + 0x80) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0;
      *(undefined4 *)(param_3 + 0xa0) = 0;
      *(undefined4 *)(param_3 + 0xb0) = 0;
      *(undefined4 *)(param_3 + 0x90) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x60) = 0;
        *(undefined4 *)(param_4 + 0x70) = 0;
        *(undefined4 *)(param_4 + 0x80) = 0;
        *(undefined4 *)(param_4 + 0x90) = 0;
        *(undefined4 *)(param_4 + 0xa0) = 0;
        *(undefined4 *)(param_4 + 0xb0) = 0;
      }
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_3 + 100) = 0;
      *(undefined4 *)(param_3 + 0x74) = 0;
      *(undefined4 *)(param_3 + 0x84) = 0;
      *(undefined4 *)(param_3 + 0x94) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0;
      *(undefined4 *)(param_3 + 0xb4) = 0;
      *(undefined4 *)(param_3 + 0xa4) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 100) = 0;
        *(undefined4 *)(param_4 + 0x74) = 0;
        *(undefined4 *)(param_4 + 0x84) = 0;
        *(undefined4 *)(param_4 + 0x94) = 0;
        *(undefined4 *)(param_4 + 0xa4) = 0;
        *(undefined4 *)(param_4 + 0xb4) = 0;
      }
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_3 + 0x68) = 0;
      *(undefined4 *)(param_3 + 0x78) = 0;
      *(undefined4 *)(param_3 + 0x88) = 0;
      *(undefined4 *)(param_3 + 0x98) = 0;
      *(undefined4 *)(param_3 + 0xa8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0;
      *(undefined4 *)(param_3 + 0xb8) = 0x3f800000;
      if (param_2 != '\0') {
        *(undefined4 *)(param_4 + 0x68) = 0;
        *(undefined4 *)(param_4 + 0x78) = 0;
        *(undefined4 *)(param_4 + 0x88) = 0;
        *(undefined4 *)(param_4 + 0x98) = 0;
        *(undefined4 *)(param_4 + 0xa8) = 0;
        *(undefined4 *)(param_4 + 0xb8) = 0;
        return;
      }
    }
  }
  return;
}


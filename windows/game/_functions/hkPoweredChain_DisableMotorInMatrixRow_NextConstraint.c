// _hkPoweredChain_DisableMotorInMatrixRow_NextConstraint  Windows 0x78cc40

void FUN_0078cc40(byte *param_1,int param_2)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined4 *)(param_2 + 0x3c) = 0;
      *(undefined4 *)(param_2 + 0x38) = 0;
      *(undefined4 *)(param_2 + 0x34) = 0;
      *(undefined4 *)(param_2 + 0x30) = 0;
      *(undefined4 *)(param_2 + 0x9c) = 0;
      *(undefined4 *)(param_2 + 0x98) = 0;
      *(undefined4 *)(param_2 + 0x94) = 0;
      *(undefined4 *)(param_2 + 0x90) = 0;
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined4 *)(param_2 + 0x4c) = 0;
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x44) = 0;
      *(undefined4 *)(param_2 + 0x40) = 0;
      *(undefined4 *)(param_2 + 0xac) = 0;
      *(undefined4 *)(param_2 + 0xa8) = 0;
      *(undefined4 *)(param_2 + 0xa4) = 0;
      *(undefined4 *)(param_2 + 0xa0) = 0;
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined4 *)(param_2 + 0x5c) = 0;
      *(undefined4 *)(param_2 + 0x58) = 0;
      *(undefined4 *)(param_2 + 0x54) = 0;
      *(undefined4 *)(param_2 + 0x50) = 0;
      *(undefined4 *)(param_2 + 0xbc) = 0;
      *(undefined4 *)(param_2 + 0xb8) = 0;
      *(undefined4 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0xb0) = 0;
      return;
    }
  }
  return;
}


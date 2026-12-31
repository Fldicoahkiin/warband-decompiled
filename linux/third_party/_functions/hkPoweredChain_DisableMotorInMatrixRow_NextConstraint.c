// _hkPoweredChain_DisableMotorInMatrixRow_NextConstraint  Linux 0x140e1c0

void hkPoweredChain_DisableMotorInMatrixRow_NextConstraint(byte *param_1,long param_2)

{
  if (*param_1 != 0) {
    if ((*param_1 & 3) != 0) {
      *(undefined8 *)(param_2 + 0x30) = 0;
      *(undefined8 *)(param_2 + 0x38) = 0;
      *(undefined8 *)(param_2 + 0x90) = 0;
      *(undefined8 *)(param_2 + 0x98) = 0;
    }
    if ((*param_1 & 0xc) != 0) {
      *(undefined8 *)(param_2 + 0x40) = 0;
      *(undefined8 *)(param_2 + 0x48) = 0;
      *(undefined8 *)(param_2 + 0xa0) = 0;
      *(undefined8 *)(param_2 + 0xa8) = 0;
    }
    if ((*param_1 & 0x30) != 0) {
      *(undefined8 *)(param_2 + 0x50) = 0;
      *(undefined8 *)(param_2 + 0x58) = 0;
      *(undefined8 *)(param_2 + 0xb0) = 0;
      *(undefined8 *)(param_2 + 0xb8) = 0;
    }
  }
  return;
}


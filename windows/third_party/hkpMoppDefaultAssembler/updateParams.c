// hkpMoppDefaultAssembler::updateParams(hkpMoppAssembler::hkpMoppAssemblerParams const&)  Windows 0x72af90

void __thiscall FUN_0072af90(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x40) = *param_2;
  *(undefined4 *)(param_1 + 0x44) = param_2[1];
  *(undefined4 *)(param_1 + 0x48) = param_2[2];
  *(undefined4 *)(param_1 + 0x50) = param_2[4];
  *(undefined4 *)(param_1 + 0x54) = param_2[5];
  *(undefined4 *)(param_1 + 0x58) = param_2[6];
  *(undefined4 *)(param_1 + 0x5c) = param_2[7];
  *(undefined4 *)(param_1 + 0x60) = param_2[8];
  *(undefined1 *)(param_1 + 100) = *(undefined1 *)(param_2 + 9);
  return;
}


// FUN_00664750  Windows 0x664750

void FUN_00664750(byte *param_1,undefined4 param_2)

{
  if (param_1[0x14] == 0) {
    FUN_006642f0(*param_1,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
  }
  else if ((param_1[0x14] == 1) && (*param_1 - 3 < 2)) {
    FUN_006644e0((uint)*param_1,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 8),0,
                 param_2);
    return;
  }
  return;
}


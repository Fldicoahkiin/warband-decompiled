// FUN_005c38b0  Windows 0x5c38b0

int __thiscall FUN_005c38b0(int param_1,byte param_2)

{
  if (*(int *)(param_1 + 0x380) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x380));
  }
  *(undefined4 *)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 900) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  FUN_0045c340();
  if ((param_2 & 1) != 0) {
    FUN_00624159(param_1);
  }
  return param_1;
}


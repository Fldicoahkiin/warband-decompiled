// FUN_004a1600  Windows 0x4a1600

undefined4 FUN_004a1600(int *param_1)

{
  if ((*param_1 == 0x84) || (*param_1 == 0x85)) {
    return 1;
  }
  return 0;
}


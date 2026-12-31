// FUN_10073d330  macOS 0x10073d330

bool FUN_10073d330(byte *param_1,byte *param_2)

{
  if (*param_1 == *param_2) {
    return param_1[1] < param_2[1];
  }
  return *param_1 < *param_2;
}


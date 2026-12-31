// FUN_0062cd18  Windows 0x62cd18

uint FUN_0062cd18(undefined4 param_1,uint param_2)

{
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return param_2;
  }
  return param_2 & 0x7ff00000;
}


// FUN_00404420  Windows 0x404420

bool FUN_00404420(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 == 0x47) {
    uVar2 = 10;
  }
  else if (param_1 == 0x4d) {
    uVar2 = 9;
  }
  else if (param_1 == 0x4b) {
    uVar2 = 8;
  }
  else if (param_1 == 0x4f) {
    uVar2 = 7;
  }
  else if (param_1 == 0x50) {
    uVar2 = 6;
  }
  else if (param_1 == 0x46) {
    uVar2 = 5;
  }
  else if (param_1 == 0x49) {
    uVar2 = 4;
  }
  uVar1 = 0;
  if (param_2 == 0x47) {
    return 10 < uVar2;
  }
  if (param_2 == 0x4d) {
    return 9 < uVar2;
  }
  if (param_2 == 0x4b) {
    return 8 < uVar2;
  }
  if (param_2 == 0x4f) {
    return 7 < uVar2;
  }
  if (param_2 == 0x50) {
    return 6 < uVar2;
  }
  if (param_2 == 0x46) {
    return 5 < uVar2;
  }
  if (param_2 == 0x49) {
    uVar1 = 4;
  }
  return uVar1 < uVar2;
}


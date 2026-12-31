// FUN_004a1650  Windows 0x4a1650

undefined4 FUN_004a1650(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  switch(param_1) {
  case 0:
    return 9;
  case 1:
    return 10;
  case 2:
    return 0xb;
  case 3:
    return 0xc;
  case 4:
    uVar1 = 3;
  }
  return uVar1;
}


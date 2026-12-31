// rglTexture::restore_Imp()  macOS 0x100905f6a

void FUN_100905f6a(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined8 in_RAX;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 local_34;
  
  local_34 = (undefined4)((ulong)in_RAX >> 0x20);
  (**(code **)PTR____glewActiveTexture_100c10650)(0x84c9);
  _glGenTextures(1,&local_34);
  _glBindTexture(0xde1,local_34);
  if (param_3 < 0x4d) {
    if (param_3 < 0x1c) {
      if (param_3 == 0x15) {
        uVar1 = 0x8058;
        uVar3 = 0x1401;
        goto LAB_1009060f1;
      }
      if (param_3 != 0x16) goto LAB_10090614d;
      uVar1 = 0x8051;
      uVar3 = 0x1401;
      uVar2 = 0x1907;
      goto LAB_100906144;
    }
    if (param_3 != 0x1c) {
      if (param_3 != 0x24) {
        if (param_3 != 0x4b) goto LAB_10090614d;
        goto LAB_100906085;
      }
      goto switchD_100905ff0_caseD_71;
    }
    uVar1 = 0x8229;
    uVar3 = 0x1401;
    goto LAB_10090613f;
  }
  switch(param_3) {
  case 0x6f:
    uVar1 = 0x822d;
    goto LAB_10090612f;
  case 0x70:
    uVar1 = 0x822f;
    uVar3 = 0x1406;
    uVar2 = 0x8227;
    break;
  case 0x71:
switchD_100905ff0_caseD_71:
    uVar1 = 0x881a;
    uVar3 = 0x1406;
LAB_1009060f1:
    uVar2 = 0x1908;
    break;
  case 0x72:
    uVar1 = 0x822e;
LAB_10090612f:
    uVar3 = 0x1406;
LAB_10090613f:
    uVar2 = 0x1903;
    break;
  default:
    if (param_3 == 0x4d) {
LAB_100906085:
      uVar1 = 0x81a6;
    }
    else {
      if (param_3 != 0x50) goto LAB_10090614d;
      uVar1 = 0x81a5;
    }
    uVar3 = 0x1401;
    uVar2 = 0x1902;
  }
LAB_100906144:
  _glTexImage2D(0xde1,0,uVar1,param_1,param_2,0,uVar2,uVar3,0);
LAB_10090614d:
  _glTexParameteri(0xde1,0x2803,0x812f);
  _glTexParameteri(0xde1,0x2802,0x812f);
  _glTexParameteri(0xde1,0x2800,0x2600);
  _glTexParameteri(0xde1,0x2801,0x2600);
  _glTexParameteri(0xde1,0x813d,0);
  *param_4 = local_34;
  return;
}


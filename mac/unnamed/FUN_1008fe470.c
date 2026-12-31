// FUN_1008fe470  macOS 0x1008fe470

void FUN_1008fe470(int param_1,uint param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  if (param_1 < 0x16) {
    if (param_1 == 7) {
      if (param_2 == 0) {
        uVar3 = 0xb71;
LAB_1008fe675:
        _glDisable(uVar3);
        return;
      }
      if (param_2 == 1) {
        uVar3 = 0xb71;
LAB_1008fe588:
        _glEnable(uVar3);
        return;
      }
    }
    else {
      if (param_1 == 8) {
        if (param_2 == 3) {
          uVar3 = 0x1b02;
        }
        else {
          if (param_2 != 2) {
            return;
          }
          uVar3 = 0x1b01;
        }
        _glPolygonMode(0x408,uVar3);
        return;
      }
      if (param_1 == 0xe) {
        if (param_2 == 0) {
          uVar3 = 0;
        }
        else {
          if (param_2 != 1) {
            return;
          }
          uVar3 = 1;
        }
        _glDepthMask(uVar3);
        return;
      }
    }
  }
  else {
    switch(param_1) {
    case 0x16:
      if (param_2 == 3) {
        _glEnable(0xb44);
        uVar3 = 0x404;
      }
      else {
        if (param_2 != 2) {
          if (param_2 != 1) {
            return;
          }
          uVar3 = 0xb44;
          goto LAB_1008fe675;
        }
        _glEnable(0xb44);
        uVar3 = 0x405;
      }
      _glCullFace(uVar3);
      return;
    case 0x17:
      iVar2 = 0x203;
      if (param_2 - 1 < 8) {
        iVar2 = param_2 + 0x1ff;
      }
      _glDepthFunc(iVar2);
      return;
    case 0x18:
      DAT_1014b2a90 = (float)param_2 * 0.00390625;
      break;
    case 0x19:
    case 0x1a:
    case 0x1b:
      break;
    case 0x1c:
      if (param_2 == 1) {
        DAT_1014b2b10 = DAT_1014b2678;
      }
      else {
        DAT_1014b2678 = DAT_1014b2b10;
        DAT_1014b2b10 = 0;
      }
      break;
    default:
      if (param_1 == 0x22) {
        if (DAT_1014b2ad8 == (undefined8 *)0x0) {
          DAT_1014b2ad8 = operator_new__(0x40);
        }
        puVar1 = DAT_1014b2ad8;
        *DAT_1014b2ad8 =
             CONCAT44((float)(param_2 >> 8 & 0xff) / 255.0,(float)(param_2 >> 0x10 & 0xff) / 255.0);
        puVar1[1] = CONCAT44((float)(param_2 >> 0x18) / 255.0,(float)(param_2 & 0xff) / 255.0);
      }
      else if (param_1 == 0xae) {
        if (param_2 == 0) {
          uVar3 = 0xc11;
          goto LAB_1008fe675;
        }
        if (param_2 == 1) {
          uVar3 = 0xc11;
          goto LAB_1008fe588;
        }
      }
    }
  }
  return;
}


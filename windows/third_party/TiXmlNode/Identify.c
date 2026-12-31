// TiXmlNode::Identify(char const*, TiXmlEncoding)  Windows 0x46a2b0

int __thiscall FUN_0046a2b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  
  pcVar2 = (char *)FUN_00469ad0(param_2,param_3);
  if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*pcVar2 != '<')) {
    return 0;
  }
  pcVar2 = (char *)FUN_00469ad0(pcVar2,param_3);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    return 0;
  }
  cVar1 = FUN_00469c30(pcVar2,"<?xml",1,param_3);
  if (cVar1 == '\0') {
    cVar1 = FUN_00469c30(pcVar2,&DAT_007c5dbc,0,param_3);
    if (cVar1 == '\0') {
      cVar1 = FUN_00469c30(pcVar2,&DAT_007c5dac,0,param_3);
      if (cVar1 == '\0') {
        cVar1 = FUN_00469c30(pcVar2,&DAT_007c6620,0,param_3);
        if ((cVar1 == '\0') &&
           ((iVar3 = FUN_004697f0(pcVar2[1],param_3), iVar3 != 0 || (pcVar2[1] == '_')))) {
          iVar3 = FUN_00624936(0x50);
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = FUN_00468a60(&DAT_007c0dd8);
        }
        else {
          puVar4 = (undefined4 *)FUN_00624936(0x2c);
          if (puVar4 == (undefined4 *)0x0) {
            return 0;
          }
          iVar3 = FUN_004695b0(puVar4);
        }
      }
      else {
        iVar3 = FUN_00624936(0x30);
        if (iVar3 == 0) {
          iVar3 = 0;
          uRam0000002c = 1;
        }
        else {
          iVar3 = FUN_00469480(&DAT_007c0dd8);
          *(undefined1 *)(iVar3 + 0x2c) = 1;
        }
      }
    }
    else {
      iVar3 = FUN_00624936(0x2c);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_00469410();
    }
  }
  else {
    iVar3 = FUN_00624936(0x38);
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_00469510();
  }
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x10) = param_1;
  }
  return iVar3;
}


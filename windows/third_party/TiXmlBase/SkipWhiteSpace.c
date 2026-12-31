// TiXmlBase::SkipWhiteSpace(char const*, TiXmlEncoding)  Windows 0x469ad0

byte * FUN_00469ad0(byte *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  
  if ((param_1 == (byte *)0x0) || (bVar2 = *param_1, bVar2 == 0)) {
    return (byte *)0x0;
  }
  if (param_2 != 1) {
    while (((iVar1 = _isspace((uint)bVar2), iVar1 != 0 || (bVar2 == 10)) || (bVar2 == 0xd))) {
      bVar2 = param_1[1];
      param_1 = param_1 + 1;
      if (bVar2 == 0) {
        return param_1;
      }
    }
    return param_1;
  }
  do {
    if (bVar2 == 0xef) {
      if ((param_1[1] == 0xbb) && (param_1[2] == 0xbf)) {
        param_1 = param_1 + 3;
      }
      else {
        if (param_1[1] != 0xbf) goto LAB_00469b24;
        if (param_1[2] == 0xbe) {
          param_1 = param_1 + 3;
        }
        else {
          if (param_1[2] != 0xbf) goto LAB_00469b24;
          param_1 = param_1 + 3;
        }
      }
    }
    else {
LAB_00469b24:
      iVar1 = _isspace((uint)bVar2);
      if (((iVar1 == 0) && (bVar2 != 10)) && (bVar2 != 0xd)) {
        return param_1;
      }
      param_1 = param_1 + 1;
    }
    bVar2 = *param_1;
    if (bVar2 == 0) {
      return param_1;
    }
  } while( true );
}


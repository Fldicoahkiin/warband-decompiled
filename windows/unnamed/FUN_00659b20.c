// FUN_00659b20  Windows 0x659b20

void __fastcall FUN_00659b20(undefined4 param_1,int param_2,int param_3)

{
  size_t _Size;
  char *pcVar1;
  int iVar2;
  uint uVar3;
  char *_Src;
  undefined4 *unaff_ESI;
  
  uVar3 = param_3 - 1;
  if (0x1f < uVar3) {
switchD_00659b47_caseD_13:
    return;
  }
LAB_00659b40:
  switch(uVar3) {
  case 1:
    pcVar1 = (char *)FUN_0065da10();
    _Src = "true";
    if (*pcVar1 == '\0') {
      _Src = "false";
    }
    iVar2 = FUN_00650280();
    _Size = iVar2 + 1;
    if ((int)(unaff_ESI[2] & 0x3fffffff) < (int)_Size) {
      FUN_00645390();
    }
    unaff_ESI[1] = _Size;
    _memcpy((void *)*unaff_ESI,_Src,_Size);
    return;
  case 2:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 3:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 4:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 5:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 6:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 7:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 8:
    FUN_0065da10();
    break;
  case 9:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 10:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 0xb:
    FUN_0065da10();
    FUN_006504b0();
    return;
  case 0xc:
  case 0xd:
    FUN_006504b0();
    return;
  case 0xe:
  case 0xf:
  case 0x10:
    FUN_006504b0();
    return;
  case 0x11:
  case 0x12:
    FUN_006504b0();
    return;
  default:
    goto switchD_00659b47_caseD_13;
  case 0x18:
  case 0x1f:
    goto switchD_00659b47_caseD_18;
  case 0x1e:
    FUN_0065da10();
    break;
  case 0x20:
                    /* WARNING: This code block may not be properly labeled as switch case */
    FUN_0065da10();
    FUN_006504b0();
    return;
  }
  FUN_006504b0();
  return;
switchD_00659b47_caseD_18:
  uVar3 = param_2 - 1;
  param_2 = 0;
  if (0x1f < uVar3) {
    return;
  }
  goto LAB_00659b40;
}


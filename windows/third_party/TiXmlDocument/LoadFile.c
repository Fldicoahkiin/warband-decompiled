// TiXmlDocument::LoadFile(_IO_FILE*, TiXmlEncoding)  Windows 0x466fb0

uint __thiscall FUN_00466fb0(int *param_1,FILE *param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  size_t _ElementSize;
  char *_DstBuf;
  size_t sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  if (param_2 == (FILE *)0x0) {
    uVar4 = FUN_00469d10(2,0,0,0);
    return uVar4 & 0xffffff00;
  }
  puVar2 = (undefined4 *)param_1[6];
  while (puVar2 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar2;
    puVar2 = (undefined4 *)puVar2[10];
    (*(code *)*puVar3)(1);
  }
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[2] = -1;
  param_1[1] = -1;
  _fseek(param_2,0,2);
  _ElementSize = _ftell(param_2);
  _fseek(param_2,0,0);
  if ((int)_ElementSize < 1) {
    uVar4 = FUN_00469d10(0xc,0,0,0);
    return uVar4 & 0xffffff00;
  }
  _DstBuf = (char *)FUN_00623e32(_ElementSize + 1);
  *_DstBuf = '\0';
  sVar5 = _fread(_DstBuf,_ElementSize,1,param_2);
  if (sVar5 != 1) {
    FUN_00625b52(_DstBuf);
    uVar4 = FUN_00469d10(2,0,0,0);
    return uVar4 & 0xffffff00;
  }
  pcVar6 = _DstBuf + _ElementSize;
  *pcVar6 = '\0';
  cVar1 = *_DstBuf;
  pcVar7 = _DstBuf;
  pcVar8 = _DstBuf;
  do {
    if (cVar1 == '\0') {
      if (pcVar6 < pcVar8) {
        __wassert(L"q <= (buf+length)",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x434);
      }
      *pcVar8 = '\0';
      (**(code **)(*param_1 + 8))(_DstBuf,0,param_3);
      FUN_00625b52(_DstBuf);
      return (uint)((char)param_1[0xb] == '\0');
    }
    if (pcVar6 <= pcVar7) {
      __wassert(L"p < (buf+length)",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x425);
    }
    if (pcVar6 < pcVar8) {
      __wassert(L"q <= (buf+length)",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x426);
    }
    if (pcVar7 < pcVar8) {
      __wassert(L"q <= p",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x427);
    }
    if (*pcVar7 == '\r') {
      *pcVar8 = '\n';
      pcVar7 = pcVar7 + 1;
      if (*pcVar7 == '\n') goto LAB_004670f6;
    }
    else {
      *pcVar8 = *pcVar7;
LAB_004670f6:
      pcVar7 = pcVar7 + 1;
    }
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar7;
  } while( true );
}


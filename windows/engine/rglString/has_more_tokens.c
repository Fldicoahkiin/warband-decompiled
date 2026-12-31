// rglString::has_more_tokens()  Windows 0x4532b0

undefined4 __fastcall FUN_004532b0(uint *param_1)

{
  uint uVar1;
  
  if ((int)*param_1 < (int)param_1[3]) {
    do {
      uVar1 = *param_1;
      if (param_1[3] <= uVar1) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
    } while ((*(byte *)(uVar1 + param_1[1]) < 0x21) &&
            (*param_1 = *param_1 + 1, (int)*param_1 < (int)param_1[3]));
  }
  uVar1 = *param_1;
  if ((int)uVar1 < (int)param_1[3]) {
    if (param_1[3] <= uVar1) {
      __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
    }
    if (0x20 < *(byte *)(uVar1 + param_1[1])) {
      return 1;
    }
  }
  return 0;
}


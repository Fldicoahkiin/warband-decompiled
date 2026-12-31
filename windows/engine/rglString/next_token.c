// rglString::next_token(char*, int&)  Windows 0x4539c0

void __thiscall FUN_004539c0(uint *param_1,undefined1 *param_2,int *param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  
  *param_3 = 0;
  if ((int)*param_1 < (int)param_1[3]) {
    do {
      uVar2 = *param_1;
      if (param_1[3] <= uVar2) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
    } while ((*(byte *)(uVar2 + param_1[1]) < 0x21) &&
            (*param_1 = *param_1 + 1, (int)*param_1 < (int)param_1[3]));
  }
  uVar2 = *param_1;
  if ((int)param_1[3] <= (int)uVar2) {
    *param_2 = 0;
    return;
  }
  if (param_1[3] <= uVar2) {
    __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
  }
  if (*(char *)(uVar2 + param_1[1]) == '\"') {
    uVar2 = *param_1;
    if (param_1[3] <= uVar2) {
      __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
    }
    cVar1 = *(char *)(param_1[1] + uVar2);
    *param_1 = *param_1 + 1;
    uVar2 = *param_1;
    if ((int)uVar2 < (int)param_1[3]) {
      do {
        if (param_1[3] <= uVar2) {
          __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
        }
        if ((*(char *)(param_1[1] + uVar2) == cVar1) || (0x1fff < *param_3)) break;
        uVar2 = *param_1;
        if (param_1[3] <= uVar2) {
          __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
        }
        param_2[*param_3] = *(undefined1 *)(param_1[1] + uVar2);
        *param_3 = *param_3 + 1;
        *param_1 = *param_1 + 1;
        uVar2 = *param_1;
      } while ((int)uVar2 < (int)param_1[3]);
    }
    *param_1 = *param_1 + 1;
  }
  else if ((int)*param_1 < (int)param_1[3]) {
    do {
      uVar2 = *param_1;
      if (param_1[3] <= uVar2) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
      if ((*(byte *)(param_1[1] + uVar2) < 0x21) || (0x1fff < *param_3)) break;
      uVar2 = *param_1;
      if (param_1[3] <= uVar2) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
      param_2[*param_3] = *(undefined1 *)(param_1[1] + uVar2);
      *param_3 = *param_3 + 1;
      *param_1 = *param_1 + 1;
    } while ((int)*param_1 < (int)param_1[3]);
  }
  iVar3 = *param_3;
  if (0x1ffe < iVar3) {
    iVar3 = 0x1fff;
  }
  param_2[iVar3] = 0;
  return;
}


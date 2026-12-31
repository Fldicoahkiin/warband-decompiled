// FUN_00453330  Windows 0x453330

void __thiscall FUN_00453330(uint *param_1,int param_2)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  if (*(undefined1 **)(param_2 + 4) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 4) = 0;
  }
  if ((int)*param_1 < (int)param_1[3]) {
    do {
      uVar3 = *param_1;
      if (param_1[3] <= uVar3) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
    } while ((*(byte *)(uVar3 + param_1[1]) < 0x21) &&
            (*param_1 = *param_1 + 1, (int)*param_1 < (int)param_1[3]));
  }
  uVar3 = *param_1;
  if ((int)uVar3 < (int)param_1[3]) {
    if (param_1[3] <= uVar3) {
      __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
    }
    if (*(char *)(uVar3 + param_1[1]) == '\"') {
      uVar3 = *param_1;
      if (param_1[3] <= uVar3) {
        __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
      }
      cVar1 = *(char *)(uVar3 + param_1[1]);
      *param_1 = *param_1 + 1;
      uVar3 = *param_1;
      if ((int)uVar3 < (int)param_1[3]) {
        do {
          if (param_1[3] <= uVar3) {
            __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
          }
          if (*(char *)(param_1[1] + uVar3) == cVar1) break;
          uVar3 = *param_1;
          if (param_1[3] <= uVar3) {
            __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
          }
          uVar2 = *(undefined1 *)(uVar3 + param_1[1]);
          FUN_00452cd0(*(int *)(param_2 + 0xc) + 1);
          *(undefined1 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc)) = uVar2;
          *(undefined1 *)(*(int *)(param_2 + 4) + 1 + *(int *)(param_2 + 0xc)) = 0;
          *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
          *param_1 = *param_1 + 1;
          uVar3 = *param_1;
        } while ((int)uVar3 < (int)param_1[3]);
      }
      *param_1 = *param_1 + 1;
      return;
    }
    if ((int)*param_1 < (int)param_1[3]) {
      do {
        uVar3 = *param_1;
        if (param_1[3] <= uVar3) {
          __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
        }
        if (*(byte *)(uVar3 + param_1[1]) < 0x21) {
          return;
        }
        uVar3 = *param_1;
        if (param_1[3] <= uVar3) {
          __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
        }
        uVar2 = *(undefined1 *)(uVar3 + param_1[1]);
        FUN_00452cd0(*(int *)(param_2 + 0xc) + 1);
        *(undefined1 *)(*(int *)(param_2 + 4) + *(int *)(param_2 + 0xc)) = uVar2;
        *(undefined1 *)(*(int *)(param_2 + 4) + 1 + *(int *)(param_2 + 0xc)) = 0;
        *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
        *param_1 = *param_1 + 1;
      } while ((int)*param_1 < (int)param_1[3]);
    }
  }
  return;
}


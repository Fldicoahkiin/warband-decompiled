// rglString::search_string(rglString const&, int) const  Windows 0x453bc0

int __thiscall FUN_00453bc0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_2 + 0xc);
  iVar2 = *(int *)(param_1 + 0xc);
  while( true ) {
    if ((int)((iVar2 - uVar1) + 1) <= param_3) {
      return -1;
    }
    uVar3 = 0;
    if (0 < (int)uVar1) {
      do {
        if (*(uint *)(param_2 + 0xc) <= uVar3) {
          __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xcc);
        }
      } while ((*(char *)(*(int *)(param_1 + 4) + uVar3 + param_3) ==
                *(char *)(uVar3 + *(int *)(param_2 + 4))) &&
              (uVar3 = uVar3 + 1, (int)uVar3 < (int)uVar1));
    }
    if (uVar3 == uVar1) break;
    param_3 = param_3 + 1;
  }
  return param_3;
}


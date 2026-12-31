// rglString::operator[](unsigned int)  Windows 0x452f50

int __thiscall FUN_00452f50(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 0xc) <= param_2) {
    __wassert(L"i<str_length",L"..\\rgl\\rglString.cpp",0xc6);
  }
  return *(int *)(param_1 + 4) + param_2;
}


// TiXmlAttributeSet::Add(TiXmlAttribute*)  Windows 0x468350

void __thiscall FUN_00468350(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00467540(*(int *)(param_2 + 0x14) + 8);
  if (iVar1 != 0) {
    __wassert(L"!Find( addMe->Name() )",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x5f1);
  }
  *(int *)(param_2 + 0x20) = param_1;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(int *)(*(int *)(param_1 + 0x1c) + 0x20) = param_2;
  *(int *)(param_1 + 0x1c) = param_2;
  return;
}


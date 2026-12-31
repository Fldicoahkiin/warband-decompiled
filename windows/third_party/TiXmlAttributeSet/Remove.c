// TiXmlAttributeSet::Remove(TiXmlAttribute*)  Windows 0x4665f0

void __thiscall FUN_004665f0(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  while( true ) {
    if (iVar1 == param_1) {
      __wassert(L"0",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x60a);
      return;
    }
    if (iVar1 == param_2) break;
    iVar1 = *(int *)(iVar1 + 0x20);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x20) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(*(int *)(iVar1 + 0x20) + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x20) = 0;
  *(undefined4 *)(iVar1 + 0x1c) = 0;
  return;
}


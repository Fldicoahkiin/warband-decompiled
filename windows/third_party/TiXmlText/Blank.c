// TiXmlText::Blank() const  Windows 0x46a060

undefined4 __fastcall FUN_0046a060(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (**(int **)(param_1 + 0x20) != 0) {
    do {
      if (**(uint **)(param_1 + 0x20) <= uVar3) {
        __wassert(L"index < length()",L"e:\\develop\\mbexp\\tinyxml\\tinystr.h",0x9c);
      }
      bVar1 = *(byte *)(*(int *)(param_1 + 0x20) + 8 + uVar3);
      iVar2 = _isspace((uint)bVar1);
      if (((iVar2 == 0) && (bVar1 != 10)) && (bVar1 != 0xd)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < **(uint **)(param_1 + 0x20));
  }
  return 1;
}


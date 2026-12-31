// TiXmlDocument::LoadFile(char const*, TiXmlEncoding)  Windows 0x468d70

undefined1 __thiscall FUN_00468d70(int param_1,FILE *param_2,undefined4 param_3)

{
  FILE *pFVar1;
  FILE *_File;
  undefined1 uVar2;
  errno_t eVar3;
  
  FUN_00469320(param_2);
  pFVar1 = param_2;
  FUN_00466170(&param_2->_base,param_2->_ptr);
  param_2 = (FILE *)0x0;
  eVar3 = _fopen_s(&param_2,(char *)(*(int *)(param_1 + 0x20) + 8),"rb");
  _File = param_2;
  if ((eVar3 == 0) && (param_2 != (FILE *)0x0)) {
    uVar2 = FUN_00466fb0(param_2,param_3);
    _fclose(_File);
    if (pFVar1 != (FILE *)&DAT_0087c238) {
      FUN_00625b52(pFVar1);
    }
    return uVar2;
  }
  FUN_00469d10(2,0,0,0);
  if (pFVar1 != (FILE *)&DAT_0087c238) {
    FUN_00625b52(pFVar1);
  }
  return 0;
}


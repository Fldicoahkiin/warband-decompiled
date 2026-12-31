// TiXmlDocument::SaveFile(char const*) const  Windows 0x467150

undefined1 FUN_00467150(char *param_1)

{
  FILE *_File;
  undefined1 uVar1;
  errno_t eVar2;
  FILE *pFStack_4;
  
  pFStack_4 = (FILE *)0x0;
  eVar2 = _fopen_s(&pFStack_4,param_1,"w");
  _File = pFStack_4;
  if ((eVar2 == 0) && (pFStack_4 != (FILE *)0x0)) {
    uVar1 = FUN_00466510(pFStack_4);
    _fclose(_File);
    return uVar1;
  }
  return 0;
}


// TiXmlDocument::SaveFile(_IO_FILE*) const  Windows 0x466510

bool __thiscall FUN_00466510(int *param_1,FILE *param_2)

{
  int iVar1;
  
  if ((char)param_1[0x11] != '\0') {
    FID_conflict__fputc(0xef,param_2);
    FID_conflict__fputc(0xbb,param_2);
    FID_conflict__fputc(0xbf,param_2);
  }
  (**(code **)(*param_1 + 4))(param_2,0);
  iVar1 = _ferror(param_2);
  return iVar1 == 0;
}


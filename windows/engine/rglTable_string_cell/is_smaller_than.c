// rglTable_string_cell::is_smaller_than(rglTable_cell*) const  Windows 0x585240

bool __thiscall FUN_00585240(int param_1,int param_2)

{
  char *_Str2;
  char *_Str1;
  int iVar1;
  
  if (*(int *)(param_1 + 0x2dc) == 0) {
    return false;
  }
  if (*(int *)(param_2 + 0x2dc) == 0) {
    return true;
  }
  _Str2 = (char *)FUN_00452f30();
  _Str1 = (char *)FUN_00452f30();
  iVar1 = __stricmp(_Str1,_Str2);
  return iVar1 < 0;
}


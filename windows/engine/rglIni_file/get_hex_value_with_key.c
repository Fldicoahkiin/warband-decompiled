// rglIni_file::get_hex_value_with_key(rglString const&)  Windows 0x456f00

undefined4 FUN_00456f00(undefined4 param_1)

{
  int iVar1;
  char *_Src;
  char *_Format;
  undefined4 local_4;
  
  local_4 = 0;
  iVar1 = FUN_00456e80(param_1);
  if (-1 < iVar1) {
    _Format = "%x";
    _Src = (char *)FUN_00452f30(&DAT_007c4a94,&local_4);
    FID_conflict__sscanf(_Src,_Format);
  }
  return local_4;
}


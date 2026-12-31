// FUN_00652910  Windows 0x652910

void __fastcall FUN_00652910(undefined4 *param_1)

{
  *param_1 = hkStdioStreamReader::vftable;
  if ((FILE *)param_1[3] != (FILE *)0x0) {
    _fclose((FILE *)param_1[3]);
  }
  *param_1 = hkBaseObject::vftable;
  return;
}


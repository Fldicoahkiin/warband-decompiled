// FUN_007bd800  Windows 0x7bd800

void FUN_007bd800(void)

{
  int iVar1;
  
  PTR_vftable_008617a0 = (undefined *)rglIO_Output_text_file_stream::vftable;
  if (DAT_008618d9 != '\0') {
    iVar1 = FUN_00455c30();
    if (iVar1 == 0) {
      _fclose(DAT_008618d4);
    }
    DAT_008618d8 = 1;
    DAT_008618d9 = '\0';
  }
  FUN_00452ed0();
  FUN_00452ed0();
  return;
}


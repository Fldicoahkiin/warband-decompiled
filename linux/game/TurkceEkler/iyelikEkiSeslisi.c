// TurkceEkler::iyelikEkiSeslisi(rglString const&)  Linux 0xead550

/* TurkceEkler::iyelikEkiSeslisi(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::iyelikEkiSeslisi(TurkceEkler *this,rglString *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(this,param_1);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


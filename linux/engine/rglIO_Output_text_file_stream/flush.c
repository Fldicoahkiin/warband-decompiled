// rglIO_Output_text_file_stream::flush()  Linux 0xe99720

/* rglIO_Output_text_file_stream::flush() */

bool __thiscall rglIO_Output_text_file_stream::flush(rglIO_Output_text_file_stream *this)

{
  int iVar1;
  int iVar2;
  FILE *__s;
  long lVar3;
  size_t sVar4;
  bool bVar5;
  
  if (this[0x152] != (rglIO_Output_text_file_stream)0x0) {
    rglString::clear((rglString *)(this + 0xb0));
    return false;
  }
  bVar5 = false;
  if (this[0x151] != (rglIO_Output_text_file_stream)0x0) {
    iVar1 = *(int *)(this + 0xa8);
    iVar2 = *(int *)(this + 0xc4);
    if (iVar1 < iVar2) {
      __s = *(FILE **)(this + 0x148);
      lVar3 = rglString::char_p((rglString *)(this + 0xb0));
      sVar4 = fwrite((void *)(lVar3 + *(int *)(this + 0xa8)),1,(long)(iVar2 - iVar1),__s);
      iVar1 = *(int *)(this + 0xa8);
      *(int *)(this + 0xa8) = *(int *)(this + 0xc4);
      bVar5 = *(int *)(this + 0xc4) - iVar1 != (int)sVar4;
      fflush(*(FILE **)(this + 0x148));
    }
  }
  return bVar5;
}


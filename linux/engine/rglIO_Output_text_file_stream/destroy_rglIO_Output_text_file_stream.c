// rglIO_Output_text_file_stream::~rglIO_Output_text_file_stream()  Linux 0xe99850

/* rglIO_Output_text_file_stream::~rglIO_Output_text_file_stream() */

void __thiscall
rglIO_Output_text_file_stream::~rglIO_Output_text_file_stream(rglIO_Output_text_file_stream *this)

{
  int iVar1;
  int iVar2;
  FILE *__s;
  long lVar3;
  size_t sVar4;
  
  *(undefined ***)this = &PTR_clear_0141eea8;
  if (this[0x151] == (rglIO_Output_text_file_stream)0x0) goto LAB_00e9990f;
  if (this[0x152] == (rglIO_Output_text_file_stream)0x0) {
    iVar1 = *(int *)(this + 0xa8);
    iVar2 = *(int *)(this + 0xc4);
    if (iVar2 <= iVar1) goto LAB_00e99947;
    __s = *(FILE **)(this + 0x148);
    lVar3 = rglString::char_p((rglString *)(this + 0xb0));
    sVar4 = fwrite((void *)(lVar3 + *(int *)(this + 0xa8)),1,(long)(iVar2 - iVar1),__s);
    iVar1 = *(int *)(this + 0xc4);
    iVar2 = *(int *)(this + 0xa8);
    *(int *)(this + 0xa8) = iVar1;
    fflush(*(FILE **)(this + 0x148));
    if (iVar1 - iVar2 == (int)sVar4) goto LAB_00e99947;
  }
  else {
    rglString::clear((rglString *)(this + 0xb0));
LAB_00e99947:
    fclose(*(FILE **)(this + 0x148));
  }
  this[0x150] = (rglIO_Output_text_file_stream)0x1;
  this[0x151] = (rglIO_Output_text_file_stream)0x0;
LAB_00e9990f:
  *(undefined ***)this = &PTR_clear_0141bc48;
  rglString::~rglString((rglString *)(this + 0xb0));
  rglString::~rglString((rglString *)(this + 8));
  return;
}


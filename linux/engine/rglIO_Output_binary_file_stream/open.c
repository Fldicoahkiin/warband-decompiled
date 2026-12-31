// rglIO_Output_binary_file_stream::open(char const*)  Linux 0xf05ec0

/* rglIO_Output_binary_file_stream::open(char const*) */

undefined8 __thiscall
rglIO_Output_binary_file_stream::open(rglIO_Output_binary_file_stream *this,char *param_1)

{
  long lVar1;
  int *piVar2;
  undefined8 uVar3;
  
  rglString::operator=((rglString *)(this + 8),param_1);
  this[0x151] = (rglIO_Output_binary_file_stream)0x0;
  lVar1 = fcaseopen(param_1,"wb");
  *(long *)(this + 0x148) = lVar1;
  if (lVar1 == 0) {
    piVar2 = __errno_location();
    strerror(*piVar2);
    this[0x150] = (rglIO_Output_binary_file_stream)0x1;
    uVar3 = 0xffffffff;
  }
  else {
    this[0x150] = (rglIO_Output_binary_file_stream)0x0;
    this[0x151] = (rglIO_Output_binary_file_stream)0x1;
    uVar3 = 0;
  }
  return uVar3;
}


// rglIO_Input_binary_file_stream::try_open(char const*)  Linux 0xe44a10

/* rglIO_Input_binary_file_stream::try_open(char const*) */

byte __thiscall
rglIO_Input_binary_file_stream::try_open(rglIO_Input_binary_file_stream *this,char *param_1)

{
  uint uVar1;
  _IO_FILE *p_Var2;
  
  rglString::operator=((rglString *)(this + 8),param_1);
  p_Var2 = (_IO_FILE *)fcaseopen(param_1,"rb");
  *(_IO_FILE **)(this + 0x148) = p_Var2;
  if (p_Var2 == (_IO_FILE *)0x0) {
    this[0x150] = (rglIO_Input_binary_file_stream)0x1;
    return 0;
  }
  this[0x150] = (rglIO_Input_binary_file_stream)0x0;
  uVar1 = rgl_file_size(p_Var2);
  rglString::read_file((rglString *)(this + 0xb0),*(_IO_FILE **)(this + 0x148),uVar1);
  fclose(*(FILE **)(this + 0x148));
  return (byte)this[0x150] ^ 1;
}


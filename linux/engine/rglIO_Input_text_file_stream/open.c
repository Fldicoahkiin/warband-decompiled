// rglIO_Input_text_file_stream::open(char const*)  Linux 0xf07da0

/* rglIO_Input_text_file_stream::open(char const*) */

undefined8 __thiscall
rglIO_Input_text_file_stream::open(rglIO_Input_text_file_stream *this,char *param_1)

{
  uint uVar1;
  _IO_FILE *p_Var2;
  
  rglString::operator=((rglString *)(this + 8),param_1);
  p_Var2 = (_IO_FILE *)fcaseopen(param_1,"r");
  *(_IO_FILE **)(this + 0x148) = p_Var2;
  if (p_Var2 == (_IO_FILE *)0x0) {
    this[0x150] = (rglIO_Input_text_file_stream)0x1;
  }
  else {
    this[0x150] = (rglIO_Input_text_file_stream)0x0;
    uVar1 = rgl_file_size(p_Var2);
    rglString::read_file((rglString *)(this + 0xb0),*(_IO_FILE **)(this + 0x148),uVar1);
    fclose(*(FILE **)(this + 0x148));
    if (this[0x150] == (rglIO_Input_text_file_stream)0x0) {
      return 0;
    }
  }
  rgl_error("Unable to open %s",param_1);
  return 0xffffffff;
}


// rglIO_Input_binary_file_stream::open(char const*)  Linux 0xe444f0

/* rglIO_Input_binary_file_stream::open(char const*) */

undefined8 __thiscall
rglIO_Input_binary_file_stream::open(rglIO_Input_binary_file_stream *this,char *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*(long *)this + 0xf8))();
  if (cVar1 == '\0') {
    rgl_error("Unable to open file: %s\n",param_1);
    return 0xffffffff;
  }
  return 0;
}


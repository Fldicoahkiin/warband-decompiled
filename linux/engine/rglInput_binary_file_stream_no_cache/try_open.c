// rglInput_binary_file_stream_no_cache::try_open(char const*)  Linux 0xf05f30

/* rglInput_binary_file_stream_no_cache::try_open(char const*) */

undefined8 __thiscall
rglInput_binary_file_stream_no_cache::try_open
          (rglInput_binary_file_stream_no_cache *this,char *param_1)

{
  long lVar1;
  
  rglString::operator=((rglString *)(this + 8),param_1);
  lVar1 = fcaseopen(param_1,"rb");
  *(long *)(this + 0x148) = lVar1;
  if (lVar1 == 0) {
    this[0x150] = (rglInput_binary_file_stream_no_cache)0x1;
    return 0;
  }
  this[0x150] = (rglInput_binary_file_stream_no_cache)0x0;
  return 1;
}


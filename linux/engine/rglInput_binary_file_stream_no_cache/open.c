// rglInput_binary_file_stream_no_cache::open(char const*)  Linux 0xf06010

/* rglInput_binary_file_stream_no_cache::open(char const*) */

undefined8 __thiscall
rglInput_binary_file_stream_no_cache::open(rglInput_binary_file_stream_no_cache *this,char *param_1)

{
  char cVar1;
  long lVar2;
  
  if (*(code **)(*(long *)this + 0xf8) == try_open) {
    rglString::operator=((rglString *)(this + 8),param_1);
    lVar2 = fcaseopen(param_1,"rb");
    *(long *)(this + 0x148) = lVar2;
    if (lVar2 != 0) {
      this[0x150] = (rglInput_binary_file_stream_no_cache)0x0;
      return 0;
    }
    this[0x150] = (rglInput_binary_file_stream_no_cache)0x1;
  }
  else {
    cVar1 = (**(code **)(*(long *)this + 0xf8))();
    if (cVar1 != '\0') {
      return 0;
    }
  }
  rgl_error("Unable to open file: %s\n",param_1);
  return 0xffffffff;
}


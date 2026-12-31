// rglInput_binary_file_stream_no_cache::operator>>(rglString&)  Linux 0xed1e80

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(rglString&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,rglString *param_1)

{
  char *__ptr;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*(long *)this + 0x88) == operator>>) {
    fread(&local_24,4,1,*(FILE **)(this + 0x148));
  }
  else {
    (**(code **)(*(long *)this + 0x88))(this,&local_24);
  }
  __ptr = operator_new__((long)(local_24 + 1));
  fread(__ptr,1,(long)local_24,*(FILE **)(this + 0x148));
  __ptr[local_24] = '\0';
  rglString::operator=(param_1,__ptr);
  ::operator_delete(__ptr);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}


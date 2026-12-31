// rglInput_binary_file_stream_no_cache::operator>>(long long&)  Windows 0x546490

int __thiscall FUN_00546490(int param_1,void *param_2)

{
  _fread(param_2,8,1,*(FILE **)(param_1 + 0x134));
  return param_1;
}


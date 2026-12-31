// FUN_10093c510  macOS 0x10093c510

long FUN_10093c510(long param_1,void *param_2)

{
  _fread(param_2,4,1,*(FILE **)(param_1 + 0x148));
  return param_1;
}


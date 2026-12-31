// FUN_10093c540  macOS 0x10093c540

long FUN_10093c540(long param_1,void *param_2)

{
  _fread(param_2,8,1,*(FILE **)(param_1 + 0x148));
  return param_1;
}


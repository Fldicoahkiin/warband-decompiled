// rglInput_binary_file_stream_no_cache::try_open(char const*)  macOS 0x10093c5fa

bool FUN_10093c5fa(long param_1,undefined8 param_2)

{
  long lVar1;
  
  FUN_100ab186c(param_1 + 8);
  lVar1 = FUN_100923954(param_2,"rb");
  *(long *)(param_1 + 0x148) = lVar1;
  *(bool *)(param_1 + 0x150) = lVar1 == 0;
  return lVar1 != 0;
}


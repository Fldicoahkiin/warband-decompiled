// rglIO_Input_binary_file_stream::open(char const*)  Windows 0x53da50

undefined4 __thiscall FUN_0053da50(int *param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x78))(param_2);
  if (cVar1 == '\0') {
    FUN_00455da0("Unable to open file: %s\n",(char)param_2);
    return 0xffffffff;
  }
  return 0;
}


// hkString::atoi(char const*, int)  macOS 0x10080c3b0

undefined4 FUN_10080c3b0(char *param_1,int param_2)

{
  ulong uVar1;
  
  uVar1 = _strtoul(param_1,(char **)0x0,param_2);
  return (int)uVar1;
}


// hkString::vsnprintf(char*, int, char const*, __va_list_tag*)  Linux 0x10ff790

/* hkString::vsnprintf(char*, int, char const*, __va_list_tag*) */

undefined4 hkString::vsnprintf(char *param_1,int param_2,char *param_3,__va_list_tag *param_4)

{
  undefined4 uVar1;
  undefined1 local_30 [24];
  
  memCpy(local_30,param_4,0x18);
  uVar1 = __vsnprintf_chk(param_1,(long)param_2,1,0xffffffffffffffff,param_3,local_30);
  return uVar1;
}


// hkVersionUtil::renameMember(hkVariant&, char const*, hkVariant&, char const*)  Windows 0x659960

void FUN_00659960(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  size_t _Size;
  void *_Src;
  void *_Dst;
  undefined1 uStack_12;
  undefined1 auStack_11 [17];
  
  FUN_00656150(param_1,param_2);
  FUN_00656150(param_3,param_4);
  pcVar1 = (char *)FUN_00656190(auStack_11);
  if (*pcVar1 != '\0') {
    pcVar1 = (char *)FUN_00656190(auStack_11 + -4);
    if (*pcVar1 != '\0') {
      FUN_00656320();
      _Size = FUN_00654070();
      _Src = (void *)FUN_006561a0();
      _Dst = (void *)FUN_006561a0();
      _memcpy(_Dst,_Src,_Size);
    }
  }
  return;
}


// __except1  Windows 0x63f6e8

/* Library Function - Single Match
    __except1
   
   Library: Visual Studio 2008 Release */

void __except1(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
              undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_90 [128];
  
  uVar1 = DAT_0086388c ^ (uint)(local_90 + 0x80);
  iVar2 = __handle_exc(param_1,&param_4,param_5);
  if (iVar2 == 0) {
    __raise_exc();
  }
  iVar2 = __errcode(param_1);
  if ((DAT_00863fa4 == 0) && (iVar2 != 0)) {
    __umatherr(iVar2,param_2,param_3,0,param_4,param_5);
  }
  else {
    __set_errno_from_matherr(iVar2);
    __ctrlfp();
  }
  __security_check_cookie(uVar1 ^ (uint)(local_90 + 0x80));
  return;
}


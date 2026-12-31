// hkBsdSocket::createSocket()  Windows 0x657ce0

bool __fastcall FUN_00657ce0(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 0x10))();
  iVar1 = Ordinal_23(2,1,0);
  param_1[8] = iVar1;
  return iVar1 == -1;
}


// hkClass::getDefault(int, hkTypedUnion&) const  Windows 0x6492b0

int FUN_006492b0(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_4;
  
  iVar2 = FUN_00649090(param_1,&param_1,&local_4);
  if (iVar2 == 0) {
    cVar1 = *(char *)(local_4 + 0xc);
    if (cVar1 == '\x14') {
      uVar3 = FUN_00654010();
      param_2[5] = uVar3;
      *param_2 = 0x14;
      param_2[4] = param_1;
      return 0;
    }
    if (cVar1 == '\x18') {
      uVar3 = FUN_00654020();
      uVar4 = FUN_00654270(param_1);
      param_2[5] = uVar3;
      param_2[4] = uVar4;
      *param_2 = 0x18;
      return 0;
    }
    iVar2 = FUN_00649640(param_1,cVar1);
  }
  return iVar2;
}


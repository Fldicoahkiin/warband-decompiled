// hkXmlObjectReader::readObject(hkStreamReader*, void*, int, hkClass const&, hkRelocationInfo&)  macOS 0x10084b390

ulong FUN_10084b390(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,
                   undefined8 param_5,undefined8 param_6)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 local_40;
  int local_38;
  uint uStack_34;
  
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  if (0 < param_4) {
    FUN_1007fb270(&DAT_103b87f60,&local_40,param_4,1);
  }
  iVar1 = FUN_10084b470(param_1,param_2,&local_40,param_5,param_6);
  if (iVar1 == 0) {
    uVar3 = CONCAT44(uStack_34,local_38);
    if (param_4 < local_38) {
      uVar4 = 0xffffffff;
    }
    else {
      FUN_10080c4b0(param_3,local_40);
      uVar3 = CONCAT44(uStack_34,local_38);
      uVar4 = uVar3;
    }
    uVar2 = (uint)(uVar3 >> 0x20);
  }
  else {
    uVar4 = 0xffffffff;
    uVar2 = uStack_34;
  }
  local_38 = 0;
  if (-1 < (int)uVar2) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,uVar2 & 0x3fffffff);
  }
  return uVar4 & 0xffffffff;
}


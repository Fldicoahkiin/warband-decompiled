// hkObjectCopier::copyObject(void const*, hkClass const&, hkStreamWriter*, hkClass const&, hkRelocationInfo&)  Windows 0x65fe30

bool __thiscall
FUN_0065fe30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 local_10 [16];
  
  uVar3 = param_4;
  FUN_00654bc0(param_4,*(undefined1 *)(param_1 + 0x14));
  uVar4 = param_5;
  uVar2 = param_3;
  param_4 = FUN_0065eb90(param_2,param_3,local_10,param_5);
  FUN_0065e7f0(uVar3);
  FUN_0065f370(param_2,uVar2,local_10,uVar4,param_4,param_6,0);
  FUN_0065e7f0(uVar3);
  pcVar5 = (char *)FUN_00654e40(&param_2);
  cVar1 = *pcVar5;
  FUN_00654bf0();
  return cVar1 == '\0';
}


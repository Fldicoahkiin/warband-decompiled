// hkXmlObjectWriter::writeObjectWithElement(hkStreamWriter*, void const*, hkClass const&, char const*, char const* const*)  macOS 0x1008433b0

bool FUN_1008433b0(long *param_1,long *param_2,undefined8 param_3,undefined8 param_4,long param_5,
                  long *param_6)

{
  long lVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  int local_38;
  int local_34;
  
  iVar6 = 0;
  if (param_6 != (long *)0x0) {
    iVar6 = -1;
    plVar4 = param_6;
    do {
      iVar6 = iVar6 + 1;
      lVar1 = *plVar4;
      plVar4 = plVar4 + 1;
    } while (lVar1 != 0);
  }
  local_40 = 0;
  local_38 = 0;
  local_34 = -0x80000000;
  if (0 < iVar6 + 5) {
    FUN_1007fb270(&DAT_103b87f60,&local_40,iVar6 + 5,8);
  }
  if (param_5 != 0) {
    *(char **)(local_40 + (long)local_38 * 8) = "name";
    *(long *)(local_40 + (long)(local_38 + 1) * 8) = param_5;
    local_38 = local_38 + 2;
  }
  *(char **)(local_40 + (long)local_38 * 8) = "class";
  local_38 = local_38 + 1;
  uVar5 = FUN_10080e230(param_4);
  *(undefined8 *)(local_40 + (long)local_38 * 8) = uVar5;
  iVar3 = local_38 + 1;
  local_38 = iVar3;
  if (param_6 != (long *)0x0) {
    local_38 = iVar3 + iVar6;
    FUN_10080c4b0(local_40 + (long)iVar3 * 8,param_6,iVar6 << 3);
  }
  *(undefined8 *)(local_40 + (long)local_38 * 8) = 0;
  local_38 = local_38 + 1;
  FUN_100842f40(param_1,param_2,"hkobject",local_40,1);
  local_88 = 0;
  local_80 = 0;
  local_7c = 0x80000000;
  local_78 = 0;
  local_70 = 0;
  local_6c = 0x80000000;
  local_68 = 0;
  local_60 = 0;
  local_5c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  local_4c = 0x80000000;
  local_48 = 0;
  (**(code **)(*param_1 + 0x28))(param_1,param_2,param_3,param_4,&local_88);
  FUN_100843120(param_1,param_2,"hkobject",1);
  cVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  thunk_FUN_100863090(&local_88);
  local_38 = 0;
  if (-1 < local_34) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,local_34 << 3);
  }
  return cVar2 == '\0';
}


// hkXmlPackfileReader::getContentsWithRegistry(char const*, hkTypeInfoRegistry const*)  macOS 0x1005a40b0

undefined8 FUN_1005a40b0(long *param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  if (param_3 == 0) {
    lVar2 = (**(code **)(*param_1 + 0x60))(param_1);
    if (lVar2 == 0) {
      return 0;
    }
    pcVar3 = (char *)(**(code **)(*param_1 + 0x60))(param_1);
    if (pcVar3 != (char *)0x0) {
      pcVar4 = (char *)FUN_1008495e0();
      iVar1 = _strcmp(pcVar4,pcVar3);
      if (iVar1 == 0) {
        lVar2 = (**(code **)(*DAT_103b8e7e0 + 0x30))();
      }
      else {
        lVar2 = thunk_FUN_10024a810(DAT_103968640,pcVar3);
      }
      if (lVar2 != 0) {
        FUN_1005a1f50(param_1,lVar2);
      }
    }
    FUN_10085e340(param_1[5],param_1[0xe]);
  }
  else {
    FUN_10059fb90(param_1);
    (**(code **)(*param_1 + 0x78))(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001005a4181. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (**(code **)(*(long *)param_1[5] + 0x40))((long *)param_1[5],param_2,param_3);
  return uVar5;
}


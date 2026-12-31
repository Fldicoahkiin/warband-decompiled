// hkDataClassNative::getAllMemberInfo(hkArrayBase<hkDataClass_MemberInfo>&) const  Windows 0x64d5b0

char * FUN_0064d5b0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  
  iVar1 = FUN_00648ed0();
  iVar6 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = (undefined4 *)FUN_00648ee0(iVar6);
      iVar3 = FUN_00650150(*puVar2,&DAT_00818420);
      if (iVar3 == 0) {
        FUN_00656130(param_1,puVar2);
        if (*(char *)(puVar2 + 3) == '\x1d') {
          piVar5 = (int *)FUN_006561d0(0);
          if ((char *)*piVar5 == (char *)0x0) {
            return "unnamed";
          }
          return (char *)*piVar5;
        }
        if (*(char *)(puVar2 + 3) == '!') {
          puVar4 = (uint *)FUN_006561e0(0);
          if ((char *)(*puVar4 & 0xfffffffe) == (char *)0x0) {
            return "unnamed";
          }
          return (char *)(*puVar4 & 0xfffffffe);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar1);
  }
  return (char *)0x0;
}


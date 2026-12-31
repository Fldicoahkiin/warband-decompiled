// hkDataObjectNative::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle const*>&) const  Windows 0x64d510

undefined1 * FUN_0064d510(undefined1 *param_1,undefined *param_2)

{
  int iVar1;
  
  if (param_2 != (undefined *)0x0) {
    do {
      if (param_2 == &DAT_02dad178) break;
      iVar1 = FUN_00648ed0();
      if (0 < iVar1) {
        *param_1 = 1;
        return param_1;
      }
      param_2 = (undefined *)FUN_00648cb0();
    } while (param_2 != (undefined *)0x0);
  }
  *param_1 = 0;
  return param_1;
}


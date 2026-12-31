// hkDataObjectNative::getAllMemberHandles(hkArrayBase<_hkDataObject_MemberHandle const*>&) const  macOS 0x10085d420

void FUN_10085d420(long *param_1,long *param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  
  lVar2 = (**(code **)(*param_1 + 0x18))();
  lVar2 = *(long *)(lVar2 + 0x10);
  if (lVar2 != 0) {
    lVar5 = (long)(int)param_2[1] * 8 + *param_2;
    do {
      iVar1 = FUN_10080e530(lVar2);
      if (0 < iVar1) {
        uVar4 = 0;
        do {
          uVar3 = FUN_10080e460(lVar2,uVar4 & 0xffffffff);
          *(undefined8 *)(lVar5 + (long)iVar1 * -8 + uVar4 * 8) = uVar3;
          uVar4 = uVar4 + 1;
        } while (iVar1 != (int)uVar4);
      }
      lVar5 = lVar5 + (long)iVar1 * -8;
      lVar2 = FUN_10080e270(lVar2);
    } while (lVar2 != 0);
  }
  return;
}


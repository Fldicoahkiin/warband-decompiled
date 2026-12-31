// FUN_01181920  Linux 0x1181920

void FUN_01181920(hkVariant *param_1,hkVariant *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  long *plVar5;
  undefined8 extraout_RDX;
  int iVar6;
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,param_1,"motion");
  plVar3 = (long *)hkClassMemberAccessor::asPointer(ahStack_68,0);
  lVar1 = *plVar3;
  iVar6 = *(int *)(DAT_044ef140 + 0x18);
  if (0 < iVar6) {
    plVar3 = *(long **)(DAT_044ef140 + 0x10);
    iVar4 = 0;
    plVar5 = plVar3;
    if (lVar1 == *plVar3) {
      iVar4 = 0;
    }
    else {
      do {
        plVar5 = plVar5 + 2;
        iVar4 = iVar4 + 1;
        if (iVar4 == iVar6) {
          return;
        }
      } while (lVar1 != *plVar5);
    }
    iVar6 = iVar6 + -1;
    lVar2 = plVar5[1];
    *(int *)(DAT_044ef140 + 0x18) = iVar6;
    if (iVar4 != iVar6) {
      *plVar5 = plVar3[(long)iVar6 * 2];
      plVar5[1] = (plVar3 + (long)iVar6 * 2)[1];
    }
    if (lVar2 != 0) {
      hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"motion");
      auStack_38 = hkClassMemberAccessor::object(ahStack_58);
      uStack_48 = auStack_38._0_8_;
      hkClassMemberAccessor::object(ahStack_58);
      uStack_40 = extraout_RDX;
      auStack_38._0_8_ = lVar1;
      auStack_38._8_8_ = lVar2;
      FUN_01181330(auStack_38,&uStack_48,param_3);
      (**(code **)(*param_3 + 0x40))(param_3,lVar1,0,0);
      return;
    }
  }
  return;
}


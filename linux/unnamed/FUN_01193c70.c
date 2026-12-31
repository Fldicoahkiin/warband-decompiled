// FUN_01193c70  Linux 0x1193c70

void FUN_01193c70(hkVariant *param_1,hkVariant *param_2)

{
  byte *pbVar1;
  undefined1 *puVar2;
  hkClassEnum *this;
  hkClassEnum *this_00;
  undefined1 auStack_74 [4];
  char *pcStack_70;
  hkClassAccessor ahStack_68 [8];
  hkClass *phStack_60;
  hkClassAccessor ahStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  hkClassAccessor::hkClassAccessor(ahStack_68,param_1);
  hkClassAccessor::hkClassAccessor(ahStack_58,param_2);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_38,(hkVariant *)ahStack_68,"priority");
  uStack_48 = uStack_38;
  uStack_40 = uStack_30;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)&uStack_38,(hkVariant *)ahStack_58,"priority");
  pbVar1 = (byte *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_48,0);
  puVar2 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)&uStack_38,0);
  this = (hkClassEnum *)hkClass::getEnumByName(phStack_60,"ConstraintPriority");
  this_00 = (hkClassEnum *)hkClass::getEnumByName(phStack_60,"ConstraintPriority");
  hkClassEnum::getNameOfValue(this,(uint)*pbVar1,&pcStack_70);
  hkClassEnum::getValueOfName(this_00,pcStack_70,(int *)auStack_74);
  *puVar2 = auStack_74[0];
  return;
}


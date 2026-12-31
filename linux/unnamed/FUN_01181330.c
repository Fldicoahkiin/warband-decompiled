// FUN_01181330  Linux 0x1181330

void FUN_01181330(hkVariant *param_1,hkVariant *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  hkClass *this;
  int iVar3;
  undefined1 *puVar4;
  hkClassMember *this_00;
  hkClassEnum *this_01;
  char *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long lVar10;
  char *pcVar11;
  undefined1 auVar12 [16];
  int local_10c;
  hkClassAccessor local_108 [16];
  hkClassAccessor local_f8 [16];
  char *local_e8;
  char *local_e0;
  char *local_d8;
  char *local_d0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [8];
  char *local_b0 [5];
  char *local_88;
  char *local_80;
  char *local_78;
  char *local_70;
  char *local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  hkClassAccessor::hkClassAccessor(local_108,param_2);
  hkClassAccessor::hkClassAccessor(local_f8,param_1);
  this = *(hkClass **)(param_1 + 8);
  lVar10 = 0;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"type");
  local_c8._0_8_ = local_b8;
  local_c8._8_8_ = local_b0[0];
  puVar4 = (undefined1 *)hkClassMemberAccessor::asUint8((hkClassMemberAccessor *)local_c8,0);
  this_00 = (hkClassMember *)
            hkClassMemberAccessor::getClassMember((hkClassMemberAccessor *)local_c8);
  this_01 = (hkClassEnum *)hkClassMember::getEnumClass(this_00);
  pcVar5 = (char *)hkClass::getName(this);
  pcVar11 = "hkSphereMotion";
  local_48 = 0;
  local_40 = 0;
  local_b8 = (undefined1  [8])0x144ca0a;
  local_b0[0] = "MOTION_SPHERE_INERTIA";
  local_b0[1] = "hkStabilizedSphereMotion";
  local_b0[2] = "MOTION_STABILIZED_SPHERE_INERTIA";
  local_b0[3] = "hkBoxMotion";
  local_b0[4] = "MOTION_BOX_INERTIA";
  local_88 = "hkStabilizedBoxMotion";
  local_80 = "MOTION_STABILIZED_BOX_INERTIA";
  local_78 = "hkKeyframedRigidMotion";
  local_70 = "MOTION_KEYFRAMED";
  local_68 = "hkFixedRigidMotion";
  local_60 = "MOTION_FIXED";
  local_58 = "hkThinBoxMotion";
  local_50 = "MOTION_THIN_BOX_INERTIA";
  do {
    iVar3 = hkString::strCmp(pcVar11,pcVar5);
    if (iVar3 == 0) {
      pcVar11 = *(char **)(local_b8 + ((long)(int)lVar10 * 2 + 1) * 8);
      goto LAB_011814f7;
    }
    lVar10 = lVar10 + 1;
    pcVar11 = *(char **)(local_b8 + lVar10 * 0x10);
  } while (pcVar11 != (char *)0x0);
  pcVar11 = "MOTION_INVALID";
LAB_011814f7:
  local_10c = 0;
  hkClassEnum::getValueOfName(this_01,pcVar11,&local_10c);
  *puVar4 = (char)local_10c;
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"motionState");
  local_e8 = (char *)local_b8;
  local_e0 = local_b0[0];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"motionState");
  local_d8 = (char *)local_b8;
  local_d0 = local_b0[0];
  _local_b8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)&local_e8);
  local_c8 = hkClassMemberAccessor::object((hkClassMemberAccessor *)&local_d8);
  FUN_01181190(local_c8,local_b8);
  auVar12 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&local_d8,"linearDamping");
  local_c8 = auVar12;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_c8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"linearDamping");
  puVar7 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_b8,0);
  *puVar6 = *puVar7;
  auVar12 = hkClassMemberAccessor::member((hkClassMemberAccessor *)&local_d8,"angularDamping");
  local_c8 = auVar12;
  puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_c8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"angularDamping");
  puVar7 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_b8,0);
  *puVar6 = *puVar7;
  pcVar11 = (char *)hkClass::getName(this);
  iVar3 = hkString::strCmp("hkBoxMotion",pcVar11);
  if (iVar3 != 0) {
    pcVar11 = (char *)hkClass::getName(this);
    iVar3 = hkString::strCmp("hkStabilizedBoxMotion",pcVar11);
    if (iVar3 != 0) {
      pcVar11 = (char *)hkClass::getName(this);
      iVar3 = hkString::strCmp("hkThinBoxMotion",pcVar11);
      if (iVar3 != 0) {
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,
                   "particleMinInertiaDiagInv");
        puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_b8,0);
        uVar1 = *puVar6;
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"massInv");
        puVar6 = (undefined4 *)hkClassMemberAccessor::asReal((hkClassMemberAccessor *)local_b8,0);
        uVar2 = *puVar6;
        hkClassMemberAccessor::hkClassMemberAccessor
                  ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"inertiaAndMassInv");
        puVar6 = (undefined4 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_b8,0)
        ;
        puVar6[3] = uVar2;
        *puVar6 = uVar1;
        puVar6[1] = uVar1;
        puVar6[2] = uVar1;
        goto LAB_0118172c;
      }
    }
  }
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"inertiaAndMassInv");
  local_c8 = _local_b8;
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_c8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"inertiaAndMassInv");
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_b8,0);
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
LAB_0118172c:
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"linearVelocity");
  local_c8 = _local_b8;
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_c8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"linearVelocity");
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_b8,0);
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_108,"angularVelocity");
  local_c8 = _local_b8;
  puVar8 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_c8,0);
  hkClassMemberAccessor::hkClassMemberAccessor
            ((hkClassMemberAccessor *)local_b8,(hkVariant *)local_f8,"angularVelocity");
  puVar9 = (undefined8 *)hkClassMemberAccessor::asVector4((hkClassMemberAccessor *)local_b8,0);
  *puVar8 = *puVar9;
  puVar8[1] = puVar9[1];
  return;
}


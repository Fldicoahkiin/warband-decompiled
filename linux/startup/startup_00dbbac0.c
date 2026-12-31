// _INIT_371  Linux 0xdbbac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_371(void)

{
  hkClass::hkClass((hkClass *)hkp2dAngConstraintAtomClass,"hkp2dAngConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01963140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkp2dAngConstraintAtomTypeInfo = "hkp2dAngConstraintAtom";
  DAT_048788a8 = "!hkp2dAngConstraintAtom";
  DAT_048788b0 = FUN_0123bf30;
  DAT_048788b8 = FUN_0123bf40;
  DAT_048788c0 = 0;
  DAT_048788c8 = 0x10;
  hkClass::hkClass((hkClass *)hkp3dAngConstraintAtomClass,"hkp3dAngConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_padding_019631a0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkp3dAngConstraintAtomTypeInfo = "hkp3dAngConstraintAtom";
  DAT_04878808 = "!hkp3dAngConstraintAtom";
  DAT_04878810 = FUN_0123bf50;
  DAT_04878818 = FUN_0123bf60;
  DAT_04878820 = 0;
  DAT_04878828 = 0x10;
  hkClass::hkClass((hkClass *)hkpAngConstraintAtomClass,"hkpAngConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constrainedAxes_019631e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpAngConstraintAtomTypeInfo = "hkpAngConstraintAtom";
  DAT_04878768 = "!hkpAngConstraintAtom";
  DAT_04878770 = FUN_0123bf70;
  DAT_04878778 = FUN_0123bf80;
  DAT_04878780 = 0;
  DAT_04878788 = 0x10;
  hkClass::hkClass((hkClass *)hkpAngFrictionConstraintAtomClass,"hkpAngFrictionConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01963260,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpAngFrictionConstraintAtomTypeInfo = "hkpAngFrictionConstraintAtom";
  DAT_048786c8 = "!hkpAngFrictionConstraintAtom";
  DAT_048786d0 = FUN_0123bf90;
  DAT_048786d8 = FUN_0123bfa0;
  DAT_048786e0 = 0;
  DAT_048786e8 = 0x10;
  hkClass::hkClass((hkClass *)hkpAngLimitConstraintAtomClass,"hkpAngLimitConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01963340,9,&DAT_014e7940,
                   (hkCustomAttributes *)0x0,0,1);
  hkpAngLimitConstraintAtomTypeInfo = "hkpAngLimitConstraintAtom";
  DAT_04878628 = "!hkpAngLimitConstraintAtom";
  DAT_04878630 = FUN_0123bfb0;
  DAT_04878638 = FUN_0123bfc0;
  DAT_04878640 = 0;
  DAT_04878648 = 0x20;
  hkClass::hkClass((hkClass *)hkpAngMotorConstraintAtomClass,"hkpAngMotorConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_019c5080,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpAngMotorConstraintAtomTypeInfo = "hkpAngMotorConstraintAtom";
  DAT_04878588 = "!hkpAngMotorConstraintAtom";
  DAT_04878590 = FUN_0123bfd0;
  DAT_04878598 = FUN_0123bff0;
  DAT_048785a0 = 0;
  DAT_048785a8 = 0x20;
  _DAT_020ac790 = hkpConstraintAtomSolvingMethodEnum;
  hkClass::hkClass((hkClass *)hkpBallSocketConstraintAtomClass,"hkpBallSocketConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpBallSocketConstraintAtom::Members,6,&DAT_014e7980,
                   (hkCustomAttributes *)0x0,0,5);
  hkpBallSocketConstraintAtomTypeInfo = "hkpBallSocketConstraintAtom";
  DAT_048784e8 = "!hkpBallSocketConstraintAtom";
  DAT_048784f0 = FUN_0123c000;
  DAT_048784f8 = FUN_0123c010;
  DAT_04878500 = 0;
  DAT_04878508 = 0x10;
  hkClass::hkClass((hkClass *)hkpCogWheelConstraintAtomClass,"hkpCogWheelConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_cogWheelRadiusA_019634c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCogWheelConstraintAtomTypeInfo = "hkpCogWheelConstraintAtom";
  DAT_04878448 = "!hkpCogWheelConstraintAtom";
  DAT_04878450 = FUN_0123c020;
  DAT_04878458 = FUN_0123c030;
  DAT_04878460 = 0;
  DAT_04878468 = 0x10;
  _DAT_020ac628 = hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkpConeLimitConstraintAtomClass,"hkpConeLimitConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01963080,1,
                   (hkClassMember *)&PTR_s_isEnabled_020ac5a0,10,&DAT_014e79a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpConeLimitConstraintAtomTypeInfo = "hkpConeLimitConstraintAtom";
  DAT_048783a8 = "!hkpConeLimitConstraintAtom";
  DAT_048783b0 = FUN_0123c040;
  DAT_048783b8 = FUN_0123c050;
  DAT_048783c0 = 0;
  DAT_048783c8 = 0x20;
  _DAT_020ac750 = hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkpConstraintAtomClass,"hkpConstraintAtom",(hkClass *)0x0,2,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_019630c0,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020ac740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpConstraintAtomTypeInfo = "hkpConstraintAtom";
  DAT_04878308 = "!hkpConstraintAtom";
  DAT_04878310 = FUN_0123c060;
  DAT_04878318 = FUN_0123c070;
  DAT_04878320 = 0;
  DAT_04878328 = 2;
  hkClass::hkClass((hkClass *)hkpDeformableAngConstraintAtomClass,"hkpDeformableAngConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_019635c0,5,&DAT_014e79e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpDeformableAngConstraintAtomTypeInfo = "hkpDeformableAngConstraintAtom";
  DAT_04878268 = "!hkpDeformableAngConstraintAtom";
  DAT_04878270 = FUN_0123c080;
  DAT_04878278 = FUN_0123c090;
  DAT_04878280 = 0;
  DAT_04878288 = 0x60;
  hkClass::hkClass((hkClass *)hkpDeformableLinConstraintAtomClass,"hkpDeformableLinConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_019636a0,5,&DAT_014e7a20,
                   (hkCustomAttributes *)0x0,0,1);
  hkpDeformableLinConstraintAtomTypeInfo = "hkpDeformableLinConstraintAtom";
  DAT_048781c8 = "!hkpDeformableLinConstraintAtom";
  DAT_048781d0 = FUN_0123c0a0;
  DAT_048781d8 = FUN_0123c0b0;
  DAT_048781e0 = 0;
  DAT_048781e8 = 0x60;
  hkClass::hkClass((hkClass *)hkpEllipticalLimitConstraintAtomClass,
                   "hkpEllipticalLimitConstraintAtom",(hkClass *)hkpConstraintAtomClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01963780
                   ,0xd,&DAT_014e7a60,(hkCustomAttributes *)0x0,0,0);
  hkpEllipticalLimitConstraintAtomTypeInfo = "hkpEllipticalLimitConstraintAtom";
  DAT_04878128 = "!hkpEllipticalLimitConstraintAtom";
  DAT_04878130 = FUN_0123c0c0;
  DAT_04878138 = FUN_0123c0d0;
  DAT_04878140 = 0;
  DAT_04878148 = 0x30;
  hkClass::hkClass((hkClass *)hkpLinConstraintAtomClass,"hkpLinConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_019639a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinConstraintAtomTypeInfo = "hkpLinConstraintAtom";
  DAT_04878088 = "!hkpLinConstraintAtom";
  DAT_04878090 = FUN_0123c0e0;
  DAT_04878098 = FUN_0123c0f0;
  DAT_048780a0 = 0;
  DAT_048780a8 = 0x10;
  hkClass::hkClass((hkClass *)hkpLinFrictionConstraintAtomClass,"hkpLinFrictionConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01963a00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinFrictionConstraintAtomTypeInfo = "hkpLinFrictionConstraintAtom";
  DAT_04877fe8 = "!hkpLinFrictionConstraintAtom";
  DAT_04877ff0 = FUN_0123c100;
  DAT_04877ff8 = FUN_0123c110;
  DAT_04878000 = 0;
  DAT_04878008 = 0x10;
  hkClass::hkClass((hkClass *)hkpLinLimitConstraintAtomClass,"hkpLinLimitConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01963aa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinLimitConstraintAtomTypeInfo = "hkpLinLimitConstraintAtom";
  DAT_04877f48 = "!hkpLinLimitConstraintAtom";
  DAT_04877f50 = FUN_0123c120;
  DAT_04877f58 = FUN_0123c130;
  DAT_04877f60 = 0;
  DAT_04877f68 = 0x10;
  hkClass::hkClass((hkClass *)hkpLinMotorConstraintAtomClass,"hkpLinMotorConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_019c51c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpLinMotorConstraintAtomTypeInfo = "hkpLinMotorConstraintAtom";
  DAT_04877ea8 = "!hkpLinMotorConstraintAtom";
  DAT_04877eb0 = FUN_0123c140;
  DAT_04877eb8 = FUN_0123c150;
  DAT_04877ec0 = 0;
  DAT_04877ec8 = 0x20;
  hkClass::hkClass((hkClass *)hkpLinSoftConstraintAtomClass,"hkpLinSoftConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01963b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpLinSoftConstraintAtomTypeInfo = "hkpLinSoftConstraintAtom";
  DAT_04877e08 = "!hkpLinSoftConstraintAtom";
  DAT_04877e10 = FUN_0123c160;
  DAT_04877e18 = FUN_0123c170;
  DAT_04877e20 = 0;
  DAT_04877e28 = 0x10;
  hkClass::hkClass((hkClass *)hkpOverwritePivotConstraintAtomClass,"hkpOverwritePivotConstraintAtom"
                   ,(hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01963be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpOverwritePivotConstraintAtomTypeInfo = "hkpOverwritePivotConstraintAtom";
  DAT_04877d68 = "!hkpOverwritePivotConstraintAtom";
  DAT_04877d70 = FUN_0123c180;
  DAT_04877d78 = FUN_0123c190;
  DAT_04877d80 = 0;
  DAT_04877d88 = 0x10;
  hkClass::hkClass((hkClass *)hkpPulleyConstraintAtomClass,"hkpPulleyConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01963c40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPulleyConstraintAtomTypeInfo = "hkpPulleyConstraintAtom";
  DAT_04877cc8 = "!hkpPulleyConstraintAtom";
  DAT_04877cd0 = FUN_0123c1a0;
  DAT_04877cd8 = FUN_0123c1b0;
  DAT_04877ce0 = 0;
  DAT_04877ce8 = 0x40;
  hkClass::hkClass((hkClass *)hkpRackAndPinionConstraintAtomClass,"hkpRackAndPinionConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pinionRadiusOrScrewPitch_01963ce0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpRackAndPinionConstraintAtomTypeInfo = "hkpRackAndPinionConstraintAtom";
  DAT_04877c28 = "!hkpRackAndPinionConstraintAtom";
  DAT_04877c30 = FUN_0123c1c0;
  DAT_04877c38 = FUN_0123c1d0;
  DAT_04877c40 = 0;
  DAT_04877c48 = 0x10;
  hkClass::hkClass((hkClass *)hkpRagdollMotorConstraintAtomClass,"hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_019c52e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpRagdollMotorConstraintAtomTypeInfo = "hkpRagdollMotorConstraintAtom";
  DAT_04877b88 = "!hkpRagdollMotorConstraintAtom";
  DAT_04877b90 = FUN_0123c1e0;
  DAT_04877b98 = FUN_0123c1f0;
  DAT_04877ba0 = 0;
  DAT_04877ba8 = 0x60;
  hkClass::hkClass((hkClass *)hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",(hkClass *)hkpConstraintAtomClass,0x70,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01963de0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpSetLocalRotationsConstraintAtomTypeInfo = "hkpSetLocalRotationsConstraintAtom";
  DAT_04877ae8 = "!hkpSetLocalRotationsConstraintAtom";
  DAT_04877af0 = FUN_0123c200;
  DAT_04877af8 = FUN_0123c210;
  DAT_04877b00 = 0;
  DAT_04877b08 = 0x70;
  hkClass::hkClass((hkClass *)hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",(hkClass *)hkpConstraintAtomClass,0x90,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transformA_01963e40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSetLocalTransformsConstraintAtomTypeInfo = "hkpSetLocalTransformsConstraintAtom";
  DAT_04877a48 = "!hkpSetLocalTransformsConstraintAtom";
  DAT_04877a50 = FUN_0123c220;
  DAT_04877a58 = FUN_0123c230;
  DAT_04877a60 = 0;
  DAT_04877a68 = 0x90;
  hkClass::hkClass((hkClass *)hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",(hkClass *)hkpConstraintAtomClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translationA_01963ea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSetLocalTranslationsConstraintAtomTypeInfo = "hkpSetLocalTranslationsConstraintAtom";
  DAT_048779a8 = "!hkpSetLocalTranslationsConstraintAtom";
  DAT_048779b0 = FUN_0123c240;
  DAT_048779b8 = FUN_0123c250;
  DAT_048779c0 = 0;
  DAT_048779c8 = 0x30;
  hkClass::hkClass((hkClass *)hkpSetupStabilizationAtomClass,"hkpSetupStabilizationAtom",
                   (hkClass *)hkpConstraintAtomClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enabled_01424664_7_01963f00,5,&DAT_014e7aa0,
                   (hkCustomAttributes *)0x0,0,3);
  hkpSetupStabilizationAtomTypeInfo = "hkpSetupStabilizationAtom";
  DAT_04877908 = "!hkpSetupStabilizationAtom";
  DAT_04877910 = FUN_0123c260;
  DAT_04877918 = FUN_0123c270;
  DAT_04877920 = 0;
  DAT_04877928 = 0x10;
  hkClass::hkClass((hkClass *)hkpStiffSpringConstraintAtomClass,"hkpStiffSpringConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_length_014193a1_6_01963fe0,4,&DAT_014e7ac0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpStiffSpringConstraintAtomTypeInfo = "hkpStiffSpringConstraintAtom";
  DAT_04877868 = "!hkpStiffSpringConstraintAtom";
  DAT_04877870 = FUN_0123c280;
  DAT_04877878 = FUN_0123c290;
  DAT_04877880 = 0;
  DAT_04877888 = 0x20;
  hkClass::hkClass((hkClass *)hkpTwistLimitConstraintAtomClass,"hkpTwistLimitConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01964080,8,&DAT_014e7ae0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpTwistLimitConstraintAtomTypeInfo = "hkpTwistLimitConstraintAtom";
  DAT_048777c8 = "!hkpTwistLimitConstraintAtom";
  DAT_048777d0 = FUN_0123c2a0;
  DAT_048777d8 = FUN_0123c2b0;
  DAT_048777e0 = 0;
  DAT_048777e8 = 0x20;
  hkClass::hkClass((hkClass *)hkpWheelFrictionConstraintAtomAxleClass,
                   "hkpWheelFrictionConstraintAtomAxle",(hkClass *)0x0,0x2c,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_spinVelocity_019641c0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpWheelFrictionConstraintAtomAxleTypeInfo = "hkpWheelFrictionConstraintAtomAxle";
  DAT_04877728 = "!hkpWheelFrictionConstraintAtom::Axle";
  DAT_04877730 = FUN_0123c2c0;
  DAT_04877738 = FUN_0123c2d0;
  DAT_04877740 = 0;
  DAT_04877748 = 0x2c;
  hkClass::hkClass((hkClass *)hkpWheelFrictionConstraintAtomClass,"hkpWheelFrictionConstraintAtom",
                   (hkClass *)hkpConstraintAtomClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_019c53c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpWheelFrictionConstraintAtomTypeInfo = "hkpWheelFrictionConstraintAtom";
  DAT_04877688 = "!hkpWheelFrictionConstraintAtom";
  DAT_04877690 = FUN_0123c2f0;
  DAT_04877698 = FUN_0123c2e0;
  DAT_048776a0 = 0;
  DAT_048776a8 = 0x40;
  return;
}


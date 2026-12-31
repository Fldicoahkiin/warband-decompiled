// _INIT_249  Linux 0xc2f010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_249(void)

{
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAnimationContainerClass,"hkAnimationContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01de5f80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de60c0 = hkHavok402r1Classes::hkAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAnimationBindingClass,"hkAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018c5f80,1,
                   (hkClassMember *)&PTR_s_animation_01de6060,3,&DAT_014bc140,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAnnotationTrackAnnotationClass,
                   "hkAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01de02c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAnnotationTrackClass,"hkAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de60e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletalAnimationClass,"hkSkeletalAnimation",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01de6140,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok402r1Classes::hkDeltaCompressedSkeletalAnimationQuantizationFormatClass,
                   "hkDeltaCompressedSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01de0320,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkDeltaCompressedSkeletalAnimationClass,
                   "hkDeltaCompressedSkeletalAnimation",
                   (hkClass *)hkHavok402r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01de61e0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkInterleavedSkeletalAnimationClass,
                   "hkInterleavedSkeletalAnimation",
                   (hkClass *)hkHavok402r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01de0400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWaveletSkeletalAnimationQuantizationFormatClass
                   ,"hkWaveletSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01de0440,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWaveletSkeletalAnimationClass,
                   "hkWaveletSkeletalAnimation",
                   (hkClass *)hkHavok402r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01de6300,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMeshBindingMappingClass,"hkMeshBindingMapping",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01de0520,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMeshBindingClass,"hkMeshBinding",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01de6420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletonMapperClass,"hkSkeletonMapper",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_018c5fc0,1,
                   (hkClassMember *)&PTR_s_mapping_01de64c0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletonMapperDataSimpleMappingClass,
                   "hkSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01de0560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletonMapperDataChainMappingClass,
                   "hkSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01de05e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletonMapperDataClass,"hkSkeletonMapperData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01de6500,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAnimatedReferenceFrameClass,
                   "hkAnimatedReferenceFrame",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkDefaultAnimatedReferenceFrameClass,
                   "hkDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok402r1Classes::hkAnimatedReferenceFrameClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01de06e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBoneClass,"hkBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de0780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBoneAttachmentClass,"hkBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromAttachment_01de07e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSkeletonClass,"hkSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de6600,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbBehaviorClass,"hkbBehavior",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rootGenerator_01de66a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_018c6000,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01de0880,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationSkeleton_01de6780,0xb,&DAT_014bc160,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018c6040,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01de0a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok402r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbBinaryBlenderGeneratorClass,
                   "hkbBinaryBlenderGenerator",(hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendWeight_01de6940,7,&DAT_014bc1c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbAdditiveBinaryBlenderGeneratorClass,
                   "hkbAdditiveBinaryBlenderGenerator",
                   (hkClass *)hkHavok402r1Classes::hkbBinaryBlenderGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01de6a60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01de6ae0,7,&DAT_014bc200,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01de6c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de6c90 = hkHavok402r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018c6080,1,
                   (hkClassMember *)&PTR_s_mode_0141da4a_0xe_01de6c80,0xe,&DAT_014bc240,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01de6ec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01de0aa0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok402r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributes_01427536_3_01de0ae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01de0b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isFootIkEnabled_01de6f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01de6f80,0x10,&DAT_014bc2a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01de7200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01de0be0,4,&DAT_014bc300,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previousReachPointWS_01de0c80,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetGain_01de0e00,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbControlLookAtModifierClass,
                   "hkbControlLookAtModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lookAtMod_01de7240
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01de7350 = hkHavok402r1Classes::hkbPoseMatchingModifierModePMAMEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbPoseMatchingModifierClass,
                   "hkbPoseMatchingModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ModePMAM_018c60c0,1,
                   (hkClassMember *)&PTR_s_hysteresis_01de72a0,0x11,&DAT_014bc320,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbKeyframeDataClass,"hkbKeyframeData",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isDataInitialized_01de0fc0,2,
                   &DAT_014bc390,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01de1020,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01de75e8 = hkHavok402r1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_018c6100,1,
                   (hkClassMember *)&PTR_s_floorRaycastLayer_01de7560,0xb,&DAT_014bc3a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01de7720,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01de7780,6,&DAT_014bc3e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01de1120,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok402r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01de7880,8,&DAT_014bc420,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01de79c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok402r1Classes::hkbHandIkModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_raycastInterface_01de1360,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbModifierSequenceClass,"hkbModifierSequence",
                   (hkClass *)hkHavok402r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01de7a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_018c6140,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de1460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbPredicateClass,"hkbPredicate",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbStringPredicateClass,"hkbStringPredicate",
                   (hkClass *)hkHavok402r1Classes::hkbPredicateClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_predicateString_01de14a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01de7a40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01de7ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok402r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterStartStateOnBegin_01de7b60,0xc,
                   &DAT_014bc460,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbTransitionContextClass,"hkbTransitionContext",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01de7d40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Status_0145e11c_0x11_018c6180,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01de1568 = hkHavok402r1Classes::hkbBlendingTransitionEffectEndModeBTEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok402r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsBTBits_018c61c0,2,
                   (hkClassMember *)&PTR_s_duration_01de14e0,8,&DAT_014bc4c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbVariableSetTargetClass,"hkbVariableSetTarget",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_object_014e03e5_4_01de7dc0,4,&DAT_014bc500,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbVariableSetVariableClass,
                   "hkbVariableSetVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de7e60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkbVariableSetClass,"hkbVariableSet",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableType_018c6220,1,
                   (hkClassMember *)&PTR_s_variables_01de7ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok402r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01de1620,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018c6260,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de7f00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01de1680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de8020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de8108 = hkHavok402r1Classes::hkClassMemberTypeEnum;
  _DAT_01de8130 = hkHavok402r1Classes::hkClassMemberTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018c62a0,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de8080,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01de16e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01de81c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de17c8 = hkHavok402r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018c6320,1,
                   (hkClassMember *)&PTR_s_heading_01de1740,6,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMultiThreadLockClass,"hkMultiThreadLock",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018c6360,2,
                   (hkClassMember *)&PTR_s_threadId_01de1840,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01de18c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01de1920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018c63c0,1,
                   (hkClassMember *)&PTR_s_userData_01de1980,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01de8200,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de1a20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01de1a60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de1b78 = hkHavok402r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01de1b40,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01de1bd8 = hkHavok402r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01de1ba0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01de1c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de1c78 = hkHavok402r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01de1c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018c6400,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de1ca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de83a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01de1d00,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01de8400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01de1d60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01de1dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01de8440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01de1e00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de1f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01de84a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01de1f80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxNodeClass,"hkxNode",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de84e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de1ff0 = hkHavok402r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018c6440,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01de1fe0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01de20c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxMaterialClass,"hkxMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_TextureType_018c6480,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de8620,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de2158 = hkHavok402r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018c64c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01de2120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01de21a0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01de21e0,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01de2250 = hkHavok402r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018c6500,1,
                   (hkClassMember *)&PTR_s_indexType_01de2240,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01de8760,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01de87a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01de8820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexFormatClass,"hkxVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stride_01de2320,0xc,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01de2500,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01de2600,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01de2740,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01de28c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01de2a00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01de8880,
                   0xc,&DAT_014bc520,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01de8a60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01de2b20,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01de2ce0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01de2e60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01de8b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok402r1Classes::hkVersioningExceptionsArrayVersioningExceptionClass,
                   "hkVersioningExceptionsArrayVersioningException",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_className_01de2ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVersioningExceptionsArrayClass,
                   "hkVersioningExceptionsArray",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_exceptions_01de8b40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollInstanceClass,"hkRagdollInstance",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01de8b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCdBodyClass,"hkCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01de8c00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCollidableClass,"hkCollidable",
                   (hkClass *)hkHavok402r1Classes::hkCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ownerOffset_01de8ca0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapeCollectionFilterClass,
                   "hkShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTypedBroadPhaseHandleClass,
                   "hkTypedBroadPhaseHandle",(hkClass *)hkHavok402r1Classes::hkBroadPhaseHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01de2f60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCollidableCollidableFilterClass,
                   "hkCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,"hkCollisionFilter",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRayCollidableFilterClass,
                   "hkRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkGroupFilterClass,"hkGroupFilter",
                   (hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01de3000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCollisionFilterListClass,
                   "hkCollisionFilterList",(hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01de8d20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkNullCollisionFilterClass,
                   "hkNullCollisionFilter",(hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRayShapeCollectionFilterClass,
                   "hkRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapeClass,"hkShape",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01de3060,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapeContainerClass,"hkShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSingleShapeContainerClass,
                   "hkSingleShapeContainer",(hkClass *)hkHavok402r1Classes::hkShapeContainerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01de8d60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapeRayCastInputClass,"hkShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01de8da0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBoxShapeClass,"hkBoxShape",
                   (hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01de30a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBvShapeClass,"hkBvShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01de8e40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBvTreeShapeClass,"hkBvTreeShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01de8ea0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCapsuleShapeClass,"hkCapsuleShape",
                   (hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_018c6540,1,
                   (hkClassMember *)&PTR_s_vertexA_01de30e0,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,"hkShapeCollection",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01de3140,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexShapeClass,"hkConvexShape",
                   (hkClass *)hkHavok402r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01de3180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexListShapeClass,"hkConvexListShape",
                   (hkClass *)hkHavok402r1Classes::hkListShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01de31c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexPieceMeshShapeClass,
                   "hkConvexPieceMeshShape",(hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01de8ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexTransformShapeClass,
                   "hkConvexTransformShape",(hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01de8f60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexTranslateShapeClass,
                   "hkConvexTranslateShape",(hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01de8fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexVerticesShapeFourVectorsClass,
                   "hkConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01de3200,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexVerticesShapeClass,
                   "hkConvexVerticesShape",(hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01de9020,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCylinderShapeClass,"hkCylinderShape",
                   (hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018c6580,1,
                   (hkClassMember *)&PTR_s_cylRadius_01de3280,6,&DAT_014bc580,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkFastMeshShapeClass,"hkFastMeshShape",
                   (hkClass *)hkHavok402r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkHeightFieldShapeClass,"hkHeightFieldShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkListShapeChildInfoClass,"hkListShapeChildInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01de9100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkListShapeClass,"hkListShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01de9160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01de3380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de3470 = hkHavok402r1Classes::hkMeshShapeIndexStridingTypeEnum;
  _DAT_01de3498 = hkHavok402r1Classes::hkMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMeshShapeSubpartClass,"hkMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01de33c0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018c65c0,2,
                   (hkClassMember *)&PTR_s_scaling_01de91a0,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMoppBvTreeShapeClass,"hkMoppBvTreeShape",
                   (hkClass *)hkHavok402r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_code_0141cdb7_0x18_01de9280,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMultiRayShapeRayClass,"hkMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01de35e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMultiRayShapeClass,"hkMultiRayShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de92c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMultiSphereShapeClass,"hkMultiSphereShape",
                   (hkClass *)hkHavok402r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01de3640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPhantomCallbackShapeClass,
                   "hkPhantomCallbackShape",(hkClass *)hkHavok402r1Classes::hkShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPlaneShapeClass,"hkPlaneShape",
                   (hkClass *)hkHavok402r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01de36a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSampledHeightFieldShapeClass,
                   "hkSampledHeightFieldShape",
                   (hkClass *)hkHavok402r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de3720,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSimpleMeshShapeTriangleClass,
                   "hkSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01de3840,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSimpleMeshShapeClass,"hkSimpleMeshShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01de9320,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSphereShapeClass,"hkSphereShape",
                   (hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSphereRepShapeClass,"hkSphereRepShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStorageMeshShapeSubpartStorageClass,
                   "hkStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01de38c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStorageMeshShapeClass,"hkStorageMeshShape",
                   (hkClass *)hkHavok402r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01de93c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStorageSampledHeightFieldShapeClass,
                   "hkStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok402r1Classes::hkSampledHeightFieldShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01de39c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTransformShapeClass,"hkTransformShape",
                   (hkClass *)hkHavok402r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01de9400,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTriangleShapeClass,"hkTriangleShape",
                   (hkClass *)hkHavok402r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexA_01de3a20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTriSampledHeightFieldBvTreeShapeClass,
                   "hkTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok402r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wantAabbRejectionTest_01de3aa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTriSampledHeightFieldCollectionClass,
                   "hkTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok402r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01de9480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de3af0 = hkHavok402r1Classes::hkConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,"hkConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018c6620,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01de3ae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBridgeConstraintAtomClass,
                   "hkBridgeConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01de94e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBridgeAtomsClass,"hkBridgeAtoms",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01de9540,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBallSocketConstraintAtomClass,
                   "hkBallSocketConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStiffSpringConstraintAtomClass,
                   "hkStiffSpringConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01de3b20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSetLocalTransformsConstraintAtomClass,
                   "hkSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01de3b60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSetLocalTranslationsConstraintAtomClass,
                   "hkSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01de3bc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSetLocalRotationsConstraintAtomClass,
                   "hkSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01de3c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkOverwritePivotConstraintAtomClass,
                   "hkOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01de3c80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinConstraintAtomClass,"hkLinConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01de3cc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinSoftConstraintAtomClass,
                   "hkLinSoftConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01de3d00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinLimitConstraintAtomClass,
                   "hkLinLimitConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01de3d80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hk2dAngConstraintAtomClass,
                   "hk2dAngConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01de3e00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAngConstraintAtomClass,"hkAngConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01de3e40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAngLimitConstraintAtomClass,
                   "hkAngLimitConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01de3ea0,5,&DAT_014bc5a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTwistLimitConstraintAtomClass,
                   "hkTwistLimitConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01de3f80,6,&DAT_014bc5c0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de4108 = hkHavok402r1Classes::hkConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConeLimitConstraintAtomClass,
                   "hkConeLimitConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_018c6680,1,
                   (hkClassMember *)&PTR_s_isEnabled_01de4080,7,&DAT_014bc5e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAngFrictionConstraintAtomClass,
                   "hkAngFrictionConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01de41a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAngMotorConstraintAtomClass,
                   "hkAngMotorConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01de9580,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollMotorConstraintAtomClass,
                   "hkRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01de96a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinFrictionConstraintAtomClass,
                   "hkLinFrictionConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01de4240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinMotorConstraintAtomClass,
                   "hkLinMotorConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01de9780,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPulleyConstraintAtomClass,
                   "hkPulleyConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01de42c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkModifierConstraintAtomClass,
                   "hkModifierConstraintAtom",(hkClass *)hkHavok402r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_modifierAtomSize_01de9880,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSoftContactModifierConstraintAtomClass,
                   "hkSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de4360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMassChangerModifierConstraintAtomClass,
                   "hkMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01de43c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkViscousSurfaceModifierConstraintAtomClass,
                   "hkViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMovingSurfaceModifierConstraintAtomClass,
                   "hkMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok402r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01de4420,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkActionClass,"hkAction",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01de4460,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkArrayActionClass,"hkArrayAction",
                   (hkClass *)hkHavok402r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01de9900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBinaryActionClass,"hkBinaryAction",
                   (hkClass *)hkHavok402r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01de9940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkUnaryActionClass,"hkUnaryAction",
                   (hkClass *)hkHavok402r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01de99a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01de4510 = hkHavok402r1Classes::hkMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMaterialClass,"hkMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018c66c0,1,
                   (hkClassMember *)&PTR_s_responseType_01de4500,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPropertyValueClass,"hkPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01de4580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPropertyClass,"hkProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01de99e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintDataClass,"hkConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018c6700,1,
                   (hkClassMember *)&PTR_s_userData_01de45c0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintInfoClass,"hkConstraintInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSizeOfJacobians_01de4600,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de9b10 = hkHavok402r1Classes::hkConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintInstanceClass,"hkConstraintInstance",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_018c6740,3,
                   (hkClassMember *)&PTR_s_owner_01de9a60,9,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBallAndSocketConstraintDataAtomsClass,
                   "hkBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01de9be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBallAndSocketConstraintDataClass,
                   "hkBallAndSocketConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01de9c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkHingeConstraintDataAtomsClass,
                   "hkHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c67c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01de9c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkHingeConstraintDataClass,
                   "hkHingeConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01de9d00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLimitedHingeConstraintDataAtomsClass,
                   "hkLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c6800,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01de9d40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLimitedHingeConstraintDataClass,
                   "hkLimitedHingeConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01de9e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinearParametricCurveClass,
                   "hkLinearParametricCurve",(hkClass *)hkHavok402r1Classes::hkParametricCurveClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01de46a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkParametricCurveClass,"hkParametricCurve",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01de9f08 = hkHavok402r1Classes::hkPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPointToPathConstraintDataClass,
                   "hkPointToPathConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018c6840,1,
                   (hkClassMember *)&PTR_s_atoms_01de9e80,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPointToPlaneConstraintDataAtomsClass,
                   "hkPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01de9f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPointToPlaneConstraintDataClass,
                   "hkPointToPlaneConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01de9fc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPrismaticConstraintDataAtomsClass,
                   "hkPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c6880,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01dea000,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPrismaticConstraintDataClass,
                   "hkPrismaticConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea120,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStiffSpringConstraintDataAtomsClass,
                   "hkStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01dea160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStiffSpringConstraintDataClass,
                   "hkStiffSpringConstraintData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea1c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWheelConstraintDataAtomsClass,
                   "hkWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c68c0,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01dea200,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWheelConstraintDataClass,
                   "hkWheelConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea320,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBreakableConstraintDataClass,
                   "hkBreakableConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea3a0,
                   9,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintChainDataClass,
                   "hkConstraintChainData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintChainInstanceClass,
                   "hkConstraintChainInstance",
                   (hkClass *)hkHavok402r1Classes::hkConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01dea520,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintChainInstanceActionClass,
                   "hkConstraintChainInstanceAction",(hkClass *)hkHavok402r1Classes::hkActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01dea580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBallSocketChainDataConstraintInfoClass,
                   "hkBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01de4780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBallSocketChainDataClass,
                   "hkBallSocketChainData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea5c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkHingeLimitsDataAtomsClass,
                   "hkHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c6900,1,
                   (hkClassMember *)&PTR_s_rotations_01dea6c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkHingeLimitsDataClass,"hkHingeLimitsData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPoweredChainDataConstraintInfoClass,
                   "hkPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01dea780,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPoweredChainDataClass,"hkPoweredChainData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dea880,9,&DAT_014bc600,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStiffSpringChainDataConstraintInfoClass,
                   "hkStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01de47e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStiffSpringChainDataClass,
                   "hkStiffSpringChainData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01deaa00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkGenericConstraintDataClass,
                   "hkGenericConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01deaae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkGenericConstraintDataSchemeClass,
                   "hkGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01deab40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMalleableConstraintDataClass,
                   "hkMalleableConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01deac20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01de4870 = hkHavok402r1Classes::hkConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstraintMotorClass,"hkConstraintMotor",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_018c6940,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01de4860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLimitedForceConstraintMotorClass,
                   "hkLimitedForceConstraintMotor",
                   (hkClass *)hkHavok402r1Classes::hkConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01de48a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPositionConstraintMotorClass,
                   "hkPositionConstraintMotor",
                   (hkClass *)hkHavok402r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de4900,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSpringDamperConstraintMotorClass,
                   "hkSpringDamperConstraintMotor",
                   (hkClass *)hkHavok402r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01de49a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVelocityConstraintMotorClass,
                   "hkVelocityConstraintMotor",
                   (hkClass *)hkHavok402r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01de4a00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPulleyConstraintDataAtomsClass,
                   "hkPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01deaca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPulleyConstraintDataClass,
                   "hkPulleyConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01dead00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkEntityClass,"hkEntity",
                   (hkClass *)hkHavok402r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationIsland_01dead40,0x10,
                   &DAT_014bc640,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkEntityDeactivatorClass,"hkEntityDeactivator",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkFakeRigidBodyDeactivatorClass,
                   "hkFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok402r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRigidBodyClass,"hkRigidBody",
                   (hkClass *)hkHavok402r1Classes::hkEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRigidBodyDeactivatorClass,
                   "hkRigidBodyDeactivator",(hkClass *)hkHavok402r1Classes::hkEntityDeactivatorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DeactivatorType_018c6980,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSpatialRigidBodyDeactivatorSampleClass,
                   "hkSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01de4a80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSpatialRigidBodyDeactivatorClass,
                   "hkSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok402r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01deafc0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01deb0f0 = hkHavok402r1Classes::hkMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMotionClass,"hkMotion",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018c69c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01deb0e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBoxMotionClass,"hkBoxMotion",
                   (hkClass *)hkHavok402r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkFixedRigidMotionClass,"hkFixedRigidMotion",
                   (hkClass *)hkHavok402r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkKeyframedRigidMotionClass,
                   "hkKeyframedRigidMotion",(hkClass *)hkHavok402r1Classes::hkMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_savedMotion_014e2700_4_01deb1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMaxSizeMotionClass,"hkMaxSizeMotion",
                   (hkClass *)hkHavok402r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSphereMotionClass,"hkSphereMotion",
                   (hkClass *)hkHavok402r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStabilizedBoxMotionClass,
                   "hkStabilizedBoxMotion",(hkClass *)hkHavok402r1Classes::hkBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkStabilizedSphereMotionClass,
                   "hkStabilizedSphereMotion",(hkClass *)hkHavok402r1Classes::hkSphereMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkThinBoxMotionClass,"hkThinBoxMotion",
                   (hkClass *)hkHavok402r1Classes::hkBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAabbPhantomClass,"hkAabbPhantom",
                   (hkClass *)hkHavok402r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01deb220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCachingShapePhantomClass,
                   "hkCachingShapePhantom",(hkClass *)hkHavok402r1Classes::hkShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01de4ae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPhantomClass,"hkPhantom",
                   (hkClass *)hkHavok402r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01de4b20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkShapePhantomClass,"hkShapePhantom",
                   (hkClass *)hkHavok402r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01deb280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSimpleShapePhantomClass,"hkSimpleShapePhantom",
                   (hkClass *)hkHavok402r1Classes::hkShapePhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionDetails_01de4b80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPhysicsSystemClass,"hkPhysicsSystem",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01deb2c0,7,&DAT_014bc6a0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01deb468 = hkHavok402r1Classes::hkWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01deb5a8 = hkHavok402r1Classes::hkWorldCinfoContactPointGenerationEnum;
  _DAT_01deb788 = hkHavok402r1Classes::hkWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWorldCinfoClass,"hkWorldCinfo",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018c6a00,4,
                   (hkClassMember *)&PTR_s_gravity_01deb3e0,0x1b,&DAT_014bc6c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWorldObjectClass,"hkWorldObject",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018c6aa0,1,
                   (hkClassMember *)&PTR_s_world_01deb820,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkWorldMemoryWatchDogClass,
                   "hkWorldMemoryWatchDog",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_memoryLimit_01de4bc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkLinkedCollidableClass,"hkLinkedCollidable",
                   (hkClass *)hkHavok402r1Classes::hkCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01de4c00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkBroadPhaseHandleClass,"hkBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01de4c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConvexPieceStreamDataClass,
                   "hkConvexPieceStreamData",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01de4c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMoppCodeCodeInfoClass,"hkMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01de4d00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMoppCodeClass,"hkMoppCode",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01deb920,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollConstraintDataAtomsClass,
                   "hkRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c6ae0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01deb980,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollConstraintDataClass,
                   "hkRagdollConstraintData",(hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_018c6b20,1,
                   (hkClassMember *)&PTR_s_atoms_01debaa0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollLimitsDataAtomsClass,
                   "hkRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018c6b60,1,
                   (hkClassMember *)&PTR_s_rotations_01debae0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRagdollLimitsDataClass,"hkRagdollLimitsData",
                   (hkClass *)hkHavok402r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01debb80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkAngularDashpotActionClass,
                   "hkAngularDashpotAction",(hkClass *)hkHavok402r1Classes::hkBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01de4d40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkDashpotActionClass,"hkDashpotAction",
                   (hkClass *)hkHavok402r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01de4dc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMotorActionClass,"hkMotorAction",
                   (hkClass *)hkHavok402r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01de4e60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkReorientActionClass,"hkReorientAction",
                   (hkClass *)hkHavok402r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01de4f00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSpringActionClass,"hkSpringAction",
                   (hkClass *)hkHavok402r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01de4fa0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkCharacterProxyCinfoClass,
                   "hkCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01debbc0,0x13,&DAT_014bc780,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkConstrainedSystemFilterClass,
                   "hkConstrainedSystemFilter",
                   (hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01debec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkDisableEntityCollisionFilterClass,
                   "hkDisableEntityCollisionFilter",
                   (hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01debf00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkGroupCollisionFilterClass,
                   "hkGroupCollisionFilter",(hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01de50e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPairwiseCollisionFilterCollisionPairClass,
                   "hkPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01debf40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPairwiseCollisionFilterClass,
                   "hkPairwiseCollisionFilter",
                   (hkClass *)hkHavok402r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01debfa0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPoweredChainMapperTargetClass,
                   "hkPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01debfe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPoweredChainMapperLinkInfoClass,
                   "hkPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01dec040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPoweredChainMapperClass,"hkPoweredChainMapper",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01dec0c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkMouseSpringActionClass,"hkMouseSpringAction",
                   (hkClass *)hkHavok402r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01de5140,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRigidBodyDisplayBindingClass,
                   "hkRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_rigidBody_01dec140,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPhysicsSystemDisplayBindingClass,
                   "hkPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01dec1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkDisplayBindingDataClass,"hkDisplayBindingData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01dec220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkPhysicsDataClass,"hkPhysicsData",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01dec280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSerializedDisplayMarkerClass,
                   "hkSerializedDisplayMarker",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01de5240,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSerializedDisplayMarkerListClass,
                   "hkSerializedDisplayMarkerList",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01dec2e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok402r1Classes::hkSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01dec320,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkSerializedDisplayRbTransformsClass,
                   "hkSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01dec380,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDataWheelComponentParamsClass,
                   "hkVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01de5280,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDataClass,"hkVehicleData",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01dec3c0,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleInstanceWheelInfoClass,
                   "hkVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01dec6a0,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleInstanceClass,"hkVehicleInstance",
                   (hkClass *)hkHavok402r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01dec960,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleAerodynamicsClass,
                   "hkVehicleAerodynamics",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultAerodynamicsClass,
                   "hkVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok402r1Classes::hkVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01de5420,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleBrakeClass,"hkVehicleBrake",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01de5500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultBrakeClass,
                   "hkVehicleDefaultBrake",(hkClass *)hkHavok402r1Classes::hkVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01decd60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDriverInputStatusClass,
                   "hkVehicleDriverInputStatus",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDriverInputClass,"hkVehicleDriverInput",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDriverInputAnalogStatusClass,
                   "hkVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok402r1Classes::hkVehicleDriverInputStatusClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01de5580,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultAnalogDriverInputClass,
                   "hkVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok402r1Classes::hkVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01de5620,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleEngineClass,"hkVehicleEngine",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultEngineClass,
                   "hkVehicleDefaultEngine",(hkClass *)hkHavok402r1Classes::hkVehicleEngineClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01de56c0,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01de5860,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleFrictionDescriptionClass,
                   "hkVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01decdc0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleFrictionStatusAxisStatusClass,
                   "hkVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01de5a00,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleFrictionStatusClass,
                   "hkVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01dece40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleSteeringClass,"hkVehicleSteering",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultSteeringClass,
                   "hkVehicleDefaultSteering",(hkClass *)hkHavok402r1Classes::hkVehicleSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01de5b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleSuspensionSuspensionWheelParametersClass
                   ,"hkVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointCs_01de5c00,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleSuspensionClass,"hkVehicleSuspension",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01dece80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok402r1Classes::
                   hkVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01de5c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultSuspensionClass,
                   "hkVehicleDefaultSuspension",
                   (hkClass *)hkHavok402r1Classes::hkVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01decec0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleTransmissionClass,
                   "hkVehicleTransmission",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultTransmissionClass,
                   "hkVehicleDefaultTransmission",
                   (hkClass *)hkHavok402r1Classes::hkVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01de5d00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTyremarkPointClass,"hkTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01de5e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTyremarksWheelClass,"hkTyremarksWheel",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01decf00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkTyremarksInfoClass,"hkTyremarksInfo",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01decf80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleVelocityDamperClass,
                   "hkVehicleVelocityDamper",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleDefaultVelocityDamperClass,
                   "hkVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok402r1Classes::hkVehicleVelocityDamperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01de5e80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleWheelCollideClass,
                   "hkVehicleWheelCollide",(hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01de5f00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkRejectRayChassisListenerClass,
                   "hkRejectRayChassisListener",
                   (hkClass *)hkHavok402r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01de5f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok402r1Classes::hkVehicleRaycastWheelCollideClass,
                   "hkVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok402r1Classes::hkVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01ded000,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok402r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hk2dAngConstraintAtomClass_0199cae0,4,"Havok-4.0.2-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok402r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


// _INIT_252  Linux 0xc49120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_252(void)

{
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAnimationContainerClass,"hkAnimationContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01e0de20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0df60 = hkHavok410r1Classes::hkAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAnimationBindingClass,"hkAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018cbf20,1,
                   (hkClassMember *)&PTR_s_animation_01e0df00,3,&DAT_014bd740,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAnnotationTrackAnnotationClass,
                   "hkAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e07da0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAnnotationTrackClass,"hkAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e0df80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0dff0 = hkHavok410r1Classes::hkSkeletalAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletalAnimationClass,"hkSkeletalAnimation",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018cbf60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e0dfe0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok410r1Classes::hkDeltaCompressedSkeletalAnimationQuantizationFormatClass,
                   "hkDeltaCompressedSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01e07e00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDeltaCompressedSkeletalAnimationClass,
                   "hkDeltaCompressedSkeletalAnimation",
                   (hkClass *)hkHavok410r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e0e0c0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkInterleavedSkeletalAnimationClass,
                   "hkInterleavedSkeletalAnimation",
                   (hkClass *)hkHavok410r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e07f00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWaveletSkeletalAnimationQuantizationFormatClass
                   ,"hkWaveletSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01e07f40,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWaveletSkeletalAnimationClass,
                   "hkWaveletSkeletalAnimation",
                   (hkClass *)hkHavok410r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e0e2a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMeshBindingMappingClass,"hkMeshBindingMapping",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01e08040,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMeshBindingClass,"hkMeshBinding",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e0e440,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletonMapperClass,"hkSkeletonMapper",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_018cbfa0,1,
                   (hkClassMember *)&PTR_s_mapping_01e0e4e0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletonMapperDataSimpleMappingClass,
                   "hkSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01e08080,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletonMapperDataChainMappingClass,
                   "hkSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01e08100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletonMapperDataClass,"hkSkeletonMapperData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01e0e520,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAnimatedReferenceFrameClass,
                   "hkAnimatedReferenceFrame",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDefaultAnimatedReferenceFrameClass,
                   "hkDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok410r1Classes::hkAnimatedReferenceFrameClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01e08200,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBoneClass,"hkBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e082a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBoneAttachmentClass,"hkBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromAttachment_01e08300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSkeletonClass,"hkSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e0e620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbBehaviorClass,"hkbBehavior",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rootGenerator_01e0e6c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_018cbfe0,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01e083a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationSkeleton_01e0e7a0,0xb,&DAT_014bd760,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018cc020,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e08560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok410r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbBinaryBlenderGeneratorClass,
                   "hkbBinaryBlenderGenerator",(hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendWeight_01e0e960,7,&DAT_014bd7c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbAdditiveBinaryBlenderGeneratorClass,
                   "hkbAdditiveBinaryBlenderGenerator",
                   (hkClass *)hkHavok410r1Classes::hkbBinaryBlenderGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01e0ea80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01e0eb00,8,&DAT_014bd800,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01e0ec40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0ecd0 = hkHavok410r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018cc060,1,
                   (hkClassMember *)&PTR_s_mode_0141da4a_0xe_01e0ecc0,0xf,&DAT_014bd840,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01e0ef20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01e085c0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok410r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributes_01427536_3_01e08600,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01e08660,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isFootIkEnabled_01e0ef80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01e0efe0,0x10,&DAT_014bd880,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01e0f260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01e08700,4,&DAT_014bd8e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previousReachPointWS_01e087a0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetGain_01e08920,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbControlLookAtModifierClass,
                   "hkbControlLookAtModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lookAtMod_01e0f2a0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e0f3b0 = hkHavok410r1Classes::hkbPoseMatchingModifierModePMAMEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbPoseMatchingModifierClass,
                   "hkbPoseMatchingModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ModePMAM_018cc0a0,1,
                   (hkClassMember *)&PTR_s_hysteresis_01e0f300,0x11,&DAT_014bd900,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbKeyframeDataClass,"hkbKeyframeData",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isDataInitialized_01e08ae0,2,
                   &DAT_014bd970,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01e08b40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e0f648 = hkHavok410r1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_018cc0e0,1,
                   (hkClassMember *)&PTR_s_floorRaycastLayer_01e0f5c0,0xb,&DAT_014bd980,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e0f780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01e0f7e0,6,&DAT_014bd9c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01e08c40,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok410r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01e0f8e0,8,&DAT_014bda00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e0fa20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok410r1Classes::hkbHandIkModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_raycastInterface_01e08e80,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbModifierSequenceClass,"hkbModifierSequence",
                   (hkClass *)hkHavok410r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01e0fa60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_018cc120,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e08f80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbPredicateClass,"hkbPredicate",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbStringPredicateClass,"hkbStringPredicate",
                   (hkClass *)hkHavok410r1Classes::hkbPredicateClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_predicateString_01e08fc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbStateMachineIntervalClass,
                   "hkbStateMachineInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_startEventId_01e09000,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionInfoFlagBits_018cc160,1,
                   (hkClassMember *)&PTR_s_eventId_01e0faa0,8,&DAT_014bda40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01e0fbe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01e0fc60,0x10,
                   &DAT_014bda80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok410r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e09128 = hkHavok410r1Classes::hkbBlendingTransitionEffectEndModeBTEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok410r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsBTBits_018cc1a0,2,
                   (hkClassMember *)&PTR_s_duration_01e090a0,0xc,&DAT_014bdae0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbVariableSetTargetClass,"hkbVariableSetTarget",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_object_014e03e5_4_01e0fee0,4,&DAT_014bdb20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbVariableSetVariableClass,
                   "hkbVariableSetVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e0ff80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkbVariableSetClass,"hkbVariableSet",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableType_018cc200,1,
                   (hkClassMember *)&PTR_s_variables_01e0ffe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok410r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01e09280,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018cc240,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e10020,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01e092e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e10140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e10228 = hkHavok410r1Classes::hkClassMemberTypeEnum;
  _DAT_01e10250 = hkHavok410r1Classes::hkClassMemberTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018cc280,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e101a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01e09340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01e09380,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01e102e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e09468 = hkHavok410r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018cc300,1,
                   (hkClassMember *)&PTR_s_heading_01e093e0,6,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMultiThreadLockClass,"hkMultiThreadLock",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018cc340,2,
                   (hkClassMember *)&PTR_s_threadId_01e094e0,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01e09560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e095c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018cc3a0,1,
                   (hkClassMember *)&PTR_s_userData_01e09620,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01e10320,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e096c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01e09700,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e09818 = hkHavok410r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01e097e0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01e09878 = hkHavok410r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01e09840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01e098a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e09918 = hkHavok410r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01e098e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018cc3e0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e09940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e104e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01e099a0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e10540,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01e09a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01e09a60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01e10580,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e09aa0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e09bc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01e105e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01e09c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxNodeClass,"hkxNode",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e10620,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e09c90 = hkHavok410r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018cc420,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e09c80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01e09d60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxMaterialClass,"hkxMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_TextureType_018cc460,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e10760,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e09df8 = hkHavok410r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018cc4a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e09dc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01e09e40,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01e09e80,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e09ef0 = hkHavok410r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018cc4e0,1,
                   (hkClassMember *)&PTR_s_indexType_01e09ee0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01e108a0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01e108e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01e10960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexFormatClass,"hkxVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stride_01e09fc0,0xc,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e0a1a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e0a2a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e0a3e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e0a560,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e0a6a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01e109c0,
                   0xc,&DAT_014bdb40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e10ba0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01e0a7c0,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01e0a980,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e0ab00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01e10c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok410r1Classes::hkVersioningExceptionsArrayVersioningExceptionClass,
                   "hkVersioningExceptionsArrayVersioningException",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_className_01e0ab80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVersioningExceptionsArrayClass,
                   "hkVersioningExceptionsArray",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_exceptions_01e10c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollInstanceClass,"hkRagdollInstance",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e10cc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCdBodyClass,"hkCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e10d40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCollidableClass,"hkCollidable",
                   (hkClass *)hkHavok410r1Classes::hkCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ownerOffset_01e10de0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapeCollectionFilterClass,
                   "hkShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTypedBroadPhaseHandleClass,
                   "hkTypedBroadPhaseHandle",(hkClass *)hkHavok410r1Classes::hkBroadPhaseHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e0ac00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCollidableCollidableFilterClass,
                   "hkCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,"hkCollisionFilter",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexListFilterClass,"hkConvexListFilter",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_018cc520,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRayCollidableFilterClass,
                   "hkRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDefaultConvexListFilterClass,
                   "hkDefaultConvexListFilter",
                   (hkClass *)hkHavok410r1Classes::hkConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkGroupFilterClass,"hkGroupFilter",
                   (hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01e0aca0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCollisionFilterListClass,
                   "hkCollisionFilterList",(hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01e10e60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkNullCollisionFilterClass,
                   "hkNullCollisionFilter",(hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRayShapeCollectionFilterClass,
                   "hkRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapeClass,"hkShape",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01e0ad00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapeContainerClass,"hkShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSingleShapeContainerClass,
                   "hkSingleShapeContainer",(hkClass *)hkHavok410r1Classes::hkShapeContainerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e10ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapeRayCastInputClass,"hkShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e10ee0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBoxShapeClass,"hkBoxShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01e0ad40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBvShapeClass,"hkBvShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01e10f80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBvTreeShapeClass,"hkBvTreeShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01e10fe0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCapsuleShapeClass,"hkCapsuleShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_018cc560,1,
                   (hkClassMember *)&PTR_s_vertexA_01e0ad80,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,"hkShapeCollection",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01e0ade0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexShapeClass,"hkConvexShape",
                   (hkClass *)hkHavok410r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01e0ae20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexListShapeClass,"hkConvexListShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01e11020,5,&DAT_014bdba0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexPieceMeshShapeClass,
                   "hkConvexPieceMeshShape",(hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e11100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexTransformShapeClass,
                   "hkConvexTransformShape",(hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e11180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexTranslateShapeClass,
                   "hkConvexTranslateShape",(hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e111e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexVerticesShapeFourVectorsClass,
                   "hkConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e0ae60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexVerticesShapeClass,
                   "hkConvexVerticesShape",(hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01e11240,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCylinderShapeClass,"hkCylinderShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018cc5a0,1,
                   (hkClassMember *)&PTR_s_cylRadius_01e0aee0,6,&DAT_014bdbc0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0aff0 = hkHavok410r1Classes::hkExtendedMeshShapeSubpartTypeEnum;
  _DAT_01e0b018 = hkHavok410r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeSubpartClass,
                   "hkExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e0afe0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e0b1d8 = hkHavok410r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeTrianglesSubpartClass,
                   "hkExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numTriangleShapes_01e0b100,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeShapesSubpartClass,
                   "hkExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShapes_01e11320,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkExtendedMeshShapeClass,"hkExtendedMeshShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018cc5e0,3,
                   (hkClassMember *)&PTR_s_scaling_01e113c0,6,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkFastMeshShapeClass,"hkFastMeshShape",
                   (hkClass *)hkHavok410r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkHeightFieldShapeClass,"hkHeightFieldShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkListShapeChildInfoClass,"hkListShapeChildInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e114c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkListShapeClass,"hkListShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01e11520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01e0b220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0b310 = hkHavok410r1Classes::hkMeshShapeIndexStridingTypeEnum;
  _DAT_01e0b338 = hkHavok410r1Classes::hkMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMeshShapeSubpartClass,"hkMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01e0b260,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018cc660,2,
                   (hkClassMember *)&PTR_s_scaling_01e11560,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMoppBvTreeShapeClass,"hkMoppBvTreeShape",
                   (hkClass *)hkHavok410r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_code_0141cdb7_0x18_01e11640,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMultiRayShapeRayClass,"hkMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01e0b480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMultiRayShapeClass,"hkMultiRayShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e11680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMultiSphereShapeClass,"hkMultiSphereShape",
                   (hkClass *)hkHavok410r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01e0b4e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPhantomCallbackShapeClass,
                   "hkPhantomCallbackShape",(hkClass *)hkHavok410r1Classes::hkShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPlaneShapeClass,"hkPlaneShape",
                   (hkClass *)hkHavok410r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01e0b540,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSampledHeightFieldShapeClass,
                   "hkSampledHeightFieldShape",
                   (hkClass *)hkHavok410r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e0b5c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSimpleMeshShapeTriangleClass,
                   "hkSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e0b6e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSimpleMeshShapeClass,"hkSimpleMeshShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e116e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSphereShapeClass,"hkSphereShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSphereRepShapeClass,"hkSphereRepShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStorageMeshShapeSubpartStorageClass,
                   "hkStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e0b760,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStorageMeshShapeClass,"hkStorageMeshShape",
                   (hkClass *)hkHavok410r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e11780,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStorageSampledHeightFieldShapeClass,
                   "hkStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok410r1Classes::hkSampledHeightFieldShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e0b860,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTransformShapeClass,"hkTransformShape",
                   (hkClass *)hkHavok410r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01e117c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTriangleShapeClass,"hkTriangleShape",
                   (hkClass *)hkHavok410r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexA_01e0b8c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTriSampledHeightFieldBvTreeShapeClass,
                   "hkTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok410r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wantAabbRejectionTest_01e0b940,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTriSampledHeightFieldCollectionClass,
                   "hkTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok410r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01e11840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0b990 = hkHavok410r1Classes::hkConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,"hkConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018cc6c0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e0b980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBridgeConstraintAtomClass,
                   "hkBridgeConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01e118a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBridgeAtomsClass,"hkBridgeAtoms",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01e11900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBallSocketConstraintAtomClass,
                   "hkBallSocketConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStiffSpringConstraintAtomClass,
                   "hkStiffSpringConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01e0b9c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSetLocalTransformsConstraintAtomClass,
                   "hkSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01e0ba00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSetLocalTranslationsConstraintAtomClass,
                   "hkSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01e0ba60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSetLocalRotationsConstraintAtomClass,
                   "hkSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01e0bac0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkOverwritePivotConstraintAtomClass,
                   "hkOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01e0bb20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinConstraintAtomClass,"hkLinConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01e0bb60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinSoftConstraintAtomClass,
                   "hkLinSoftConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e0bba0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinLimitConstraintAtomClass,
                   "hkLinLimitConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e0bc20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hk2dAngConstraintAtomClass,
                   "hk2dAngConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01e0bca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAngConstraintAtomClass,"hkAngConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01e0bce0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAngLimitConstraintAtomClass,
                   "hkAngLimitConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e0bd40,5,&DAT_014bdbe0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTwistLimitConstraintAtomClass,
                   "hkTwistLimitConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e0be20,6,&DAT_014bdc00,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0bfa8 = hkHavok410r1Classes::hkConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConeLimitConstraintAtomClass,
                   "hkConeLimitConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_018cc720,1,
                   (hkClassMember *)&PTR_s_isEnabled_01e0bf20,7,&DAT_014bdc20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAngFrictionConstraintAtomClass,
                   "hkAngFrictionConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e0c040,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAngMotorConstraintAtomClass,
                   "hkAngMotorConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e11940,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollMotorConstraintAtomClass,
                   "hkRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e11a60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinFrictionConstraintAtomClass,
                   "hkLinFrictionConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e0c0e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinMotorConstraintAtomClass,
                   "hkLinMotorConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e11b40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPulleyConstraintAtomClass,
                   "hkPulleyConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01e0c160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkModifierConstraintAtomClass,
                   "hkModifierConstraintAtom",(hkClass *)hkHavok410r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_modifierAtomSize_01e11c40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSoftContactModifierConstraintAtomClass,
                   "hkSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e0c200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMassChangerModifierConstraintAtomClass,
                   "hkMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01e0c260,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkViscousSurfaceModifierConstraintAtomClass,
                   "hkViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMovingSurfaceModifierConstraintAtomClass,
                   "hkMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok410r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01e0c2c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkActionClass,"hkAction",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01e0c300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkArrayActionClass,"hkArrayAction",
                   (hkClass *)hkHavok410r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01e11cc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBinaryActionClass,"hkBinaryAction",
                   (hkClass *)hkHavok410r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01e11d00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkUnaryActionClass,"hkUnaryAction",
                   (hkClass *)hkHavok410r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01e11d60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e0c3b0 = hkHavok410r1Classes::hkMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMaterialClass,"hkMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018cc760,1,
                   (hkClassMember *)&PTR_s_responseType_01e0c3a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPropertyValueClass,"hkPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01e0c420,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPropertyClass,"hkProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01e11da0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintDataClass,"hkConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018cc7a0,1,
                   (hkClassMember *)&PTR_s_userData_01e0c460,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintInfoClass,"hkConstraintInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSizeOfJacobians_01e0c4a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e11ed0 = hkHavok410r1Classes::hkConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintInstanceClass,"hkConstraintInstance",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_018cc7e0,3,
                   (hkClassMember *)&PTR_s_owner_01e11e20,9,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBallAndSocketConstraintDataAtomsClass,
                   "hkBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e11fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBallAndSocketConstraintDataClass,
                   "hkBallAndSocketConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkHingeConstraintDataAtomsClass,
                   "hkHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018cc860,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e12040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkHingeConstraintDataClass,
                   "hkHingeConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e120c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLimitedHingeConstraintDataAtomsClass,
                   "hkLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018cc8a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e12100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLimitedHingeConstraintDataClass,
                   "hkLimitedHingeConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinearParametricCurveClass,
                   "hkLinearParametricCurve",(hkClass *)hkHavok410r1Classes::hkParametricCurveClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01e0c540,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkParametricCurveClass,"hkParametricCurve",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e122c8 = hkHavok410r1Classes::hkPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPointToPathConstraintDataClass,
                   "hkPointToPathConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018cc8e0,1,
                   (hkClassMember *)&PTR_s_atoms_01e12240,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPointToPlaneConstraintDataAtomsClass,
                   "hkPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e12320,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPointToPlaneConstraintDataClass,
                   "hkPointToPlaneConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPrismaticConstraintDataAtomsClass,
                   "hkPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018cc920,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e123c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPrismaticConstraintDataClass,
                   "hkPrismaticConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e124e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStiffSpringConstraintDataAtomsClass,
                   "hkStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e12520,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStiffSpringConstraintDataClass,
                   "hkStiffSpringConstraintData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWheelConstraintDataAtomsClass,
                   "hkWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018cc960,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01e125c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWheelConstraintDataClass,
                   "hkWheelConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e126e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBreakableConstraintDataClass,
                   "hkBreakableConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12760,
                   9,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintChainDataClass,
                   "hkConstraintChainData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintChainInstanceClass,
                   "hkConstraintChainInstance",
                   (hkClass *)hkHavok410r1Classes::hkConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01e128e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintChainInstanceActionClass,
                   "hkConstraintChainInstanceAction",(hkClass *)hkHavok410r1Classes::hkActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01e12940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBallSocketChainDataConstraintInfoClass,
                   "hkBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e0c620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBallSocketChainDataClass,
                   "hkBallSocketChainData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12980,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkHingeLimitsDataAtomsClass,
                   "hkHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018cc9a0,1,
                   (hkClassMember *)&PTR_s_rotations_01e12a80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkHingeLimitsDataClass,"hkHingeLimitsData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPoweredChainDataConstraintInfoClass,
                   "hkPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e12b40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPoweredChainDataClass,"hkPoweredChainData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12c40,9,&DAT_014bdc40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStiffSpringChainDataConstraintInfoClass,
                   "hkStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e0c680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStiffSpringChainDataClass,
                   "hkStiffSpringChainData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12dc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkGenericConstraintDataClass,
                   "hkGenericConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e12ea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkGenericConstraintDataSchemeClass,
                   "hkGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01e12f00,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMalleableConstraintDataClass,
                   "hkMalleableConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01e12fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e0c710 = hkHavok410r1Classes::hkConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstraintMotorClass,"hkConstraintMotor",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_018cc9e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e0c700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLimitedForceConstraintMotorClass,
                   "hkLimitedForceConstraintMotor",
                   (hkClass *)hkHavok410r1Classes::hkConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01e0c740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPositionConstraintMotorClass,
                   "hkPositionConstraintMotor",
                   (hkClass *)hkHavok410r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e0c7a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSpringDamperConstraintMotorClass,
                   "hkSpringDamperConstraintMotor",
                   (hkClass *)hkHavok410r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01e0c840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVelocityConstraintMotorClass,
                   "hkVelocityConstraintMotor",
                   (hkClass *)hkHavok410r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e0c8a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPulleyConstraintDataAtomsClass,
                   "hkPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01e13060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPulleyConstraintDataClass,
                   "hkPulleyConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e130c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkEntityClass,"hkEntity",
                   (hkClass *)hkHavok410r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationIsland_01e13100,0x10,
                   &DAT_014bdc80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkEntityDeactivatorClass,"hkEntityDeactivator",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkFakeRigidBodyDeactivatorClass,
                   "hkFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok410r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRigidBodyClass,"hkRigidBody",
                   (hkClass *)hkHavok410r1Classes::hkEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRigidBodyDeactivatorClass,
                   "hkRigidBodyDeactivator",(hkClass *)hkHavok410r1Classes::hkEntityDeactivatorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DeactivatorType_018cca20,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSpatialRigidBodyDeactivatorSampleClass,
                   "hkSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01e0c920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSpatialRigidBodyDeactivatorClass,
                   "hkSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok410r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01e13380,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e134b0 = hkHavok410r1Classes::hkMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMotionClass,"hkMotion",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018cca60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e134a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBoxMotionClass,"hkBoxMotion",
                   (hkClass *)hkHavok410r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkFixedRigidMotionClass,"hkFixedRigidMotion",
                   (hkClass *)hkHavok410r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkKeyframedRigidMotionClass,
                   "hkKeyframedRigidMotion",(hkClass *)hkHavok410r1Classes::hkMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_savedMotion_014e2700_4_01e135e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMaxSizeMotionClass,"hkMaxSizeMotion",
                   (hkClass *)hkHavok410r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSphereMotionClass,"hkSphereMotion",
                   (hkClass *)hkHavok410r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStabilizedBoxMotionClass,
                   "hkStabilizedBoxMotion",(hkClass *)hkHavok410r1Classes::hkBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkStabilizedSphereMotionClass,
                   "hkStabilizedSphereMotion",(hkClass *)hkHavok410r1Classes::hkSphereMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkThinBoxMotionClass,"hkThinBoxMotion",
                   (hkClass *)hkHavok410r1Classes::hkBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAabbPhantomClass,"hkAabbPhantom",
                   (hkClass *)hkHavok410r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e13640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCachingShapePhantomClass,
                   "hkCachingShapePhantom",(hkClass *)hkHavok410r1Classes::hkShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01e0c980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPhantomClass,"hkPhantom",
                   (hkClass *)hkHavok410r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01e0c9c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkShapePhantomClass,"hkShapePhantom",
                   (hkClass *)hkHavok410r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01e136a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSimpleShapePhantomClass,"hkSimpleShapePhantom",
                   (hkClass *)hkHavok410r1Classes::hkShapePhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionDetails_01e0ca20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPhysicsSystemClass,"hkPhysicsSystem",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e136e0,7,&DAT_014bdce0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e13888 = hkHavok410r1Classes::hkWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01e139f0 = hkHavok410r1Classes::hkWorldCinfoContactPointGenerationEnum;
  _DAT_01e13c20 = hkHavok410r1Classes::hkWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWorldCinfoClass,"hkWorldCinfo",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018ccaa0,4,
                   (hkClassMember *)&PTR_s_gravity_01e13800,0x1f,&DAT_014bdd00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWorldObjectClass,"hkWorldObject",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018ccb40,1,
                   (hkClassMember *)&PTR_s_world_01e13ce0,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkWorldMemoryWatchDogClass,
                   "hkWorldMemoryWatchDog",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_memoryLimit_01e0ca60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkLinkedCollidableClass,"hkLinkedCollidable",
                   (hkClass *)hkHavok410r1Classes::hkCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01e0caa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkBroadPhaseHandleClass,"hkBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e0cae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConvexPieceStreamDataClass,
                   "hkConvexPieceStreamData",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e0cb20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMoppCodeCodeInfoClass,"hkMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01e0cba0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMoppCodeClass,"hkMoppCode",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01e13de0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollConstraintDataAtomsClass,
                   "hkRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018ccb80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e13e40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollConstraintDataClass,
                   "hkRagdollConstraintData",(hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_018ccbc0,1,
                   (hkClassMember *)&PTR_s_atoms_01e13f60,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollLimitsDataAtomsClass,
                   "hkRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018ccc00,1,
                   (hkClassMember *)&PTR_s_rotations_01e13fa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRagdollLimitsDataClass,"hkRagdollLimitsData",
                   (hkClass *)hkHavok410r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e14040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkAngularDashpotActionClass,
                   "hkAngularDashpotAction",(hkClass *)hkHavok410r1Classes::hkBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01e0cbe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDashpotActionClass,"hkDashpotAction",
                   (hkClass *)hkHavok410r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01e0cc60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMotorActionClass,"hkMotorAction",
                   (hkClass *)hkHavok410r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01e0cd00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkReorientActionClass,"hkReorientAction",
                   (hkClass *)hkHavok410r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01e0cda0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSpringActionClass,"hkSpringAction",
                   (hkClass *)hkHavok410r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01e0ce40,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkCharacterProxyCinfoClass,
                   "hkCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e14080,0x13,&DAT_014bdde0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkConstrainedSystemFilterClass,
                   "hkConstrainedSystemFilter",
                   (hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01e14380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDisableEntityCollisionFilterClass,
                   "hkDisableEntityCollisionFilter",
                   (hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01e143c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkGroupCollisionFilterClass,
                   "hkGroupCollisionFilter",(hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01e0cf80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPairwiseCollisionFilterCollisionPairClass,
                   "hkPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e14400,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPairwiseCollisionFilterClass,
                   "hkPairwiseCollisionFilter",
                   (hkClass *)hkHavok410r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01e14460,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPoweredChainMapperTargetClass,
                   "hkPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01e144a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPoweredChainMapperLinkInfoClass,
                   "hkPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01e14500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPoweredChainMapperClass,"hkPoweredChainMapper",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01e14580,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkMouseSpringActionClass,"hkMouseSpringAction",
                   (hkClass *)hkHavok410r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01e0cfe0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRigidBodyDisplayBindingClass,
                   "hkRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_rigidBody_01e14600,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPhysicsSystemDisplayBindingClass,
                   "hkPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01e14680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkDisplayBindingDataClass,"hkDisplayBindingData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01e146e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkPhysicsDataClass,"hkPhysicsData",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01e14740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSerializedDisplayMarkerClass,
                   "hkSerializedDisplayMarker",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01e0d0e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSerializedDisplayMarkerListClass,
                   "hkSerializedDisplayMarkerList",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01e147a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok410r1Classes::hkSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e147e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkSerializedDisplayRbTransformsClass,
                   "hkSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e14840,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDataWheelComponentParamsClass,
                   "hkVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01e0d120,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDataClass,"hkVehicleData",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01e14880,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleInstanceWheelInfoClass,
                   "hkVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01e14b60,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleInstanceClass,"hkVehicleInstance",
                   (hkClass *)hkHavok410r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e14e20,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleAerodynamicsClass,
                   "hkVehicleAerodynamics",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultAerodynamicsClass,
                   "hkVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok410r1Classes::hkVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01e0d2c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleBrakeClass,"hkVehicleBrake",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01e0d3a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultBrakeClass,
                   "hkVehicleDefaultBrake",(hkClass *)hkHavok410r1Classes::hkVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01e15220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDriverInputStatusClass,
                   "hkVehicleDriverInputStatus",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDriverInputClass,"hkVehicleDriverInput",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDriverInputAnalogStatusClass,
                   "hkVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok410r1Classes::hkVehicleDriverInputStatusClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01e0d420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultAnalogDriverInputClass,
                   "hkVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok410r1Classes::hkVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01e0d4c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleEngineClass,"hkVehicleEngine",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultEngineClass,
                   "hkVehicleDefaultEngine",(hkClass *)hkHavok410r1Classes::hkVehicleEngineClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01e0d560,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01e0d700,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleFrictionDescriptionClass,
                   "hkVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01e15280,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleFrictionStatusAxisStatusClass,
                   "hkVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01e0d8a0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleFrictionStatusClass,
                   "hkVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01e15300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleSteeringClass,"hkVehicleSteering",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultSteeringClass,
                   "hkVehicleDefaultSteering",(hkClass *)hkHavok410r1Classes::hkVehicleSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01e0da20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleSuspensionSuspensionWheelParametersClass
                   ,"hkVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointCs_01e0daa0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleSuspensionClass,"hkVehicleSuspension",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01e15340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok410r1Classes::
                   hkVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01e0db20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultSuspensionClass,
                   "hkVehicleDefaultSuspension",
                   (hkClass *)hkHavok410r1Classes::hkVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01e15380,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleTransmissionClass,
                   "hkVehicleTransmission",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultTransmissionClass,
                   "hkVehicleDefaultTransmission",
                   (hkClass *)hkHavok410r1Classes::hkVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01e0dba0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTyremarkPointClass,"hkTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01e0dcc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTyremarksWheelClass,"hkTyremarksWheel",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01e153c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkTyremarksInfoClass,"hkTyremarksInfo",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01e15440,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleVelocityDamperClass,
                   "hkVehicleVelocityDamper",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleDefaultVelocityDamperClass,
                   "hkVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok410r1Classes::hkVehicleVelocityDamperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01e0dd20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleWheelCollideClass,
                   "hkVehicleWheelCollide",(hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01e0dda0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkRejectRayChassisListenerClass,
                   "hkRejectRayChassisListener",
                   (hkClass *)hkHavok410r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01e0dde0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok410r1Classes::hkVehicleRaycastWheelCollideClass,
                   "hkVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok410r1Classes::hkVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01e154c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok410r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hk2dAngConstraintAtomClass_0199ebc0,4,"Havok-4.1.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok410r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


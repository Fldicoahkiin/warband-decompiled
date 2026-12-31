// _INIT_267  Linux 0xcf0390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_267(void)

{
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01f32c80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f32d70 = hkHavok600b1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_018f8460,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01f32d60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f32f10 = hkHavok600b1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnimationBindingClass,"hkaAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018f84a0,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01f32e60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01f267a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_01f32f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkaDeltaCompressedAnimationQuantizationFormatClass,
                   "hkaDeltaCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01f26800,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaDeltaCompressedAnimationClass,
                   "hkaDeltaCompressedAnimation",(hkClass *)hkHavok600b1Classes::hkaAnimationClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_01f32fa0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok600b1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01f26900,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f26ab0 =
       hkHavok600b1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_01f26ad8 =
       hkHavok600b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_01f26b00 =
       hkHavok600b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_01f26b28 =
       hkHavok600b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_018f84e0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_01f26960,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_01f26b40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",(hkClass *)hkHavok600b1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numFrames_01f26ba0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkaWaveletCompressedAnimationCompressionParamsClass,
                   "hkaWaveletCompressedAnimationCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quantizationBits_01f26dc0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkaWaveletCompressedAnimationQuantizationFormatClass,
                   "hkaWaveletCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01f26f60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaWaveletCompressedAnimationClass,
                   "hkaWaveletCompressedAnimation",(hkClass *)hkHavok600b1Classes::hkaAnimationClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_01f33180,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01f27060,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01f33320,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_018f8540,1,
                   (hkClassMember *)&PTR_s_mapping_01f33400,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01f270a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01f27120,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01f33440,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok600b1Classes::hkaAnimatedReferenceFrameClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01f27220,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f272c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01f27320,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaSkeletonClass,"hkaSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f33540,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01f27400,0xc,
                   &DAT_014c8720,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01f33620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f27758 = hkHavok600b1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_018f8580,1,
                   (hkClassMember *)&PTR_s_translationLS_01f275e0,0xb,&DAT_014c8780,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f336d0 = hkHavok600b1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_018f85c0,1,
                   (hkClassMember *)&PTR_s_variableMode_01f336c0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBehaviorGraphDataClass,"hkbBehaviorGraphData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_01f338e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01f277a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCharacterClass,"hkbCharacter",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isMouseSpringAttached_01f339c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_018f8600,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01f27820,0xe,&DAT_014c87e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationBoneInfo_01f33b00,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationSkeleton_01f33c20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_01f27a60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rootOrientation_01f27b80,6,&DAT_014c8820,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01f33d20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018f8640,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01f27c80,2,&DAT_014c88d8,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f27cf0 = hkHavok600b1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbEventInfoClass,"hkbEventInfo",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018f8680,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01f27ce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f27df8 = hkHavok600b1Classes::hkbGeneratorOutputTrackTypesEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputTrackHeaderClass,
                   "hkbGeneratorOutputTrackHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numData_014c514f_1_01f27d20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputTrackMasterHeaderClass,
                   "hkbGeneratorOutputTrackMasterHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numBytes_01f27e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputTracksClass,
                   "hkbGeneratorOutputTracks",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_masterHeader_01f33e60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputConstTrackClass,
                   "hkbGeneratorOutputConstTrack",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_header_01427140_0xe_01f33ec0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputTrackClass,
                   "hkbGeneratorOutputTrack",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorOutputConstTrackClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorOutputClass,"hkbGeneratorOutput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StandardTracks_014bedb4_0xf_018f86c0,2,
                   (hkClassMember *)&PTR_s_skeleton_01f33f20,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_01f27ea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_018f8720,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01f33fa0,0xb,&DAT_014c8900,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f34210 = hkHavok600b1Classes::hkbBlenderGeneratorChildOperandTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OperandType_014bde6c_7_018f8760,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01f34160,8,&DAT_014c8940,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01f342a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f34390 = hkHavok600b1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018f87a0,2,
                   (hkClassMember *)&PTR_s_mode_0141da4a_0xe_01f34380,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01f34660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f28078 = hkHavok600b1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_018f8800,1,
                   (hkClassMember *)&PTR_s_blendSpeed_01f27f00,0xf,&DAT_014c8980,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPositionRelativeSelectorGeneratorClass,
                   "hkbPositionRelativeSelectorGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredGenerators_01f346c0,0x12,
                   &DAT_014c89e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRegisteredGeneratorClass,
                   "hkbRegisteredGenerator",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01f349a0,3,&DAT_014c8a80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01f28160,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbSplinePathGeneratorClass,
                   "hkbSplinePathGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredGenerators_01f34a20,0x1a,&DAT_014c8ac0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok600b1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAttachmentModifierAttachmentPropertiesClass,
                   "hkbAttachmentModifierAttachmentProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attacheeName_01f281a0,0xd,
                   &DAT_014c8b80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attachmentProperties_01f34e40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01f283c0,2,
                   &DAT_014c8be0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_01f34ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01f34f00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01f34f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01f28420,10,&DAT_014c8c00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01f285c0,0xf,&DAT_014c8c60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01f28820,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01f34f80,0xe,&DAT_014c8d20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01f28900,7,&DAT_014c8d80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbHandIkControlDataClass,"hkbHandIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPositionInWS_01f28a20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01f28b40,8,&DAT_014c8dc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01f351c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01f28c80,
                   0xb,&DAT_014c8e20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jigglerGroups_01f35240,3,
                   &DAT_014c8e70,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01f352c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_newTargetGain_01f28e40,0xf,
                   &DAT_014c8e80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_01f290a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframedBonesList_01f35300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbKeyframeDataClass,"hkbKeyframeData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isDataInitialized_01f290e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01f29140,5,&DAT_014c8f20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01f35360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPoweredRagdollModifierKeyframeInfoClass,
                   "hkbPoweredRagdollModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_01f29220,4,
                   &DAT_014c8f60,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f35448 = hkHavok600b1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_018f8840,1,
                   (hkClassMember *)&PTR_s_floorRaycastLayer_01f353c0,0x10,&DAT_014c8fa0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01f35640,8,&DAT_014c9000,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRagdollForceModifierClass,
                   "hkbRagdollForceModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneForces_01f292c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_01f35780,2,&DAT_014c9024,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01f357e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01f35820,8,&DAT_014c9040,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbReachModifierHandClass,"hkbReachModifierHand",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_01f29300,5,&DAT_014c9080,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f35a88 = hkHavok600b1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_018f8880,1,(hkClassMember *)&PTR_s_hands_01f35960
                   ,0xd,&DAT_014c90c0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f293f0 = hkHavok600b1Classes::hkbTwistModifierSetAngleMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_018f88c0,1,
                   (hkClassMember *)&PTR_s_setAngleMethod_01f293e0,6,&DAT_014c9120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_018f8900,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f35b80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbPredicateClass,"hkbPredicate",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStringPredicateClass,"hkbStringPredicate",
                   (hkClass *)hkHavok600b1Classes::hkbPredicateClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_predicateString_01f294e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_01f35be0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_01f29520,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_01f35c60,0xb,
                   &DAT_014c9160,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01f29640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01f35e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok600b1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01f35e80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01f296a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok600b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01f35ee0,3,
                   &DAT_014c91a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01f29700,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok600b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01f35f60,3,
                   &DAT_014c91b0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01f29760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok600b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01f35fe0,3,
                   &DAT_014c91c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01f297c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f361d8 = hkHavok600b1Classes::hkbStateMachineTransitionInfoFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_018f8940,2,
                   (hkClassMember *)&PTR_s_triggerInterval_01f36060,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01f36220,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01f36300,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_enterNotifyEvent_01f363a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_01f29860,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f36638 = hkHavok600b1Classes::hkbStateMachineStartStateModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_018f89a0,1,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01f364c0,0x1c,
                   &DAT_014c91e0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f298d0 = hkHavok600b1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_01f298f8 = hkHavok600b1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_018f89e0,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_01f298c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f299a8 = hkHavok600b1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_01f299d0 = hkHavok600b1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok600b1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_018f8a40,2,
                   (hkClassMember *)&PTR_s_duration_01f29920,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok600b1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorOutput_01f29ae0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok600b1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_018f8aa0,1,
                   (hkClassMember *)&PTR_s_transitionGenerator_01f36920,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_018f8ae0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01f36ae0,6,
                   &DAT_014c9260,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01f36be0
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f36c58 = hkHavok600b1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_018f8b20,1,
                   (hkClassMember *)&PTR_s_initialValue_01f36c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01f29be0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigFilename_01f29c20,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01f36c80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableName_01f29da0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01f36d60,0x18,
                   &DAT_014c9280,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animatedSkeleton_01f29e20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f372c0 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f372e8 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37310 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37338 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37360 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37388 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f373b0 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f373d8 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37400 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37428 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37450 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37478 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_01f37120,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f376e0 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37708 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37730 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37758 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f37780 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f377a8 = hkHavok600b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01f377d0 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f377f8 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37820 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37848 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37870 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01f37898 = hkHavok600b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbReferencePoseGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Modes_018f8b60,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_01f37540,0x28,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_01f37b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01f37c00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_01f37c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok600b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_01f37d00,7,&DAT_014c9300,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok600b1Classes::hkbRadialSelectorGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_01f37e20,3,&DAT_014c9330,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f29e70 = hkHavok600b1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_01f29e98 = hkHavok600b1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbAlignBoneModifierClass,"hkbAlignBoneModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignModeABAM_018f8bc0,2,
                   (hkClassMember *)&PTR_s_alignMode_01f29e60,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBalanceControllerModifierClass,
                   "hkbBalanceControllerModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_proportionalGain_01f37ea0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01f2a020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_01f37fe0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_01f381a0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_handIndex_01f2a080,4,&DAT_014c9340,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCatchFallModifierClass,"hkbCatchFallModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_018f8c20,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_01f383c0,0x1f,&DAT_014c9360,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minSpeedThreshold_01f2a120,3,&DAT_014c9440,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_01f2a1a0,3
                   ,&DAT_014c9450,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01f388a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_closeToGroundEventId_01f2a220,7,&DAT_014c9480,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbDetectMouseSpringModifierClass,
                   "hkbDetectMouseSpringModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mouseSpringAttachedEventId_01f2a340,3,&DAT_014c94b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_01f2a3c0,4,
                   &DAT_014c94e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_01f2a460,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_01f2a540,3,&DAT_014c9520,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_01f389a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f38b30 = hkHavok600b1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_01f38b58 = hkHavok600b1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_01f38b80 = hkHavok600b1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_PivotPlacement_018f8c60,2,
                   (hkClassMember *)&PTR_s_breakThreshold_01f38a80,0xb,&DAT_014c9540,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_01f2a5c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetAngle_01f38c40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f38f10 = hkHavok600b1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_018f8cc0,2,
                   (hkClassMember *)&PTR_s_offsetInBoneSpace_01f38d20,0x20,&DAT_014c9580,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_handIndex_01f2a760,3,&DAT_014c9670,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_018f8d20,1,
                   (hkClassMember *)&PTR_s_leftHand_01f39220,0x15,&DAT_014c96a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_01f2a7e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f39590 = hkHavok600b1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_01f396a8 = hkHavok600b1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_01f396d0 = hkHavok600b1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_01f39838 = hkHavok600b1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok600b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_018f8d60,4,
                   (hkClassMember *)&PTR_s_targetMode_01f39580,0x21,&DAT_014c9720,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok600b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_01f2a8e0,3,
                   &DAT_014c9800,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbClimbMountingPredicateClass,
                   "hkbClimbMountingPredicate",(hkClass *)hkHavok600b1Classes::hkbPredicateClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxTargetDistance_01f39ac0,5,&DAT_014c9810,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok600b1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_01f2a960,5,&DAT_014c9830,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2aa40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2aac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2ab40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2abc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_01f39ba0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01f2acc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018f8e00,2,
                   (hkClassMember *)&PTR_s_threadId_01f2ad20,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01f2ada0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01f2ae80,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01f39d20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2af68 = hkHavok600b1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018f8e60,1,
                   (hkClassMember *)&PTR_s_heading_01f2aee0,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok600b1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01f2b060,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f39eb0 = hkHavok600b1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018f8ea0,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f39d60,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01f2b0c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f39f88 = hkHavok600b1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_018f8f00,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f39f00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f3a028 = hkHavok600b1Classes::hkClassMemberTypeEnum;
  _DAT_01f3a050 = hkHavok600b1Classes::hkClassMemberTypeEnum;
  _DAT_01f3a0a0 = hkHavok600b1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018f8f40,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f39fa0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2b120,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01f3a120,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01f2b180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkAabbUint32Class,"hkAabbUint32",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01f2b1e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f2b2e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2b320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018f8fc0,1,
                   (hkClassMember *)&PTR_s_userData_01f2b380,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01f3a160,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2b498 = hkHavok600b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01f2b460,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01f2b4f8 = hkHavok600b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01f2b4c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01f2b520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2b598 = hkHavok600b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01f2b560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018f9000,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f2b5c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f3a2e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01f3a340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01f2b620,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01f3a380,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01f2b680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01f2b6e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01f3a3c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01f2b720,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f2b840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01f3a420,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01f2b8a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok600b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f3a460,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f2b910 = hkHavok600b1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018f9040,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01f2b900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2ba18 = hkHavok600b1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01f2b9e0,3,&DAT_014c9850,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok600b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_018f9080,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f3a580,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2ba98 = hkHavok600b1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018f90c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f2ba60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2bb18 = hkHavok600b1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShaderType_018f9100,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f2bae0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMaterialShaderSetClass,"hkxMaterialShaderSet",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01f3a6c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01f2bbe0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01f2bc20,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f2bc90 = hkHavok600b1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018f9140,1,
                   (hkClassMember *)&PTR_s_indexType_01f2bc80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok600b1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01f2bd60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01f3a700,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01f3a760,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01f3a800,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2bdf8 = hkHavok600b1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_01f2be20 = hkHavok600b1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_01f2bdc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexDescriptionClass,"hkxVertexDescription",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DataType_018f9180,2,
                   (hkClassMember *)&PTR_s_stride_01f3a860,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_selectedEdges_01f2be40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01f2be80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_perVertexFloats_01f2bec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_perVertexInts_01f2bf00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_selectedVertices_01f2bf40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01f2bf80
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2bfc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4Class,"hkxVertexP4N4T4",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c0c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4C1T6Class,"hkxVertexP4N4C1T6",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c1c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4C1T10Class,"hkxVertexP4N4C1T10",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c360,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c5a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4T4Class,"hkxVertexP4N4T4B4T4",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c6e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4C1T6Class,
                   "hkxVertexP4N4T4B4C1T6",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2c820,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4C1T10Class,
                   "hkxVertexP4N4T4B4C1T10",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2ca00,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2cc80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2ce00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4C1T4Class,
                   "hkxVertexP4N4T4B4W4I4C1T4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2cf40,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4T6Class,
                   "hkxVertexP4N4T4B4W4I4T6",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2d220,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4C1T8Class,
                   "hkxVertexP4N4T4B4W4I4C1T8",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2d500,0x16,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4T4B4W4I4C1T12Class,
                   "hkxVertexP4N4T4B4W4I4C1T12",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2d880,0x1a
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2dca0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4C1T4Class,
                   "hkxVertexP4N4W4I4C1T4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2ddc0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4T2Class,"hkxVertexP4N4W4I4T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2e040,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4T6Class,"hkxVertexP4N4W4I4T6",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2e220,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4C1T8Class,
                   "hkxVertexP4N4W4I4C1T8",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2e4a0,0x14,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxVertexP4N4W4I4C1T12Class,
                   "hkxVertexP4N4W4I4C1T12",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f2e7c0,0x18,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01f3a8c0,
                   0xd,&DAT_014c9860,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet",
                   (hkClass *)hkHavok600b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01f3aae0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01f3ab40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01f2eb80,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01f2ed40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01f2eec0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01f3abe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01f3ac20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_01f2ef40,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok600b1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_018f91e0,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01f3acc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok600b1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01f2f080,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f2f158 = hkHavok600b1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_018f9220,1,
                   (hkClassMember *)&PTR_s_prepad_01f2f120,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexListFilterClass,"hkpConvexListFilter",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_018f9260,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok600b1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01f2f1a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",(hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01f3adc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",(hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01f2f220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",(hkClass *)hkHavok600b1Classes::hkpShapeContainerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01f3ae00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01f2f280,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f2f2d0 = hkHavok600b1Classes::hkpExtendedMeshShapeSubpartTypeEnum;
  _DAT_01f2f2f8 = hkHavok600b1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01f2f2c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f2f508 = hkHavok600b1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_01f2f3e0,10,&DAT_014c98e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01f3ae40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f3b0e0 = hkHavok600b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeClass,"hkpExtendedMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018f92a0,3,
                   (hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01f3af40,0xc,&DAT_014c9920,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01f3b120,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01f3b1c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01f2f580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01f2f5c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f3b310 = hkHavok600b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01f3b260,5,
                   &DAT_014c9960,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01f2f660,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapes_01f3b340,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01f3b3e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2f770 = hkHavok600b1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_018f9320,1,
                   (hkClassMember *)&PTR_s_bvTreeType_01f2f760,1,&DAT_014c9978,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok600b1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01f3b440,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok600b1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01f3b4e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01f2f7a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok600b1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_018f9360,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01f2f800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01f2f840,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_018f93a0,1,
                   (hkClassMember *)&PTR_s_vertexA_01f2f880,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",(hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01f3b540,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",(hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01f3b5c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01f2f8e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexVerticesShapeFourVectorsClass,
                   "hkpConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01f2f940,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01f3b640,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018f93e0,1,
                   (hkClassMember *)&PTR_s_cylRadius_01f2f9c0,6,&DAT_014c9980,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01f2fac0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f2fb38 = hkHavok600b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01f2fb00,7,&DAT_014c99a0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",(hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01f3b740,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f2fcd0 = hkHavok600b1Classes::hkpMeshShapeIndexStridingTypeEnum;
  _DAT_01f2fcf8 = hkHavok600b1Classes::hkpMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01f2fc20,0xf,&DAT_014c99c0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f3b870 = hkHavok600b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018f9420,2,
                   (hkClassMember *)&PTR_s_scaling_01f3b7c0,7,&DAT_014c9a00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape",
                   (hkClass *)hkHavok600b1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01f2fe80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01f2fee0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape",
                   (hkClass *)hkHavok600b1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01f3b8e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok600b1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01f2ffe0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok600b1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01f30080,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f301b0 = hkHavok600b1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok600b1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_018f9480,1,
                   (hkClassMember *)&PTR_DAT_01f30100,9,&DAT_014c9a20,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok600b1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01f30280,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok600b1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01f3b920,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok600b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01f3b9c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01f3ba40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok600b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01f3baa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01f302e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f3bb80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok600b1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok600b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01f3bbe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapeRayCastInputClass,"hkpShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01f3bc60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_018f94c0,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f30350 = hkHavok600b1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018f9540,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01f30340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",(hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01f3bd00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01f3bd60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01f3bda0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01f30380,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01f303c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01f30420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01f30480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01f304e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinConstraintAtomClass,"hkpLinConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01f30520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",(hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01f30560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01f305e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",(hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01f30660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAngConstraintAtomClass,"hkpAngConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01f306a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f30700,5,&DAT_014c9a50,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f307e0,6,&DAT_014c9a70,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f30968 = hkHavok600b1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_018f95a0,1,
                   (hkClassMember *)&PTR_s_isEnabled_01f308e0,8,&DAT_014c9aa0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f30a20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f3bee0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f3c000,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f30ac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01f3c0e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",(hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01f30b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01f3c1e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f30be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01f30c40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01f30cc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok600b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01f30d00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01f30d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok600b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01f3c280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok600b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01f3c2c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok600b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01f3c320,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f30e30 = hkHavok600b1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018f95e0,1,
                   (hkClassMember *)&PTR_s_responseType_01f30e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01f30ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01f3c360,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018f9620,1,
                   (hkClassMember *)&PTR_s_userData_01f30ee0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f3c490 = hkHavok600b1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintPriority_018f9660,4,
                   (hkClassMember *)&PTR_s_owner_01f3c3e0,9,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01f3c560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3c5c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f9700,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01f3c600,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3c680,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f9740,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01f3c6c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3c7c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok600b1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_01f30f20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01f3c888 = hkHavok600b1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018f9780,1,
                   (hkClassMember *)&PTR_s_atoms_01f3c800,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01f3c8e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3c940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f97c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01f3c980,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3caa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f9800,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01f3cae0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_018f9840,1,
                   (hkClassMember *)&PTR_s_atoms_01f3cc00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01f3cc40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3cca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f9880,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01f3cce0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3ce00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01f3ce80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3cee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3cf20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01f3d060,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",(hkClass *)hkHavok600b1Classes::hkpActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01f3d0c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01f31000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f98c0,1,
                   (hkClassMember *)&PTR_s_rotations_01f3d200,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01f3d2c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d3c0,9,&DAT_014c9ae0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018f9900,1,
                   (hkClassMember *)&PTR_s_rotations_01f3d540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRagdollLimitsDataClass,"hkpRagdollLimitsData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01f31060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d620,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d700,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass
                   ,"hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01f310e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01f3d760,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01f3d840,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f31190 = hkHavok600b1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_018f9940,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01f31180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01f311c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f31258 = hkHavok600b1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_018f9980,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01f31220,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f31300,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01f313a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok600b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f31400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01f3d8c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",(hkClass *)hkHavok600b1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01f3d920,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01f31480,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f31500,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01f3d960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok600b1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_018f99c0,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01f3d9c0,0x13,&DAT_014c9b20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpEntityDeactivatorClass,"hkpEntityDeactivator",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpFakeRigidBodyDeactivatorClass,
                   "hkpFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok600b1Classes::hkpRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok600b1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRigidBodyDeactivatorClass,
                   "hkpRigidBodyDeactivator",
                   (hkClass *)hkHavok600b1Classes::hkpEntityDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DeactivatorType_018f9a00,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSpatialRigidBodyDeactivatorSampleClass,
                   "hkpSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01f315a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSpatialRigidBodyDeactivatorClass,
                   "hkpSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok600b1Classes::hkpRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01f3dcc0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f3ddf0 = hkHavok600b1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018f9a40,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01f3dde0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok600b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok600b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion",
                   (hkClass *)hkHavok600b1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok600b1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok600b1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok600b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStabilizedBoxMotionClass,
                   "hkpStabilizedBoxMotion",(hkClass *)hkHavok600b1Classes::hkpBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpStabilizedSphereMotionClass,
                   "hkpStabilizedSphereMotion",(hkClass *)hkHavok600b1Classes::hkpSphereMotionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok600b1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok600b1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f3dfa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok600b1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01f31600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok600b1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01f31640,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok600b1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01f3e000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleShapePhantomCollisionDetailClass,
                   "hkpSimpleShapePhantomCollisionDetail",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01f3e040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok600b1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01f316a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01f3e080,7,&DAT_014c9b80
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01f3e228 = hkHavok600b1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01f3e3b8 = hkHavok600b1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01f3e778 = hkHavok600b1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018f9a80,4,
                   (hkClassMember *)&PTR_s_gravity_01f3e1a0,0x2a,&DAT_014c9ba0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018f9b20,1,
                   (hkClassMember *)&PTR_s_world_01f3e840,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMemoryAvailable_01f316e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01f31720,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable",
                   (hkClass *)hkHavok600b1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01f31800,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01f31840,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01f31880,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01f31900,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01f31960,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f3e9a0 = hkHavok600b1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_018f9b60,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01f3e940,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok600b1Classes::hkpBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01f319a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok600b1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01f31a20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok600b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01f31ac0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpMouseSpringActionClass,"hkpMouseSpringAction",
                   (hkClass *)hkHavok600b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01f31b60,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok600b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01f31ca0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok600b1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01f31d40,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01f3e9c0,0x13,&DAT_014c9cc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01f3ecc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPairwiseCollisionFilterCollisionPairClass,
                   "hkpPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01f3ed00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPairwiseCollisionFilterClass,
                   "hkpPairwiseCollisionFilter",
                   (hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01f3ed60,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01f3eda0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01f3ee00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01f3ee80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01f3ef00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",(hkClass *)hkHavok600b1Classes::hkpCollisionFilterClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01f31e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok600b1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01f3ef40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01f3ef80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok600b1Classes::hkpSerializedTrack1nInfoClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_01f31ee0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01f3f0b8 = hkHavok600b1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_018f9ba0,1,
                   (hkClassMember *)&PTR_s_bodyA_01f3efe0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRigidBodyDisplayBindingClass,
                   "hkpRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01f3f220,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhysicsSystemDisplayBindingClass,
                   "hkpPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01f3f2a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01f3f300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01f3f360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01f31f40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01f3f3c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01f3f400,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01f3f460,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01f31f80,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01f3f4a0,0x13,&DAT_014c9d20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01f3f7a0,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok600b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01f3fa60,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01f32120,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass
                   ,"hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01f32200,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok600b1Classes::hkpVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01f3fe60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01f32280
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01f32320,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",(hkClass *)hkHavok600b1Classes::hkpVehicleEngineClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01f323c0,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass
                   ,"hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01f32560,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01f3fec0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01f32700,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01f3ff40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01f32880,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01f32900,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleSuspensionClass,"hkpVehicleSuspension",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01f3ff80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok600b1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01f32980,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01f3ffc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01f32a00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01f32b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01f40000,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01f40080,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleVelocityDamperClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01f32b80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",(hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01f32c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpRejectRayChassisListenerClass,
                   "hkpRejectRayChassisListener",
                   (hkClass *)hkHavok600b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01f32c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok600b1Classes::hkpVehicleRaycastWheelCollideClass,
                   "hkpVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok600b1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01f40100,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok600b1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hkAabbClass_019abca0,5,"Havok-6.0.0-b1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok600b1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


// _INIT_275  Linux 0xd78ea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_275(void)

{
  float local_3c [3];
  
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_0203ff00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0203fff0 = hkHavok700b1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_019275e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0203ffe0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02040190 = hkHavok700b1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnimationBindingClass,"hkaAnimationBinding",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_01927620,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_020400e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_020317e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_020401c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkaDeltaCompressedAnimationQuantizationFormatClass,
                   "hkaDeltaCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_02031840,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaDeltaCompressedAnimationClass,
                   "hkaDeltaCompressedAnimation",(hkClass *)hkHavok700b1Classes::hkaAnimationClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_02040220,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok700b1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_02031940,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02031af0 =
       hkHavok700b1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_02031b18 =
       hkHavok700b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_02031b40 =
       hkHavok700b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_02031b68 =
       hkHavok700b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_01927660,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_020319a0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_02031b80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",(hkClass *)hkHavok700b1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numFrames_02031be0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_02031e00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkaWaveletCompressedAnimationCompressionParamsClass,
                   "hkaWaveletCompressedAnimationCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quantizationBits_02031e40,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkaWaveletCompressedAnimationQuantizationFormatClass,
                   "hkaWaveletCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_02031fe0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaWaveletCompressedAnimationClass,
                   "hkaWaveletCompressedAnimation",(hkClass *)hkHavok700b1Classes::hkaAnimationClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_02040460,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_020320e0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_02040640,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_019276c0,1,
                   (hkClassMember *)&PTR_s_mapping_02040720,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_02032120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_020321a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02040888 = hkHavok700b1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_01927700,1,
                   (hkClassMember *)&PTR_s_skeletonA_02040760,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok700b1Classes::hkaAnimatedReferenceFrameClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_020322a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02032340,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_020408a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02032580,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_020408e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_020409c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02040a20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_020325e0,0xc,
                   &DAT_014d8f00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_02040b20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020328e8 = hkHavok700b1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01927740,1,
                   (hkClassMember *)&PTR_s_blendInTime_020327c0,8,&DAT_014d8f60,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02032910 = hkHavok700b1Classes::hkbRoleAttributeRoleEnum;
  _DAT_02032938 = hkHavok700b1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01927780,2,
                   (hkClassMember *)&PTR_DAT_02032900,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02040bd0 = hkHavok700b1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_019277e0,1,
                   (hkClassMember *)&PTR_s_variableMode_02040bc0,0x14,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBehaviorGraphDataClass,"hkbBehaviorGraphData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_02040ee0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_02032960,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok700b1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_02032a00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok700b1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_02032a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelUpMS_02041020,8,&DAT_014d8fa0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationSkeleton_02041160,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_02032a80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mirrorAxis_02032c00,2,&DAT_014d8fd0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02041310 = hkHavok700b1Classes::hkbRagdollControllerWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRagdollControllerClass,"hkbRagdollController",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_01927820,1,
                   (hkClassMember *)&PTR_s_ragdollBlendOutTime_02041260,0x1f,&DAT_014d9000,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok700b1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_02041740,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok700b1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_02032c60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_020417c0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_01927860,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_020419a0,2,&DAT_014d9080,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok700b1Classes::hkbEventClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_02032cb0 = hkHavok700b1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventInfoClass,"hkbEventInfo",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_019278a0,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_02032ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02032ce0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02032d20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_02032d60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbNamedEventPayloadClass,"hkbNamedEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02032da0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02032de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02032e20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok700b1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02032e60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventPayloadListClass,"hkbEventPayloadList",
                   (hkClass *)hkHavok700b1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_02041a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_02032ea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_019278e0,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_02041a40,0xd,&DAT_014d90a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok700b1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OperandType_014bde6c_7_01927920,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_02041c60,6,&DAT_014d90e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_02041d60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_02041e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02041ff8 = hkHavok700b1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_01927960,2,
                   (hkClassMember *)&PTR_s_animationName_02041e80,0x13,&DAT_014d9100,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_02042180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_02042200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02033078 = hkHavok700b1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_019279c0,1,
                   (hkClassMember *)&PTR_s_blendSpeed_02032f00,0xf,&DAT_014d9160,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbPositionRelativeSelectorGeneratorClass,
                   "hkbPositionRelativeSelectorGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredGenerators_02042260,0x18,
                   &DAT_014d91c0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRegisteredGeneratorClass,
                   "hkbRegisteredGenerator",(hkClass *)hkHavok700b1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_02042620,3,&DAT_014d92a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_02033160,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSplinePathGeneratorClass,
                   "hkbSplinePathGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredGenerators_020426a0,0x1a,&DAT_014d92e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok700b1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_020331a0,2,&DAT_014d9388,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_02042ac0,0xc,&DAT_014d93a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_02033200,2,
                   &DAT_014d93d4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_02042ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translationOut_02033260,9,&DAT_014d93e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pointIn_020333e0,
                   0xb,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_020335a0,3,&DAT_014d9480
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_02033620,7,&DAT_014d94c0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02033740,0xd,&DAT_014d9540,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_02033960,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_closeToGroundEvent_02042ce0,8,&DAT_014d95e0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_02033a88 = hkHavok700b1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01927a00,1,
                   (hkClassMember *)&PTR_s_expression_02033a00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressionsData_02042e20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressions_02042e60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02042fe0 = hkHavok700b1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_01927a40,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_02042ee0,0xc,&DAT_014d9620,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",(hkClass *)hkHavok700b1Classes::hkbModifierWrapperClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_activateEventId_014561da_2_02033aa0,4,&DAT_014d9680,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02043120 = hkHavok700b1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_01927a80,
                   1,(hkClassMember *)&PTR_s_upperBound_020430c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventData_02043160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_020431a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_02043220,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_02043260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_02033b40,10,&DAT_014d96a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_020432a0,0x11,&DAT_014d9700,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_02033ce0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02043728 = hkHavok700b1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_01927ac0,1,(hkClassMember *)&PTR_s_gains_02043560
                   ,0x11,&DAT_014d97c0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_handleOut_02043820
                   ,4,&DAT_014d9810,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_02033d40,7,&DAT_014d9840,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandIkControlDataClass,"hkbHandIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPosition_02033e60,7,&DAT_014d9880,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_020438c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_02043940,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_02033f80,0xe,&DAT_014d98e0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_020439b8 = hkHavok700b1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_02043980,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok700b1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_02043a00,
                   0xb,&DAT_014d9980,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jigglerGroups_02043bc0,3,
                   &DAT_014d99d0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_02043c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_newTargetGain_020341c0,0x11,
                   &DAT_014d99e0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_02034480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_020344c0,2,&DAT_014d9a80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbProxyModifierProxyInfoClass,
                   "hkbProxyModifierProxyInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_dynamicFriction_02034520,0xe,&DAT_014d9aa0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02043ec0 = hkHavok700b1Classes::hkbProxyModifierPhantomTypeEnum;
  _DAT_02043ee8 = hkHavok700b1Classes::hkbProxyModifierLinearVelocityModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbProxyModifierClass,"hkbProxyModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PhantomType_0145e08f_3_01927b00,2,
                   (hkClassMember *)&PTR_s_proxyInfo_02043c80,0x1d,&DAT_014d9b20,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_02034760,4,&DAT_014d9bd0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_02034800,4,
                   &DAT_014d9c00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_02044120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_020348a0,5,&DAT_014d9c40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02044258 = hkHavok700b1Classes::hkbRagdollControllerWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_02044180,7,&DAT_014d9c80
                   ,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_02044490 = hkHavok700b1Classes::hkbRagdollControllerWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRagdollModifierClass,"hkbRagdollModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poweredControlData_020442a0,0xd,
                   &DAT_014d9cc0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_020444c0,2,&DAT_014d9d04,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_02044520,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_02034980,4,&DAT_014d9d20,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_020445b0 = hkHavok700b1Classes::hkbSceneModifierListSceneModifierEntrySceneModifierEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSceneModifierListSceneModifierEntryClass,
                   "hkbSceneModifierListSceneModifierEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SceneModifier_01457cb5_4_01927b60,1,
                   (hkClassMember *)&PTR_s_sceneModifier_020445a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSceneModifierListClass,"hkbSceneModifierList",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sceneModifierEntries_02044600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_02044640,4,&DAT_014d9d50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020448f8 = hkHavok700b1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_01927ba0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_020446e0,0x13,&DAT_014d9d80,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_020449e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_02034a20,8,&DAT_014d9e00,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02034b70 = hkHavok700b1Classes::hkbTwistModifierSetAngleMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_01927be0,1,
                   (hkClassMember *)&PTR_s_setAngleMethod_02034b60,6,&DAT_014d9e40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_02044a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_02044aa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok700b1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01927c20,2,
                   (hkClassMember *)&PTR_s_userData_02034c60,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_02044ae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_02034d00,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_02044b60,0xb,
                   &DAT_014d9e80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_02034e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_02044d20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok700b1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_02044d80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_02034e80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok700b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_02044de0,3,
                   &DAT_014d9ec0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_02034ee0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok700b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_02044e60,3,
                   &DAT_014d9ed0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_02034f40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok700b1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_02044ee0,3,
                   &DAT_014d9ee0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_02034fa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020450d8 = hkHavok700b1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_01927c80,2,
                   (hkClassMember *)&PTR_s_triggerInterval_02044f60,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_02045100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok700b1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_02045140
                   ,9,&DAT_014d9f00,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_02035040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02045460 = hkHavok700b1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_020454d8 = hkHavok700b1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_01927ce0,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_020452c0,0x1e,
                   &DAT_014d9f40,(hkCustomAttributes *)0x0,0,1);
  _DAT_020350b0 = hkHavok700b1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_020350d8 = hkHavok700b1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_01927d40,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_020350a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02035160 = hkHavok700b1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_02035188 = hkHavok700b1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_020351b0 = hkHavok700b1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok700b1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_01927da0,2,
                   (hkClassMember *)&PTR_s_duration_02035100,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok700b1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorOutput_020352a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok700b1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_01927e00,2,
                   (hkClassMember *)&PTR_s_transitionGenerator_02045780,0xc,&DAT_014d9fe0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_01927e60,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_020353d8 = hkHavok700b1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_02035400 = hkHavok700b1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_01927ea0,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_020353a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02045960,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDefaultMessageLogClass,"hkbDefaultMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_020459e0,4,
                   &DAT_014da020,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbMessageLogClass,"hkbMessageLog",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_02035420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02035580 = hkHavok700b1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_01927f00,2,
                   (hkClassMember *)&PTR_s_memberPath_02035480,9,&DAT_014da040,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_02045a80
                   ,2,&DAT_014da068,(hkCustomAttributes *)0x0,0,2);
  _DAT_02045b18 = hkHavok700b1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_01927f60,1,
                   (hkClassMember *)&PTR_DAT_02045ae0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_02035600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbVariableValueSetClass,"hkbVariableValueSet",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_02045b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbSimpleCharacterClass,"hkbSimpleCharacter",
                   (hkClass *)hkHavok700b1Classes::hkbCharacterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_02045bc0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterDataFilename_02035640,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_02045d60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02035820 = hkHavok700b1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_01927fa0,1,
                   (hkClassMember *)&PTR_s_variableName_02035720,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_02045e40,0x18,
                   &DAT_014da080,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animatedSkeleton_020358a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020463a0 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020463c8 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020463f0 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046418 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046440 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046468 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046490 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020464b8 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020464e0 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02046508 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02046530 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02046558 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_02046200,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02046838 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046860 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046888 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020468b0 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020468d8 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046900 = hkHavok700b1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02046928 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02046950 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02046978 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020469a0 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020469c8 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020469f0 = hkHavok700b1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbReferencePoseGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Modes_01927fe0,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_02046620,0x2b,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02046ce0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok700b1Classes::hkbGeneratorOutputListenerClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storedPoses_02046d80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_02046e00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_02046e80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok700b1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_02046f00,7,&DAT_014da100,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok700b1Classes::hkbRadialSelectorGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_02047020,3,&DAT_014da130,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020358f0 = hkHavok700b1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_02035918 = hkHavok700b1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbAlignBoneModifierClass,"hkbAlignBoneModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignModeABAM_01928040,2,
                   (hkClassMember *)&PTR_s_alignMode_020358e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBalanceControllerModifierClass,
                   "hkbBalanceControllerModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_proportionalGain_020470a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_02035aa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_02047220,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_020473e0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbBallModifierClass,"hkbBallModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_02035b00,3,
                   &DAT_014da140,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_animShoulderIndex_02035b80,3,&DAT_014da160,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCatchFallModifierClass,"hkbCatchFallModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_019280a0,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_02047600,0x1f,&DAT_014da180,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventToSend_01451491_3_02047ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_02035c00,3
                   ,&DAT_014da260,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_02035c80,4,
                   &DAT_014da280,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbReachModifierHandClass,"hkbReachModifierHand",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_02035d20,5,&DAT_014da2c0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02047c88 = hkHavok700b1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_019280e0,1,(hkClassMember *)&PTR_s_hands_02047b60
                   ,0xd,&DAT_014da300,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_02047d80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02047f10 = hkHavok700b1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_02047f38 = hkHavok700b1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_02047f60 = hkHavok700b1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_PivotPlacement_01928120,2,
                   (hkClassMember *)&PTR_s_targetIn_02047e60,10,&DAT_014da360,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_02035e00,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_02048000,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02048290 = hkHavok700b1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok700b1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_01928180,2,
                   (hkClassMember *)&PTR_s_targetIn_020480a0,0x1d,&DAT_014da3a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_02035fa0,2,
                   &DAT_014da480,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_019281e0,1,
                   (hkClassMember *)&PTR_s_leftHand_02048540,0x13,&DAT_014da4a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_02036000,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_02048878 = hkHavok700b1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_02048990 = hkHavok700b1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_020489b8 = hkHavok700b1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_02048b20 = hkHavok700b1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok700b1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01928220,4,
                   (hkClassMember *)&PTR_s_targetOut_02048840,0x22,&DAT_014da520,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok700b1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_02036100,5,&DAT_014da600,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020361e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02036260,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020362e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02036360,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_02048da0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclTransformSetSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02048f20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimpleWindActionClass,"hclSimpleWindAction",
                   (hkClass *)hkHavok700b1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_02036460,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBufferDefinitionClass,"hclBufferDefinition",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02036580,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok700b1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storeNormals_02036660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok700b1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shadowPositions_020366e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok700b1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_020367c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02048fa0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020490c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_020368a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok700b1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_020368e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok700b1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_020369c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclCylinderShapeClass,"hclCylinderShape",
                   (hkClass *)hkHavok700b1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_02036ae0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok700b1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_02036be0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok700b1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_020491e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_019282c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02036c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02036c80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",(hkClass *)hkHavok700b1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_02049220,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_02036d80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_02049260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclHingeConstraintSetHingeClass,
                   "hclHingeConstraintSetHinge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02036e20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclHingeConstraintSetClass,
                   "hclHingeConstraintSet",(hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hinges_020492c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclLocalRangeConstraintSetLocalConstraintClass,
                   "hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02036f40,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_01928300,1,
                   (hkClassMember *)&PTR_s_localConstraints_02049300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02037020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_02049360,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_020370c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_020493a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02037160,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_020493e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_02037240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_020372c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVolumeConstraintClass,"hclVolumeConstraint",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_020494e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_02049540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037340,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_020373a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendEntries_020495a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_02049640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_020496c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_02037400,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02037500 = hkHavok700b1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRuntimeConversionInfoElementConversionClass,
                   "hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_020374a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_01928340,1,
                   (hkClassMember *)&PTR_s_slotConversions_02049740,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_02037520,4,
                   &DAT_014da620,(hkCustomAttributes *)0x0,0,0);
  _DAT_02049908 = hkHavok700b1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01928380,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_020497e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_020375c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_019283c0,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_02049960,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRecalculateAllNormalsOperatorClass,
                   "hclRecalculateAllNormalsOperator",
                   (hkClass *)hkHavok700b1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02037620,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRecalculateSomeNormalsOperatorClass,
                   "hclRecalculateSomeNormalsOperator",
                   (hkClass *)hkHavok700b1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02037660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimulateOperatorClass,"hclSimulateOperator",
                   (hkClass *)hkHavok700b1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_020376e0,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_02037780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok700b1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinPositions_020499e0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_020377e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexInputFromVertexOutput_020378e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_02037980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",(hkClass *)hkHavok700b1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexPairs_02049bc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothDataSimulationInfoClass,
                   "hclSimClothDataSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_020379e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_02037a80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothDataCollisionPairClass,
                   "hclSimClothDataCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02037b20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_02049c60,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037b80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_02037be0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02049e20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037c60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBufferSetupObjectClass,"hclBufferSetupObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_02049f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02049f60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204a050 = hkHavok700b1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01928400,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0204a040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_0204a0c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothSetupObjectClass,"hclClothSetupObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204a120,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a220,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_0204a340,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_0204a420,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_0204a500,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a640,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclHingeSetupObjectClass,"hclHingeSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a740,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a820,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a940,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204a9e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204ab00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204ac80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_clothSetupDatas_0204ad80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204ae00,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204aff8 = hkHavok700b1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204af20,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b0e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclRecalculateNormalsSetupObjectClass,
                   "hclRecalculateNormalsSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b160,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b1e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b2e0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b420,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204b4f8 = hkHavok700b1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Direction_01459927_4_01928440,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204b4c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetupMeshMode_01928480,3,(hkClassMember *)0x0,0,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_02037ce0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok700b1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b600,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok700b1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0204b680,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_0204b7a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok700b1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_0204b820,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_0204b940,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02037d58 = hkHavok700b1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037d20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02037db8 = hkHavok700b1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037d80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037de0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204bae8 = hkHavok700b1Classes::hclSetupMeshSetupMeshModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh",
                   (hkClass *)hkHavok700b1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204b9c0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hclStorageSetupMeshSectionSectionVertexSelectionChannelClass
                   ,"hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok700b1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_02037e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok700b1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_02037e80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_02037ec0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_02037f00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_0204bb40,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_0204bcc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204bd20,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204bfe0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok700b1Classes::hclTransformSetSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02037f60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_02037fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038070 = hkHavok700b1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_01928500,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02038060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020380d0 = hkHavok700b1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVertexFloatInputClass,"hclVertexFloatInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VertexFloatType_01928540
                   ,1,(hkClassMember *)&PTR_s_type_01426c92_7_020380c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038150 = hkHavok700b1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_01928580,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02038140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_020381a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_019285c0,2,
                   (hkClassMember *)&PTR_s_threadId_02038200,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_02038280,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_02038360,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_0204c040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038448 = hkHavok700b1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_01928620,1,
                   (hkClassMember *)&PTR_s_heading_020383c0,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_02038578 = hkHavok700b1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_02038540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_0204c080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok700b1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_020385a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204c230 = hkHavok700b1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_01928660,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204c0e0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_02038600,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204c308 = hkHavok700b1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_019286c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204c280,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204c3a8 = hkHavok700b1Classes::hkClassMemberTypeEnum;
  _DAT_0204c3d0 = hkHavok700b1Classes::hkClassMemberTypeEnum;
  _DAT_0204c420 = hkHavok700b1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_01928700,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204c320,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02038660,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_0204c4a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkRangeRealAttributeClass,"hkRangeRealAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_020386c0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_02038760,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_02038838 = hkHavok700b1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkUiAttributeClass,"hkUiAttribute",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_01928780,1,
                   (hkClassMember *)&PTR_s_visible_02038800,8,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,2);
  _DAT_020389a0 = hkHavok700b1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_019287c0,1,
                   (hkClassMember *)&PTR_s_visible_02038940,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_020389d0 = hkHavok700b1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_01928800,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020389c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038a10 = hkHavok700b1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01928840,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02038a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038a50 = hkHavok700b1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkSemanticsAttributeClass,"hkSemanticsAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_01928880,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02038a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_02038a80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02038ad0 = hkHavok700b1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkArrayTypeAttributeClass,"hkArrayTypeAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ArrayType_019288c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02038ac0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_02038b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_02038b40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_01928900,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_02038b80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkGeometryClass,"hkGeometry",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_0204c4e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_02038c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkAabbUint32Class,"hkAabbUint32",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_02038c80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02038d80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok700b1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_0204c540,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02038dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_02038e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_01928940,1,
                   (hkClassMember *)&PTR_s_userData_02038e60,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_0204c620,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0204c7b0 = hkHavok700b1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_0204c878 = hkHavok700b1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMeshSectionClass,"hkMeshSection",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeshSectionIndexType_01928980,2,
                   (hkClassMember *)&PTR_s_primitiveType_0204c7a0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0204c9a0 = hkHavok700b1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_0204c9f0 = hkHavok700b1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_0204c940,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_019289e0,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01928a20,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_0204ca80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_02038f40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_020390f8 = hkHavok700b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_020390c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02039158 = hkHavok700b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_02039120,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_02039180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_020391f8 = hkHavok700b1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_020391c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01928a80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204cb20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204cb80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_0204cbe0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_02039220,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_02039280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_0204cc20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok700b1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0204cc60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_020392e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_02039340,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_020393a0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020394c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_0204cca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_02039520,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok700b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204cce0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02039590 = hkHavok700b1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_01928ac0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02039580,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0204ce38 = hkHavok700b1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_0204ce00,3,&DAT_014da640,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok700b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_01928b00,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0204ce80,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02039698 = hkHavok700b1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_01928b40,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02039660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02039718 = hkHavok700b1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_01928b80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020396e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMaterialShaderSetClass,"hkxMaterialShaderSet",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shaders_014249c8_5_0204cfc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_020397e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_02039860,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02039910 = hkHavok700b1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01928bc0,1,
                   (hkClassMember *)&PTR_s_indexType_02039900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok700b1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020399e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_0204d000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_0204d060,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_02039a40,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0204d100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02039c38 = hkHavok700b1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_02039c60 = hkHavok700b1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_02039c00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexDescriptionClass,"hkxVertexDescription",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DataType_01928c00,2,
                   (hkClassMember *)&PTR_s_decls_0204d160,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_selectedEdges_02039ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_02039ce0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02039d58 = hkHavok700b1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_01928c60,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_02039d20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_perVertexInts_02039d80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_02039dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_02039e00
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_0204d1a0,0xd,&DAT_014da660,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet",
                   (hkClass *)hkHavok700b1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_0204d3c0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_0204d420,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_02039e40,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_0203a000,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01928ca0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok700b1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkResourceContainerClass,"hkResourceContainer",
                   (hkClass *)hkHavok700b1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_0203a180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok700b1Classes::hkResourceHandleClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_0204d4c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok700b1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204d540,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0204d5e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_0204d660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_01928ce0,3,
                   (hkClassMember *)&PTR_s_inheritanceType_0203a1e0,3,&DAT_014da6d0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_0204d6a0,3,
                   &DAT_014da6e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok700b1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSlope_0203a260,
                   1,&DAT_014da6f0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204d780 = hkHavok700b1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_01928d60,1,
                   (hkClassMember *)&PTR_s_upDir_0204d720,0xb,&DAT_014da700,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_explosionCenter_0203a2a0,5,&DAT_014da760,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_0203a380,5,&DAT_014da7a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Result_0145c39a_4_01928da0,1,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_0203a460,5,&DAT_014da7c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_0203a540,2,&DAT_014da7e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRelativeArea_0203a5a0,1,&LAB_014da7ec,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_setCollisionFilter_0203a5e0,5,&DAT_014da800,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok700b1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_0203a6c0,1,&DAT_014da818,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok700b1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_0203a700,9,
                   &DAT_014da820,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok700b1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_0203a880,4,&DAT_014da860
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_0204d8e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_0203a920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_0204d940,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_01928de0,1,
                   (hkClassMember *)&PTR_s_vertexIndices_0203a960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_0203a9c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_01928e20,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_0204da20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdPropertiesClass,"hkdProperties",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_0204db00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentName_0204db40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_0203aa40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok700b1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01928e60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0204dc20,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0203aac0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_0204de40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0204df98 = hkHavok700b1Classes::hkdShapeConnectivityEnum;
  _DAT_0204dfc0 = hkHavok700b1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_0204dfe8 = hkHavok700b1Classes::hkdShapeIntegrityTypeEnum;
  _DAT_0204e010 = hkHavok700b1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01928ea0,4,(hkClassMember *)&PTR_s_type_01426c92_7_0204df60,
                   0x18,&DAT_014da880,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_0203ab00,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdShapeInstanceInfoClass,"hkdShapeInstanceInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_0204e320,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204e448 = hkHavok700b1Classes::hkdShapeConnectivityEnum;
  _DAT_0204e560 = hkHavok700b1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_0204e588 = hkHavok700b1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_0204e5b0 = hkHavok700b1Classes::hkdShapeIntegrityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01928f40,4,
                   (hkClassMember *)&PTR_s_parentName_0204e3c0,0xf,&DAT_014da900,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok700b1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_01928fe0,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_0204e620,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok700b1Classes::hkdCompoundBreakableShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origChildTransforms_0203ab80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdControllerSmallArraySerializeOverrideTypeClass
                   ,"hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0203abe0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControllerType_01929020,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0204e6a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",(hkClass *)hkHavok700b1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxRecursionLevels_0203ac60,2,&DAT_014da948,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203ade8 = hkHavok700b1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok700b1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_019290a0,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_0203acc0,9,&DAT_014da960,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_0203ae40,8,&DAT_014da9a0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0204e7a8 = hkHavok700b1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",(hkClass *)hkHavok700b1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintRemovedReason_019290e0,1,
                   (hkClassMember *)&PTR_s_activationStrength_0204e720,5,&DAT_014da9e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok700b1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_0203af80,7,
                   &DAT_014daa00,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204e8b0 = hkHavok700b1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01929120,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_0204e800,7,&DAT_014daa40,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_0204e920,3,
                   &DAT_014daa70,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204e9d8 = hkHavok700b1Classes::hkdDebrisFractureInsertTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_019291a0,1,
                   (hkClassMember *)&PTR_s_templateDebris_0204e9a0,5,&DAT_014daa80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDecomposeFractureClass,"hkdDecomposeFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splittingGeometry_0204ea80,3,
                   &DAT_014daaa0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_0204eb00,6,
                   &DAT_014daac0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok700b1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_randomSeed_0204ec00,8,&DAT_014dab20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204edf0 = hkHavok700b1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_019291e0,1,
                   (hkClassMember *)&PTR_s_splitGeometry_0204ed40,6,&DAT_014dab60,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0204eea0 = hkHavok700b1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok700b1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_01929220,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_0204ee40,3,&DAT_014daba0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_0204eec0,6,
                   &DAT_014dabc0,(hkCustomAttributes *)0x0,0,2);
  _DAT_0204f020 = hkHavok700b1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_01929260,1,
                   (hkClassMember *)&PTR_s_splitGeom_0204efc0,0xc,&DAT_014dabe0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok700b1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_0204f1a0,3,&DAT_014dac50,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyId_0203b0a0
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok700b1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0203b180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok700b1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_0203b1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok700b1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapeIndices_0203b220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_0203b280,0x14,&DAT_014dac60,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok700b1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_0203b5a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok700b1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_0203b5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok700b1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_0203b620,5,
                   &DAT_014dad60,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok700b1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_0204f220,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok700b1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_0203b700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_0204f260,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_0203b740,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok700b1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_019292a0,1,
                   (hkClassMember *)&PTR_s_ownerOffset_0204f300,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok700b1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_0203b8e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0203b9b8 = hkHavok700b1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_019292e0,1,
                   (hkClassMember *)&PTR_s_prepad_0203b980,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexListFilterClass,"hkpConvexListFilter",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_01929320,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok700b1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_0203ba00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",(hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_0204f400,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",(hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_0203ba80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",(hkClass *)hkHavok700b1Classes::hkpShapeContainerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_0204f440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203bb18 = hkHavok700b1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_01929360,1,
                   (hkClassMember *)&PTR_s_disableWelding_0203bae0,2,&DAT_014dad88,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_0203bb40,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_0203bc80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_0203bd60,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  _DAT_0204f558 = hkHavok700b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_0204f580 = hkHavok700b1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",(hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MaterialType_019293a0,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_0204f480,0x16,&DAT_014dada0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_0203be70 = hkHavok700b1Classes::hkpExtendedMeshShapeSubpartTypeEnum;
  _DAT_0203be98 = hkHavok700b1Classes::hkpExtendedMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_0203be60,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203c0c8 = hkHavok700b1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_0203bfa0,0xb,&DAT_014dae00,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_0204f800,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0204faa0 = hkHavok700b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeClass,"hkpExtendedMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_019293e0,3,
                   (hkClassMember *)&PTR_s_embeddedTrianglesSubpart_0204f900,0xf,&DAT_02031120,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_0204fb60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01929460,1,
                   (hkClassMember *)&PTR_s_childInfo_0204fc00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_0203c160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpNamedMeshMaterialClass,"hkpNamedMeshMaterial",
                   (hkClass *)hkHavok700b1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0203c1a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_0203c1e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0204fdb0 = hkHavok700b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0204fd00,5,
                   &DAT_014dae30,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok700b1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_0203c280,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0204fde0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapes_0204ff20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_0204ffc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203c310 = hkHavok700b1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_019294a0,1,
                   (hkClassMember *)&PTR_s_bvTreeType_0203c300,1,&DAT_014dae48,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok700b1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_02050020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok700b1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_020500c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_0203c340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok700b1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_019294e0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_0203c3a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",(hkClass *)hkHavok700b1Classes::hkpConvexShapeClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_02050120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_0203c3e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_01929520,1,
                   (hkClassMember *)&PTR_s_vertexA_0203c420,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_0203c480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_0203c4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_0203c500,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexVerticesShapeFourVectorsClass,
                   "hkpConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_0203c560,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_02050180,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01929560,1,
                   (hkClassMember *)&PTR_s_cylRadius_0203c5e0,6,&DAT_014dae50,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_0203c6e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203c758 = hkHavok700b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_0203c720,7,&DAT_014dae80
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",(hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_020502a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0203c8f0 = hkHavok700b1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_0203c918 = hkHavok700b1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_0203c840,0xf,&DAT_014daea0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020503d0 = hkHavok700b1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_019295a0,2,
                   (hkClassMember *)&PTR_s_scaling_02050320,7,&DAT_014daee0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape",
                   (hkClass *)hkHavok700b1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_0203caa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0203cb00,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape",
                   (hkClass *)hkHavok700b1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_02050440,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok700b1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_0203cc00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok700b1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_0203cca0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203cdd0 = hkHavok700b1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok700b1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01929600,1,
                   (hkClassMember *)&PTR_DAT_0203cd20,9,&DAT_014daf00,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok700b1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_0203cea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok700b1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_02050480,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok700b1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_02050520,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_02050600,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok700b1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_02050660,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_0203cf00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02050740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok700b1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok700b1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_020507a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_02050840,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_01929640,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203cf70 = hkHavok700b1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_019296c0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0203cf60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",(hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_02050940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_020509a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_020509e0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  local_3c[0] = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)&DAT_0203117c,local_3c);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodiesToNotify_0203cfa0,3,
                   &DAT_02031170,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_0203d020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_0203d060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_0203d0c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_0203d120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_0203d180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinConstraintAtomClass,"hkpLinConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_0203d1c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",(hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_0203d200,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_0203d280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",(hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_0203d300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAngConstraintAtomClass,"hkpAngConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_0203d340,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0203d3a0,5,&DAT_014daf30,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0203d480,6,&DAT_014daf50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203d608 = hkHavok700b1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01929720,1,
                   (hkClassMember *)&PTR_s_isEnabled_0203d580,8,&DAT_014daf80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0203d6c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_02050b20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_02050c40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0203d760,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_02050d20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",(hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_0203d7e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_02050e20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0203d880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_0203d8e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass
                   ,"hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_displacementA_0203d940,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_0203d9a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok700b1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_0203d9e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_0203da60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok700b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_02050ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok700b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_02050f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok700b1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_02050f60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203db10 = hkHavok700b1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_01929760,1,
                   (hkClassMember *)&PTR_s_responseType_0203db00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_0203db80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_02050fa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_019297a0,1,
                   (hkClassMember *)&PTR_s_userData_0203dbc0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass,
                   "hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_0203dc00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_020510d0 = hkHavok700b1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_02051120 = hkHavok700b1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintPriority_019297e0,5,
                   (hkClassMember *)&PTR_s_owner_02051020,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_02051200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019298c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_020512a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051320,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01929900,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_02051360,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok700b1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_0203dc80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_02051528 = hkHavok700b1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01929940,1,
                   (hkClassMember *)&PTR_s_atoms_020514a0,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_02051580,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_020515e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01929980,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_02051620,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019299c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_02051780,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_01929a00,1,
                   (hkClassMember *)&PTR_s_atoms_020518a0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_020518e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01929a40,1,
                   (hkClassMember *)&PTR_s_suspensionBase_02051980,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051aa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_02051b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051b80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051bc0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_02051ce0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",(hkClass *)hkHavok700b1Classes::hkpActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_02051d40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_0203dd60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051d80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01929a80,1,
                   (hkClassMember *)&PTR_s_rotations_02051e80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02051f00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_02051f40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02052040,9,&DAT_014dafc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01929ac0,1,
                   (hkClassMember *)&PTR_s_rotations_020521c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRagdollLimitsDataClass,"hkpRagdollLimitsData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02052260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_0203ddc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_020522a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_02052380,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass
                   ,"hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_0203de40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_020523e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_020524c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203def0 = hkHavok700b1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_01929b00,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0203dee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_0203df20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0203dfb8 = hkHavok700b1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01929b40,1,
                   (hkClassMember *)&PTR_s_callbackFunc_0203df80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0203e060,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_0203e100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok700b1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0203e160,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_02052540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",(hkClass *)hkHavok700b1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_020525a0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0203e1e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0203e260,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_020525e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok700b1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01929b80,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_02052640,0x15,&DAT_014db000,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok700b1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_020529b0 = hkHavok700b1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_01929bc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020529a0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok700b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok700b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion",
                   (hkClass *)hkHavok700b1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok700b1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok700b1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok700b1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok700b1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok700b1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02052b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok700b1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_0203e300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok700b1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_0203e360,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok700b1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_02052c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)&DAT_0484aae0,"hkpSimpleShapePhantomCollisionDetail",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collidable_019b6580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,1,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok700b1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_0203e3c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_02052c40,7,&DAT_014db060
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_02052de8 = hkHavok700b1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_02052eb0 = hkHavok700b1Classes::hkpWorldCinfoTreeUpdateTypeEnum;
  _DAT_02053040 = hkHavok700b1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_02053478 = hkHavok700b1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_01929c00,5,
                   (hkClassMember *)&PTR_s_gravity_02052d60,0x33,&DAT_014db080,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_01929ce0,2,(hkClassMember *)&PTR_s_world_02053560,
                   8,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok700b1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_0203e420,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_0203e460,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable",
                   (hkClass *)hkHavok700b1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_0203e540,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_0203e580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_0203e5c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_0203e640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_0203e6a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02053700 = hkHavok700b1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_01929d40,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_020536a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok700b1Classes::hkpBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_0203e6e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok700b1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_0203e760,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok700b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_0203e800,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMouseSpringActionClass,"hkpMouseSpringAction",
                   (hkClass *)hkHavok700b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_0203e8a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok700b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_0203e9e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok700b1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_0203ea80,8,&DAT_014db1e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_02053720,0x13,&DAT_014db220,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_02053a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_02053a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_02053ac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_02053b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_02053bc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",(hkClass *)hkHavok700b1Classes::hkpCollisionFilterClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_0203ebc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMassPropertiesClass,"hkpMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_0203ec20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok700b1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_02053c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_02053c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok700b1Classes::hkpSerializedTrack1nInfoClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_0203ecc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02053d78 = hkHavok700b1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01929d80,1,
                   (hkClassMember *)&PTR_s_bodyA_02053ca0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_02053ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_02053f60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_02053fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_02054020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_0203ed20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_02054080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020540c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_02054120,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok700b1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_0203ed60,7,
                   &DAT_014db280,(hkCustomAttributes *)0x0,0,0);
  _DAT_0203eee0 = hkHavok700b1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01929dc0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0203ee80,4,&DAT_01929e20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok700b1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_0203ef20,8,
                   &DAT_014db2c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok700b1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_0203f060,1,
                   &DAT_014db320,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok700b1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_0203f0a0,6,
                   &DAT_014db340,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_0203f1a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_02054160,0x13,&DAT_014db360,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_02054460,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok700b1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02054720,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_0203f340,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass
                   ,"hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_0203f420,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok700b1Classes::hkpVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_02054b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_0203f4a0
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_0203f540,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",(hkClass *)hkHavok700b1Classes::hkpVehicleEngineClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_0203f5e0,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass
                   ,"hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_0203f780,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_02054b80,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_0203f920,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_02054c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_0203faa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_02054c40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_0203fae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_0203fb60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleSuspensionClass,"hkpVehicleSuspension",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_02054c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok700b1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_0203fbe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_02054cc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_0203fc60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_0203fd80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_02054d00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_02054d80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleVelocityDamperClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_0203fde0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",(hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WheelCollideType_01929e40,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_0203fe60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_02054e00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_02054ea0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok700b1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_02054f80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok700b1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok700b1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_0203fec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok700b1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_019b65c0,6,"Havok-7.0.0-b1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok700b1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


// _INIT_272  Linux 0xd3eb30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_272(void)

{
  float local_3c [3];
  
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01fd0a00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd0af0 = hkHavok650r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_01912b40,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fd0ae0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd0c90 = hkHavok650r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_01912b80,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01fd0be0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01fc0660,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_01fd0cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkaDeltaCompressedAnimationQuantizationFormatClass,
                   "hkaDeltaCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01fc06c0,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaDeltaCompressedAnimationClass,
                   "hkaDeltaCompressedAnimation",(hkClass *)hkHavok650r1Classes::hkaAnimationClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_01fd0d20,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok650r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01fc07c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fc0970 =
       hkHavok650r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_01fc0998 =
       hkHavok650r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_01fc09c0 =
       hkHavok650r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_01fc09e8 =
       hkHavok650r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_01912bc0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_01fc0820,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_01fc0a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",(hkClass *)hkHavok650r1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numFrames_01fc0a60,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimationPreviewColorClass,
                   "hkaAnimationPreviewColor",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_color_014234af_0xd_01fc0c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_01fd0f60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkaWaveletCompressedAnimationCompressionParamsClass,
                   "hkaWaveletCompressedAnimationCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quantizationBits_01fc0cc0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkaWaveletCompressedAnimationQuantizationFormatClass,
                   "hkaWaveletCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01fc0e60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaWaveletCompressedAnimationClass,
                   "hkaWaveletCompressedAnimation",(hkClass *)hkHavok650r1Classes::hkaAnimationClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_01fd0fa0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01fc0f60,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01fd1180,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_01912c20,1,
                   (hkClassMember *)&PTR_s_mapping_01fd1260,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01fc0fa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01fc1020,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01fd12a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok650r1Classes::hkaAnimatedReferenceFrameClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01fc1120,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc11c0,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_01fd13a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc1400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01fc1460,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_01fd13e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaSkeletonClass,"hkaSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fd1440,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01fc1540,0xc,
                   &DAT_014d1c00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01fd1540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc1848 = hkHavok650r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01912c60,1,
                   (hkClassMember *)&PTR_s_blendInTime_01fc1720,8,&DAT_014d1c60,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01fc1870 = hkHavok650r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_01fc1898 = hkHavok650r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01912ca0,2,
                   (hkClassMember *)&PTR_DAT_01fc1860,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd15f0 = hkHavok650r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_01912d00,1,
                   (hkClassMember *)&PTR_s_variableMode_01fd15e0,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBehaviorGraphDataClass,"hkbBehaviorGraphData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_01fd18a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01fc18c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok650r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01fc1960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok650r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_01fc19a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_01912d40,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01fc19e0,0xe,&DAT_014d1ca0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationBoneInfo_01fd19a0,10,
                   &DAT_014d1ce0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationSkeleton_01fd1b40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_01fc1c20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mirrorAxis_01fc1d60,2,&DAT_014d1d10,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok650r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_01fd1c40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok650r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_01fc1dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01fd1cc0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_01912d80,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01fd1e40,2,&DAT_014d1d28,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok650r1Classes::hkbEventClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fc1e10 = hkHavok650r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventInfoClass,"hkbEventInfo",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01912dc0,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01fc1e00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fc1e40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fc1e80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01fc1ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbNamedEventPayloadClass,"hkbNamedEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc1f00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fc1f40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fc1f80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok650r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fc1fc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList",
                   (hkClass *)hkHavok650r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_01fd1ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fc20d8 = hkHavok650r1Classes::hkbGeneratorOutputTrackTypesEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputTrackHeaderClass,
                   "hkbGeneratorOutputTrackHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numData_014c514f_1_01fc2000,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputTrackMasterHeaderClass,
                   "hkbGeneratorOutputTrackMasterHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numBytes_01fc2100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputTracksClass,
                   "hkbGeneratorOutputTracks",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_masterHeader_01fd1ee0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputConstTrackClass,
                   "hkbGeneratorOutputConstTrack",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_header_01427140_0xe_01fd1f40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputTrackClass,
                   "hkbGeneratorOutputTrack",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorOutputConstTrackClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputClass,"hkbGeneratorOutput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StandardTracks_014bedb4_0xf_01912e00,2,
                   (hkClassMember *)&PTR_s_skeleton_01fd1fa0,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_01fc2180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_01912e60,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01fd2020,0xb,&DAT_014d1d40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd2290 = hkHavok650r1Classes::hkbBlenderGeneratorChildOperandTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok650r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OperandType_014bde6c_7_01912ea0,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01fd21e0,7,&DAT_014d1d80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01fd2300,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_01fd23e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd2598 = hkHavok650r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_01912ee0,2,
                   (hkClassMember *)&PTR_s_animationName_01fd2420,0x13,&DAT_014d1da0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_01fd2720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01fd27a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc2358 = hkHavok650r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_01912f40,1,
                   (hkClassMember *)&PTR_s_blendSpeed_01fc21e0,0xf,&DAT_014d1e00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPositionRelativeSelectorGeneratorClass,
                   "hkbPositionRelativeSelectorGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredGenerators_01fd2800,0x18,
                   &DAT_014d1e60,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRegisteredGeneratorClass,
                   "hkbRegisteredGenerator",(hkClass *)hkHavok650r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01fd2bc0,3,&DAT_014d1f40,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01fc2440,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSplinePathGeneratorClass,
                   "hkbSplinePathGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredGenerators_01fd2c40,0x1a,&DAT_014d1f80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok650r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_01fc2480,2,&DAT_014d2028,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_01fd3060,0xc,&DAT_014d2040,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01fc24e0,2,
                   &DAT_014d2074,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_01fd3240,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translationOut_01fc2540,9,&DAT_014d2080,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pointIn_01fc26c0,
                   0xb,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01fc2880,3,&DAT_014d2120
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01fc2900,7,&DAT_014d2160
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fc2a20,0xd,&DAT_014d21e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_01fc2c40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc2d68 = hkHavok650r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01912f80,1,
                   (hkClassMember *)&PTR_s_expression_01fc2ce0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressionsData_01fd3280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressions_01fd32c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01fd3340,5,&DAT_014d2280,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",(hkClass *)hkHavok650r1Classes::hkbModifierWrapperClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_activateEventId_014561da_2_01fc2d80,4,&DAT_014d22c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01fd3420,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01fd3460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01fc2e20,10,&DAT_014d22e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01fd34a0,0x12,&DAT_014d2340,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01fc2fc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01fd3780,0x10,&DAT_014d2400,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_handleOut_01fd3a00
                   ,4,&DAT_014d2450,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01fc3020,7,&DAT_014d2480,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandIkControlDataClass,"hkbHandIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPosition_01fc3140,7,&DAT_014d24c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01fd3aa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01fd3b20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01fc3260,0xf,&DAT_014d2520,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01fd3b98 = hkHavok650r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01fd3b60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok650r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01fd3be0,
                   0xb,&DAT_014d25c0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jigglerGroups_01fd3da0,3,
                   &DAT_014d2610,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01fd3e20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_newTargetGain_01fc34c0,0x11,
                   &DAT_014d2620,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_01fc3780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_01fc37c0,2,&DAT_014d26c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbProxyModifierProxyInfoClass,
                   "hkbProxyModifierProxyInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_dynamicFriction_01fc3820,0xe,&DAT_014d26e0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd40a0 = hkHavok650r1Classes::hkbProxyModifierPhantomTypeEnum;
  _DAT_01fd40c8 = hkHavok650r1Classes::hkbProxyModifierLinearVelocityModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbProxyModifierClass,"hkbProxyModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PhantomType_0145e08f_3_01912fc0,2,
                   (hkClassMember *)&PTR_s_proxyInfo_01fd3e60,0x1d,&DAT_014d2760,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframedBonesList_01fd4300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01fc3a60,5,&DAT_014d2820,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01fd4360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoweredRagdollModifierKeyframeInfoClass,
                   "hkbPoweredRagdollModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_01fc3b40,5,
                   &DAT_014d2860,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd4510 = hkHavok650r1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_01913020,1,
                   (hkClassMember *)&PTR_s_keyframeInfo_01fd43c0,0xf,&DAT_014d28a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01fd4620,8,&DAT_014d2900,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRagdollForceModifierClass,
                   "hkbRagdollForceModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneForces_01fc3c20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_01fd4760,2,&DAT_014d2924,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01fd47c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01fd4800,8,&DAT_014d2940,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_01fc3c60,4,&DAT_014d2980,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01fd4950 = hkHavok650r1Classes::hkbSceneModifierListSceneModifierEntrySceneModifierEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSceneModifierListSceneModifierEntryClass,
                   "hkbSceneModifierListSceneModifierEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SceneModifier_01457cb5_4_01913060,1,
                   (hkClassMember *)&PTR_s_sceneModifier_01fd4940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSceneModifierListClass,"hkbSceneModifierList",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sceneModifierEntries_01fd49a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01fd49e0,4,&DAT_014d29b0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd4c70 = hkHavok650r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_019130a0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01fd4a80,0x12,&DAT_014d29e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_01fd4d60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01fc3d00,8,&DAT_014d2a40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc3e50 = hkHavok650r1Classes::hkbTwistModifierSetAngleMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_019130e0,1,
                   (hkClassMember *)&PTR_s_setAngleMethod_01fc3e40,6,&DAT_014d2a80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01fd4de0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_01fd4e20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok650r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01913120,2,
                   (hkClassMember *)&PTR_s_userData_01fc3f40,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_01fd4e60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_01fc4020,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_01fd4ee0,0xb,
                   &DAT_014d2ac0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01fc4140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01fd50a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok650r1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01fd5100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01fc41a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok650r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01fd5160,3,
                   &DAT_014d2b00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01fc4200,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok650r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01fd51e0,3,
                   &DAT_014d2b10,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01fc4260,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok650r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01fd5260,3,
                   &DAT_014d2b20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01fc42c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd5458 = hkHavok650r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_01913180,2,
                   (hkClassMember *)&PTR_s_triggerInterval_01fd52e0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01fd5480,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01fc4360,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_01fd5560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok650r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_01fd55a0
                   ,8,&DAT_014d2b40,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_01fc4440,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd5880 = hkHavok650r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_01fd58f8 = hkHavok650r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_019131e0,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01fd56e0,0x21,
                   &DAT_014d2b80,(hkCustomAttributes *)0x0,0,1);
  _DAT_01fc44b0 = hkHavok650r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_01fc44d8 = hkHavok650r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_01913240,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_01fc44a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc4560 = hkHavok650r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_01fc4588 = hkHavok650r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_01fc45b0 = hkHavok650r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok650r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_019132a0,2,
                   (hkClassMember *)&PTR_s_duration_01fc4500,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok650r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorOutput_01fc46a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok650r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_01913300,1,
                   (hkClassMember *)&PTR_s_transitionGenerator_01fd5c20,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_01913340,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fc47d8 = hkHavok650r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_01fc4800 = hkHavok650r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_01913380,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01fc47a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fd5dc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHandleClass,"hkbHandle",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_frame_0145aa48_3_01fd5e40,4,&DAT_014d2c20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc4920 = hkHavok650r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_019133e0,2,
                   (hkClassMember *)&PTR_s_memberPath_01fc4820,9,&DAT_014d2c40,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01fd5ee0
                   ,2,&DAT_014d2c68,(hkCustomAttributes *)0x0,0,2);
  _DAT_01fd5f78 = hkHavok650r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_01913440,1,
                   (hkClassMember *)&PTR_DAT_01fd5f40,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01fc49a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_01fd5fa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbSimpleCharacterClass,"hkbSimpleCharacter",
                   (hkClass *)hkHavok650r1Classes::hkbCharacterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_01fd6020,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbClimbMountingConditionClass,
                   "hkbClimbMountingCondition",(hkClass *)hkHavok650r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxTargetDistance_01fd61a0,5,&DAT_014d2c80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigFilename_01fc49e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01fd6280,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc4c60 = hkHavok650r1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_01913480,1,
                   (hkClassMember *)&PTR_s_variableName_01fc4b60,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01fd6360,0x18,
                   &DAT_014d2ca0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animatedSkeleton_01fc4ce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd68c0 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd68e8 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6910 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6938 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6960 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6988 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd69b0 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd69d8 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6a00 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6a28 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6a50 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6a78 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_01fd6720,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd6d58 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6d80 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6da8 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6dd0 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6df8 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6e20 = hkHavok650r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01fd6e48 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6e70 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6e98 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6ec0 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6ee8 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01fd6f10 = hkHavok650r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbReferencePoseGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Modes_019134c0,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_01fd6b40,0x2b,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fd7200,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok650r1Classes::hkbGeneratorOutputListenerClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storedPoses_01fd72a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01fd7320,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_01fd73a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok650r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_01fd7420,7,&DAT_014d2d20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok650r1Classes::hkbRadialSelectorGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_01fd7540,3,&DAT_014d2d50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc4d30 = hkHavok650r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_01fc4d58 = hkHavok650r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbAlignBoneModifierClass,"hkbAlignBoneModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignModeABAM_01913520,2,
                   (hkClassMember *)&PTR_s_alignMode_01fc4d20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBalanceControllerModifierClass,
                   "hkbBalanceControllerModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_proportionalGain_01fd75c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01fc4ee0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_01fd7700,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_01fd78c0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbBallModifierClass,"hkbBallModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01fc4f40,3,
                   &DAT_014d2d60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_handIndex_01fc4fc0,4,&DAT_014d2d80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCatchFallModifierClass,"hkbCatchFallModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_01913580,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_01fd7ae0,0x1f,&DAT_014d2da0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventToSend_01451491_3_01fd7fc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_01fc5060,3
                   ,&DAT_014d2e80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_closeToGroundEvent_01fd8040,7,&DAT_014d2ea0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_01fc50e0,4,
                   &DAT_014d2ee0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbReachModifierHandClass,"hkbReachModifierHand",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_01fc5180,5,&DAT_014d2f20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd8288 = hkHavok650r1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_019135c0,1,(hkClassMember *)&PTR_s_hands_01fd8160
                   ,0xd,&DAT_014d2f60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_01fd8380,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd8510 = hkHavok650r1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_01fd8538 = hkHavok650r1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_01fd8560 = hkHavok650r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_PivotPlacement_01913600,2,
                   (hkClassMember *)&PTR_s_breakThreshold_01fd8460,0xb,&DAT_014d2fc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_01fc5260,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetAngle_01fd8620,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fd88f0 = hkHavok650r1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok650r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_01913660,2,
                   (hkClassMember *)&PTR_s_offsetInBoneSpace_01fd8700,0x20,&DAT_014d3000,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_handIndex_01fc5400,3,&DAT_014d30f0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_019136c0,1,
                   (hkClassMember *)&PTR_s_leftHand_01fd8c00,0x15,&DAT_014d3120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_01fc5480,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd8f70 = hkHavok650r1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_01fd9088 = hkHavok650r1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_01fd90b0 = hkHavok650r1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_01fd9218 = hkHavok650r1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok650r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01913700,4,
                   (hkClassMember *)&PTR_s_targetMode_01fd8f60,0x22,&DAT_014d31a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok650r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_01fc5580,5,&DAT_014d3280,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc5660,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc56e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc5760,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc57e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_01fd94c0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction",
                   (hkClass *)hkHavok650r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_01fc58e0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBufferDefinitionClass,"hclBufferDefinition",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc5a00,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok650r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storeNormals_01fc5ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fd9640,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fd9760,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01fc5b60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok650r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01fc5ba0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok650r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_01fc5c80,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclCylinderShapeClass,"hclCylinderShape",
                   (hkClass *)hkHavok650r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01fc5dc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok650r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_01fc5ec0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok650r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01fd9880,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_019137a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc5f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01fc5f60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",(hkClass *)hkHavok650r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01fd98c0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_01fc6060,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_01fd9900,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclHingeConstraintSetHingeClass,
                   "hclHingeConstraintSetHinge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01fc6100,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclHingeConstraintSetClass,
                   "hclHingeConstraintSet",(hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hinges_01fd9960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclLocalRangeConstraintSetLocalConstraintClass,
                   "hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01fc6220,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_019137e0,1,
                   (hkClassMember *)&PTR_s_localConstraints_01fd99a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01fc6300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01fd9a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01fc63a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01fd9a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01fc6440,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01fd9a80,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01fc6520,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01fc65a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint",
                   (hkClass *)hkHavok650r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_01fd9b80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collidables_01fd9be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc6620,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01fc6680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendEntries_01fd9c40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01fc66e0,4,
                   &DAT_014d32a0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fd9e08 = hkHavok650r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01913820,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01fd9ce0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01fc6780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_01913860,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_01fd9e60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclRecalculateAllNormalsOperatorClass,
                   "hclRecalculateAllNormalsOperator",
                   (hkClass *)hkHavok650r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_01fc67e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclRecalculateSomeNormalsOperatorClass,
                   "hclRecalculateSomeNormalsOperator",
                   (hkClass *)hkHavok650r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_01fc6820,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimulateOperatorClass,"hclSimulateOperator",
                   (hkClass *)hkHavok650r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_01fc68a0,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01fc6940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok650r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinPositions_01fd9ee0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01fc69a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexInputFromVertexOutput_01fc6aa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_01fc6b40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",(hkClass *)hkHavok650r1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexPairs_01fda0c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimClothDataSimulationInfoClass,
                   "hclSimClothDataSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01fc6ba0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_01fc6c40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimClothDataCollisionPairClass,
                   "hclSimClothDataCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01fc6ce0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_01fda160,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc6d40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_01fc6da0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fda320,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc6e00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_01fc6e80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc6f10 = hkHavok650r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_019138a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc6f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc6f70 = hkHavok650r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VertexFloatType_019138e0
                   ,1,(hkClassMember *)&PTR_s_type_01426c92_7_01fc6f60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc6ff0 = hkHavok650r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_01913920,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc6fe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01fc7040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_01913960,2,
                   (hkClassMember *)&PTR_s_threadId_01fc70a0,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01fc7120,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01fc7200,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01fda400,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc72e8 = hkHavok650r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_019139c0,1,
                   (hkClassMember *)&PTR_s_heading_01fc7260,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01fc7418 = hkHavok650r1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_01fc73e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_01fda440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok650r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01fc7440,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fda5f0 = hkHavok650r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_01913a00,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fda4a0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01fc74a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fda6c8 = hkHavok650r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_01913a60,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fda640,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fda768 = hkHavok650r1Classes::hkClassMemberTypeEnum;
  _DAT_01fda790 = hkHavok650r1Classes::hkClassMemberTypeEnum;
  _DAT_01fda7e0 = hkHavok650r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_01913aa0,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fda6e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc7500,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01fda860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkRangeRealAttributeClass,"hkRangeRealAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01fc7560,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01fc7600,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01fc76d8 = hkHavok650r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkUiAttributeClass,"hkUiAttribute",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_01913b20,1,
                   (hkClassMember *)&PTR_s_visible_01fc76a0,7,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  _DAT_01fc7820 = hkHavok650r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_01913b60,1,
                   (hkClassMember *)&PTR_s_visible_01fc77c0,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01fc7850 = hkHavok650r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_01913ba0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc7840,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc7890 = hkHavok650r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01913be0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc7880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc78d0 = hkHavok650r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkSemanticsAttributeClass,"hkSemanticsAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_01913c20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc78c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_01fc7900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc7950 = hkHavok650r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkArrayTypeAttributeClass,"hkArrayTypeAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ArrayType_01913c60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc7940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_01fc7980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_01fc79c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkHalfClass,"hkHalf",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01fc7a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_01913ca0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01fc7a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkAabbUint32Class,"hkAabbUint32",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01fc7aa0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fc7ba0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok650r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01fda8a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fc7be0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc7c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_01913ce0,1,
                   (hkClassMember *)&PTR_s_userData_01fc7c80,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01fda980,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fdab10 = hkHavok650r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01fdabd8 = hkHavok650r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMeshSectionClass,"hkMeshSection",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeshSectionIndexType_01913d20,2,
                   (hkClassMember *)&PTR_s_primitiveType_01fdab00,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdad00 = hkHavok650r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01fdad50 = hkHavok650r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01fdaca0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_01913d80,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01913dc0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01fdade0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_invert_01fc7d60,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc7f18 = hkHavok650r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01fc7ee0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01fc7f78 = hkHavok650r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01fc7f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01fc7fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc8018 = hkHavok650r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01fc7fe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01913e20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc8040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fdae80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01fdaee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01fc80a0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01fdaf20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01fc8100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01fc8160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01fdaf60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01fc81a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc82c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01fdafc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01fc8320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok650r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fdb000,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fc8390 = hkHavok650r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_01913e60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fc8380,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc8498 = hkHavok650r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01fc8460,3,&DAT_014d32c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok650r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_01913ea0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fdb120,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc8518 = hkHavok650r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_01913ee0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc84e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc8598 = hkHavok650r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShaderType_01913f20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc8560,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMaterialShaderSetClass,"hkxMaterialShaderSet",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01fdb260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01fc8660,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01fc86e0,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fc8790 = hkHavok650r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01913f60,1,
                   (hkClassMember *)&PTR_s_indexType_01fc8780,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok650r1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01fc8860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01fdb2a0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01fdb300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01fdb3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fc88f8 = hkHavok650r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_01fc8920 = hkHavok650r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_01fc88c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexDescriptionClass,"hkxVertexDescription",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DataType_01913fa0,2,
                   (hkClassMember *)&PTR_s_stride_01fdb400,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_selectedEdges_01fc8940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01fc8980,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fc89f8 = hkHavok650r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_01914000,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_01fc89c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_perVertexInts_01fc8a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_selectedVertices_01fc8a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01fc8aa0
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc8ae0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4Class,"hkxVertexP4N4T4",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc8be0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4C1T6Class,"hkxVertexP4N4C1T6",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc8ce0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4C1T10Class,"hkxVertexP4N4C1T10",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc8e80,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc90c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4T4Class,"hkxVertexP4N4T4B4T4",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9200,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4C1T6Class,
                   "hkxVertexP4N4T4B4C1T6",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9340,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4C1T10Class,
                   "hkxVertexP4N4T4B4C1T10",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9520,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc97a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9920,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4C1T4Class,
                   "hkxVertexP4N4T4B4W4I4C1T4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9a60,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4T6Class,
                   "hkxVertexP4N4T4B4W4I4T6",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fc9d40,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4C1T8Class,
                   "hkxVertexP4N4T4B4W4I4C1T8",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fca020,0x16,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4T4B4W4I4C1T12Class,
                   "hkxVertexP4N4T4B4W4I4C1T12",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fca3a0,0x1a
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fca7c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4C1T4Class,
                   "hkxVertexP4N4W4I4C1T4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fca8e0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4T2Class,"hkxVertexP4N4W4I4T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fcab60,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4T6Class,"hkxVertexP4N4W4I4T6",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fcad40,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4C1T8Class,
                   "hkxVertexP4N4W4I4C1T8",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fcafc0,0x14,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxVertexP4N4W4I4C1T12Class,
                   "hkxVertexP4N4W4I4C1T12",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fcb2e0,0x18,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01fdb460,
                   0xd,&DAT_014d32e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet",
                   (hkClass *)hkHavok650r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01fdb680,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01fdb6e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01fcb6a0,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01fcb860,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01914040,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok650r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkResourceContainerClass,"hkResourceContainer",
                   (hkClass *)hkHavok650r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_01fcb9e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok650r1Classes::hkResourceHandleClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_01fdb780,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok650r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nameIsAllocated_01fdb860,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01fcba80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01fdb940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_01fdb980,3,
                   &DAT_014d3350,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok650r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSlope_01fcbb00,
                   1,&DAT_014d3360,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fdba60 = hkHavok650r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok650r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_01914080,1,
                   (hkClassMember *)&PTR_s_upDir_01fdba00,0xb,&DAT_014d3380,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok650r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_explosionCenter_01fcbb40,5,&DAT_014d33e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",(hkClass *)hkHavok650r1Classes::hkdActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRelativeArea_01fcbc20,1,&LAB_014d3420,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_01fdbbc0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_01fcbc60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_01fdbc20,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_019140c0,1,
                   (hkClassMember *)&PTR_s_vertexIndices_01fcbca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01fcbd00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_01914100,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01fdbd00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdPropertiesClass,"hkdProperties",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01fdbde0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentName_01fdbe20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdBreakableBodyBlueprintClass,
                   "hkdBreakableBodyBlueprint",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodyName_01fdbf00,0xb,
                   &DAT_014d3440,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01fcbd80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok650r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01914140,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fdc0c0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_01fdc2e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdc418 = hkHavok650r1Classes::hkdShapeConnectivityEnum;
  _DAT_01fdc440 = hkHavok650r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_01fdc468 = hkHavok650r1Classes::hkdShapeIntegrityTypeEnum;
  _DAT_01fdc490 = hkHavok650r1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01914180,4,(hkClassMember *)&PTR_s_type_01426c92_7_01fdc3e0,
                   0x18,&DAT_014d3480,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_01fcbe00,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdShapeInstanceInfoClass,"hkdShapeInstanceInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01fdc7a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdc8c8 = hkHavok650r1Classes::hkdShapeConnectivityEnum;
  _DAT_01fdc9e0 = hkHavok650r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01fdca08 = hkHavok650r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_01fdca30 = hkHavok650r1Classes::hkdShapeIntegrityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01914220,4,
                   (hkClassMember *)&PTR_s_parentName_01fdc840,0xf,&DAT_014d3500,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok650r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_019142c0,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_01fdcaa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok650r1Classes::hkdCompoundBreakableShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origChildTransforms_01fcbe80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControllerType_01914300,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fcbec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",(hkClass *)hkHavok650r1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxRecursionLevels_01fcbf20,2,&DAT_014d3548,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fcc0a8 = hkHavok650r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok650r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_01914360,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_01fcbf80,9,&DAT_014d3560,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_01fcc100,8,&DAT_014d35a0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01fdcba8 = hkHavok650r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",(hkClass *)hkHavok650r1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_activationStrength_01fdcb20,5,&DAT_014d35e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok650r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_01fcc240,7,
                   &DAT_014d3600,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fdccb0 = hkHavok650r1Classes::hkdFractureRefitPhysicsTypeEnum;
  _DAT_01fdccd8 = hkHavok650r1Classes::hkdFractureConnectivityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_019143a0,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01fdcc00,8,&DAT_014d3640,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok650r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fdcd40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok650r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_01fdcda0,6,
                   &DAT_014d3680,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok650r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_randomSeed_01fdcea0,8,&DAT_014d36e0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdd090 = hkHavok650r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok650r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_01914420,1,
                   (hkClassMember *)&PTR_s_splitGeometry_01fdcfe0,6,&DAT_014d3720,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01fdd140 = hkHavok650r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok650r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_01914460,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01fdd0e0,3,&DAT_014d3760,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok650r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01fdd160,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeom_01fdd1e0,0xb,&DAT_014d3780
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok650r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01fdd3a0,3,&DAT_014d37e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_useData_01fcc360,7,&DAT_014d3800,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok650r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01fcc480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok650r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01fcc4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok650r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_01fcc500,5,
                   &DAT_014d3880,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok650r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_01fdd420,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok650r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01fcc5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01fdd460,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_01fcc620,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok650r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_019144a0,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01fdd500,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok650r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01fcc7c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fcc898 = hkHavok650r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_019144e0,1,
                   (hkClassMember *)&PTR_s_prepad_01fcc860,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_01914520,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok650r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01fcc8e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",(hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01fdd600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",(hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01fcc960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",(hkClass *)hkHavok650r1Classes::hkpShapeContainerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01fdd640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fcc9f8 = hkHavok650r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_01914560,1,
                   (hkClassMember *)&PTR_s_disableWelding_01fcc9c0,2,&DAT_014d38a8,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fcca30 = hkHavok650r1Classes::hkpExtendedMeshShapeSubpartTypeEnum;
  _DAT_01fcca58 = hkHavok650r1Classes::hkpExtendedMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01fcca20,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fccc88 = hkHavok650r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_01fccb60,0xb,&DAT_014d38c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01fdd680,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdd920 = hkHavok650r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeClass,"hkpExtendedMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_019145a0,3,
                   (hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01fdd780,0xd,&DAT_014d3900,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01fdd9a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01914620,1,
                   (hkClassMember *)&PTR_s_childInfo_01fdda40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01fccd20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01fccd60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fddbf0 = hkHavok650r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01fddb40,5,
                   &DAT_014d3940,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok650r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_01fddc20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01fddca0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapes_01fdddc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01fdde60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fcce10 = hkHavok650r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_01914660,1,
                   (hkClassMember *)&PTR_s_bvTreeType_01fcce00,1,&DAT_014d3958,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok650r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01fddec0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok650r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01fddf60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01fcce40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok650r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_019146a0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01fccea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",(hkClass *)hkHavok650r1Classes::hkpConvexShapeClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01fddfc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01fccee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_019146e0,1,
                   (hkClassMember *)&PTR_s_vertexA_01fccf20,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01fccf80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_01fccfc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01fcd000,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexVerticesShapeFourVectorsClass,
                   "hkpConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01fcd060,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01fde020,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01914720,1,
                   (hkClassMember *)&PTR_s_cylRadius_01fcd0e0,6,&DAT_014d3960,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01fcd1e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fcd258 = hkHavok650r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01fcd220,7,&DAT_014d3980
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",(hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01fde120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fcd3f0 = hkHavok650r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_01fcd418 = hkHavok650r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01fcd340,0xf,&DAT_014d39a0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fde250 = hkHavok650r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_01914760,2,
                   (hkClassMember *)&PTR_s_scaling_01fde1a0,7,&DAT_014d39e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape",
                   (hkClass *)hkHavok650r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01fcd5a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01fcd600,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape",
                   (hkClass *)hkHavok650r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01fde2c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok650r1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01fcd700,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok650r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01fcd7a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fcd8d0 = hkHavok650r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok650r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_019147c0,1,
                   (hkClassMember *)&PTR_DAT_01fcd820,9,&DAT_014d3a00,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok650r1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01fcd9a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok650r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01fde300,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok650r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01fde3a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01fde480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok650r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01fde4e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01fcda00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fde5c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok650r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok650r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01fde620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeRayBundleCastInputClass,
                   "hkpShapeRayBundleCastInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_01fde6c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeRayCastInputClass,"hkpShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01fde760,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01fde800,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_01914800,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fcda70 = hkHavok650r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_01914880,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fcda60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",(hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01fde900,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01fde960,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01fde9a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  local_3c[0] = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)&DAT_01fc008c,local_3c);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodiesToNotify_01fcdaa0,3,
                   &DAT_01fc0080,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01fcdb20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01fcdb60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01fcdbc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01fcdc20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01fcdc80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinConstraintAtomClass,"hkpLinConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01fcdcc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",(hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01fcdd00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01fcdd80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",(hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01fcde00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAngConstraintAtomClass,"hkpAngConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01fcde40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fcdea0,5,&DAT_014d3a30,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fcdf80,6,&DAT_014d3a50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fce108 = hkHavok650r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_019148e0,1,
                   (hkClassMember *)&PTR_s_isEnabled_01fce080,8,&DAT_014d3a80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fce1c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fdeae0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fdec00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fce260,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01fdece0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",(hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01fce2e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01fdede0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fce380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01fce3e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass
                   ,"hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_displacementA_01fce440,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01fce4a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok650r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01fce4e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01fce560,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok650r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01fdee80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok650r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01fdeec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok650r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01fdef20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fce610 = hkHavok650r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_01914920,1,
                   (hkClassMember *)&PTR_s_responseType_01fce600,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01fce680,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01fdef60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_01914960,1,
                   (hkClassMember *)&PTR_s_userData_01fce6c0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass,
                   "hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01fce700,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fdf090 = hkHavok650r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_01fdf0e0 = hkHavok650r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintPriority_019149a0,5,
                   (hkClassMember *)&PTR_s_owner_01fdefe0,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01fdf1a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914a80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01fdf240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf2c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914ac0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01fdf300,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf400,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok650r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_01fce780,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01fdf4c8 = hkHavok650r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01914b00,1,
                   (hkClassMember *)&PTR_s_atoms_01fdf440,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01fdf520,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914b40,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01fdf5c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf6e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914b80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01fdf720,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_01914bc0,1,
                   (hkClassMember *)&PTR_s_atoms_01fdf840,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01fdf880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdf8e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914c00,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01fdf920,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdfa40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01fdfac0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdfb20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdfb60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01fdfc80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",(hkClass *)hkHavok650r1Classes::hkpActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01fdfce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01fce860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdfd20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914c40,1,
                   (hkClassMember *)&PTR_s_rotations_01fdfe20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdfea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01fdfee0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fdffe0,9,&DAT_014d3ac0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01914c80,1,
                   (hkClassMember *)&PTR_s_rotations_01fe0160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRagdollLimitsDataClass,"hkpRagdollLimitsData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fe0200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01fce8c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fe0240,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fe0320,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass
                   ,"hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01fce940,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01fe0380,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01fe0460,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fce9f0 = hkHavok650r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_01914cc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fce9e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01fcea20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fceab8 = hkHavok650r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01914d00,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01fcea80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fceb60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01fcec00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok650r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fcec60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01fe04e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",(hkClass *)hkHavok650r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01fe0540,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fcece0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fced60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01fe0580,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok650r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01914d40,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01fe05e0,0x14,&DAT_014d3b00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpEntityDeactivatorClass,"hkpEntityDeactivator",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpFakeRigidBodyDeactivatorClass,
                   "hkpFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok650r1Classes::hkpRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok650r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRigidBodyDeactivatorClass,
                   "hkpRigidBodyDeactivator",
                   (hkClass *)hkHavok650r1Classes::hkpEntityDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DeactivatorType_01914d80,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSpatialRigidBodyDeactivatorSampleClass,
                   "hkpSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01fcee00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSpatialRigidBodyDeactivatorClass,
                   "hkpSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok650r1Classes::hkpRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01fe0900,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fe0a30 = hkHavok650r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_01914dc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fe0a20,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok650r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok650r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion",
                   (hkClass *)hkHavok650r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok650r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok650r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok650r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStabilizedBoxMotionClass,
                   "hkpStabilizedBoxMotion",(hkClass *)hkHavok650r1Classes::hkpBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpStabilizedSphereMotionClass,
                   "hkpStabilizedSphereMotion",(hkClass *)hkHavok650r1Classes::hkpSphereMotionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok650r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok650r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fe0c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok650r1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01fcee60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok650r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01fceec0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok650r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01fe0c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleShapePhantomCollisionDetailClass,
                   "hkpSimpleShapePhantomCollisionDetail",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01fe0cc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok650r1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01fcef20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01fe0d00,7,&DAT_014d3b60
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fe0ea8 = hkHavok650r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01fe1088 = hkHavok650r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01fe14c0 = hkHavok650r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_01914e00,4,
                   (hkClassMember *)&PTR_s_gravity_01fe0e20,0x2f,&DAT_014d3b80,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_01914ea0,2,(hkClassMember *)&PTR_s_world_01fe1580,
                   7,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMemoryAvailable_01fcef80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01fcefc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable",
                   (hkClass *)hkHavok650r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01fcf0a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01fcf0e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01fcf120,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01fcf1a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01fcf200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fe1700 = hkHavok650r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_01914f00,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01fe16a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok650r1Classes::hkpBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01fcf240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok650r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01fcf2c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok650r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01fcf360,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMouseSpringActionClass,"hkpMouseSpringAction",
                   (hkClass *)hkHavok650r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01fcf400,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok650r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01fcf540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok650r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01fcf5e0,8,&DAT_014d3cc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01fe1720,0x13,&DAT_014d3d00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01fe1a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01fe1a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01fe1ac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01fe1b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01fe1bc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",(hkClass *)hkHavok650r1Classes::hkpCollisionFilterClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01fcf720,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMassPropertiesClass,"hkpMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01fcf780,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok650r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01fe1c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01fe1c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok650r1Classes::hkpSerializedTrack1nInfoClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_01fcf820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01fe1d78 = hkHavok650r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01914f40,1,
                   (hkClassMember *)&PTR_s_bodyA_01fe1ca0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRigidBodyDisplayBindingClass,
                   "hkpRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01fe1ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhysicsSystemDisplayBindingClass,
                   "hkpPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01fe1f60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01fe1fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01fe2020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01fcf880,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01fe2080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01fe20c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01fe2120,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok650r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_01fcf8c0,7,
                   &DAT_014d3d60,(hkCustomAttributes *)0x0,0,0);
  _DAT_01fcfa40 = hkHavok650r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01914f80,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01fcf9e0,4,&DAT_01914fe0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok650r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_01fcfa80,8,
                   &DAT_014d3da0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok650r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01fcfbc0,1,
                   &DAT_014d3e00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok650r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_01fcfc00,6,
                   &DAT_014d3e20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01fcfd00,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01fe2160,0x13,&DAT_014d3e40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01fe2460,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok650r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01fe2720,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01fcfea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass
                   ,"hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01fcff80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok650r1Classes::hkpVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01fe2b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01fd0000
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01fd00a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",(hkClass *)hkHavok650r1Classes::hkpVehicleEngineClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01fd0140,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass
                   ,"hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01fd02e0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01fe2b80,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01fd0480,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01fe2c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01fd0600,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01fd0680,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleSuspensionClass,"hkpVehicleSuspension",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01fe2c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok650r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01fd0700,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01fe2c80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01fd0780,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01fd08a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01fe2cc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01fe2d40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleVelocityDamperClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01fd0900,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",(hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01fd0980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpRejectRayChassisListenerClass,
                   "hkpRejectRayChassisListener",
                   (hkClass *)hkHavok650r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01fd09c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok650r1Classes::hkpVehicleRaycastWheelCollideClass,
                   "hkpVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok650r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01fe2dc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok650r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_019b1de0,6,"Havok-6.5.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok650r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


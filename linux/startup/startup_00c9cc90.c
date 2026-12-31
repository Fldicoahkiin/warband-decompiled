// _INIT_260  Linux 0xc9cc90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_260(void)

{
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAnimationContainerClass,"hkAnimationContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01e97de0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e97f20 = hkHavok461r1Classes::hkAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAnimationBindingClass,"hkAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018e0820,1,
                   (hkClassMember *)&PTR_s_animation_01e97ec0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAnnotationTrackAnnotationClass,
                   "hkAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e8f700,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAnnotationTrackClass,"hkAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e97f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e97fb0 = hkHavok461r1Classes::hkSkeletalAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletalAnimationClass,"hkSkeletalAnimation",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_018e0860,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e97fa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::hkDeltaCompressedSkeletalAnimationQuantizationFormatClass,
                   "hkDeltaCompressedSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01e8f760,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDeltaCompressedSkeletalAnimationClass,
                   "hkDeltaCompressedSkeletalAnimation",
                   (hkClass *)hkHavok461r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e98080,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkInterleavedSkeletalAnimationClass,
                   "hkInterleavedSkeletalAnimation",
                   (hkClass *)hkHavok461r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e8f860,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWaveletSkeletalAnimationQuantizationFormatClass
                   ,"hkWaveletSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01e8f8a0,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWaveletSkeletalAnimationClass,
                   "hkWaveletSkeletalAnimation",
                   (hkClass *)hkHavok461r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e98260,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMeshBindingMappingClass,"hkMeshBindingMapping",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01e8f9a0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMeshBindingClass,"hkMeshBinding",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e98400,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletonMapperClass,"hkSkeletonMapper",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_018e08a0,1,
                   (hkClassMember *)&PTR_s_mapping_01e984a0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletonMapperDataSimpleMappingClass,
                   "hkSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01e8f9e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletonMapperDataChainMappingClass,
                   "hkSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01e8fa60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletonMapperDataClass,"hkSkeletonMapperData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01e984e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAnimatedReferenceFrameClass,
                   "hkAnimatedReferenceFrame",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDefaultAnimatedReferenceFrameClass,
                   "hkDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok461r1Classes::hkAnimatedReferenceFrameClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01e8fb60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBoneClass,"hkBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e8fc00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBoneAttachmentClass,"hkBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromAttachment_01e8fc60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSkeletonClass,"hkSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e985e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e98870 = hkHavok461r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_018e08e0,1,
                   (hkClassMember *)&PTR_s_translationLS_01e98680,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBehaviorStringDataClass,
                   "hkbBehaviorStringData",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01e8fd00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBehaviorDataClass,"hkbBehaviorData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_01e988a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e98930 = hkHavok461r1Classes::hkbBehaviorVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBehaviorClass,"hkbBehavior",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_018e0920,1,
                   (hkClassMember *)&PTR_s_variableMode_01e98920,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterFakeQueueClass,
                   "hkbCharacterFakeQueue",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01e8fd80,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterClass,"hkbCharacter",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventQueue_01e98ae0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_018e0960,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01e8fe20,0xe,&DAT_014c1be0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_01e90060,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationBoneInfo_01e98c00,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationSkeleton_01e98d00,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01e98de0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018e09a0,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e90180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbGeneratorOutputGeneratorOutputTrackClass,
                   "hkbGeneratorOutputGeneratorOutputTrack",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e901e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbGeneratorOutputClass,"hkbGeneratorOutput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeneratorOutputStandardTracks_018e09e0,1,
                   (hkClassMember *)&PTR_s_poseLocal_01e98f00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok461r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_01e90240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBinaryBlenderGeneratorClass,
                   "hkbBinaryBlenderGenerator",(hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendWeight_01e98fe0,7,&DAT_014c1c20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAdditiveBinaryBlenderGeneratorClass,
                   "hkbAdditiveBinaryBlenderGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbBinaryBlenderGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e991b0 = hkHavok461r1Classes::hkbBlenderGeneratorChildBlenderOperandTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderOperandType_018e0a20,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01e99100,7,&DAT_014c1c60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderGeneratorFlagBits_018e0a60,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01e99220,9,&DAT_014c1c80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01e993a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e99450 = hkHavok461r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018e0aa0,2,
                   (hkClassMember *)&PTR_s_mode_0141da4a_0xe_01e99440,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01e99700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e90350 = hkHavok461r1Classes::hkbPoseMatchingGeneratorMatchingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok461r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MatchingMode_018e0b00,1,
                   (hkClassMember *)&PTR_s_blendSpeed_01e902a0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01e90440,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok461r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAttachmentModifierAttachmentPropertiesClass,
                   "hkbAttachmentModifierAttachmentProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attacheeName_01e90480,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attachmentProperties_01e99760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01e90600,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_01e997c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01e90660,9,&DAT_014c1cc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01e99800,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01e907e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_footIkSolver_01e909a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01e99840,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01e99a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01e90a40,4,&DAT_014c1cf0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbHandIkControlDataClass,"hkbHandIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPositionInWS_01e90ae0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01e90c00,5,&DAT_014c1d20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01e99a60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetGain_01e90ce0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframedBones_01e99ae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbKeyframeDataClass,"hkbKeyframeData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isDataInitialized_01e90ea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01e90f00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e99ba8 = hkHavok461r1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_018e0b40,1,
                   (hkClassMember *)&PTR_s_floorRaycastLayer_01e99b20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e99ce0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01e99d40,8,&DAT_014c1d40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRagdollForceModifierClass,
                   "hkbRagdollForceModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneForces_01e90fe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01e91020,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok461r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01e99e80,7,&DAT_014c1d80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e99fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_raycastInterface_01e91240,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbModifierSequenceClass,"hkbModifierSequence",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01e99fe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_018e0b80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9a020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbPredicateClass,"hkbPredicate",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStringPredicateClass,"hkbStringPredicate",
                   (hkClass *)hkHavok461r1Classes::hkbPredicateClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_predicateString_01e91460,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_01e914a0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_01e9a080,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01e915c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok461r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sequencedData_01e9a100,8,
                   &DAT_014c1da0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01e9a240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok461r1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01e9a2a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::hkbRealVariableSequencedDataRealVariableSampleClass,
                   "hkbRealVariableSequencedDataRealVariableSample",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e91620,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok461r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e9a300,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::hkbBoolVariableSequencedDataBoolVariableSampleClass,
                   "hkbBoolVariableSequencedDataBoolVariableSample",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e91680,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok461r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e9a380,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbIntVariableSequencedDataIntVariableSampleClass
                   ,"hkbIntVariableSequencedDataIntVariableSample",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e916e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok461r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e9a400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01e91740,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionInfoFlagBits_018e0bc0,1,
                   (hkClassMember *)&PTR_s_triggerInterval_01e9a480,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01e9a660,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_enterNotifyEvent_01e9a700,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e9a998 = hkHavok461r1Classes::hkbStateMachineStartStateModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_018e0c00,1,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01e9a820,0x1a,
                   &DAT_014c1de0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok461r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e91868 = hkHavok461r1Classes::hkbBlendingTransitionEffectEndModeBTEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok461r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsBTBits_018e0c40,2,
                   (hkClassMember *)&PTR_s_duration_01e917e0,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok461r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionGenerator_01e9ac40,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigFilename_01e91a40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01e9adc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableName_01e91bc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01e9aea0,0x14,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01e91c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e9b1f8 = hkHavok461r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_018e0ca0,1,
                   (hkClassMember *)&PTR_s_initialValue_01e9b1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01e9b220,6,
                   &DAT_014c1e60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01e9b320
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableSetTargetClass,"hkbVariableSetTarget",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_object_014e03e5_4_01e9b360,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableSetVariableClass,
                   "hkbVariableSetVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9b400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkbVariableSetClass,"hkbVariableSet",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableType_018e0ce0,1,
                   (hkClassMember *)&PTR_s_variables_01e9b460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok461r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01e91c80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018e0d20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9b4a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01e91ce0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9b5c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e9b6a8 = hkHavok461r1Classes::hkClassMemberTypeEnum;
  _DAT_01e9b6d0 = hkHavok461r1Classes::hkClassMemberTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018e0d60,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9b620,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01e91d40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01e91da0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01e9b760,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e91e88 = hkHavok461r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018e0de0,1,
                   (hkClassMember *)&PTR_s_heading_01e91e00,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018e0e20,2,
                   (hkClassMember *)&PTR_s_threadId_01e91f80,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01e92000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e92060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018e0e80,1,
                   (hkClassMember *)&PTR_s_userData_01e920c0,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01e9b7a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e921a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01e921e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e922f8 = hkHavok461r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01e922c0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01e92358 = hkHavok461r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01e92320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01e92380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e923f8 = hkHavok461r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01e923c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018e0ec0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e92420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9b960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01e9b9c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01e92480,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e9ba00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01e924e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01e92540,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01e9ba40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e92580,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e926a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01e9baa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01e92700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok461r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e9bae0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e92770 = hkHavok461r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018e0f00,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e92760,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01e92840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok461r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_018e0f40,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e9bc00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e928d8 = hkHavok461r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018e0f80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e928a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01e92920,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01e92960,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e929d0 = hkHavok461r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018e0fc0,1,
                   (hkClassMember *)&PTR_s_indexType_01e929c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok461r1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e92aa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01e9bd40,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01e9bda0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01e9be40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexFormatClass,"hkxVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stride_01e92b00,0xc,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_selectedEdges_01e92ce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01e92d20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_perVertexFloats_01e92d60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_perVertexInts_01e92da0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_selectedVertices_01e92de0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01e92e20
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e92e60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e92f60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e930a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e93220,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e93360,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01e9bea0,
                   0xc,&DAT_014c1e80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e9c080,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01e93480,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01e93640,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e937c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01e9c120,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollInstanceClass,"hkRagdollInstance",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e9c160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxBaseBehaviorClass,"hkFxBaseBehavior",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shaderFile_01e93840,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxHeightMapShapeRepHeightMapDataClass,
                   "hkFxHeightMapShapeRepHeightMapData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightMapValues_01e938c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e9c2b0 = hkHavok461r1Classes::hkFxShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxHeightMapShapeRepClass,
                   "hkFxHeightMapShapeRep",(hkClass *)hkHavok461r1Classes::hkFxShapeRepClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heightMapFloatToIntScale_01e9c200,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxMoppShapeRepTriangleClass,
                   "hkFxMoppShapeRepTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e93900,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxMoppShapeRepClass,"hkFxMoppShapeRep",
                   (hkClass *)hkHavok461r1Classes::hkFxShapeRepClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e9c340,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxParticleClass,"hkFxParticle",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e939a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxRigidBodySubSystemCollectionClass,
                   "hkFxRigidBodySubSystemCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e9c480,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxParticleBodySubSystemCollectionClass,
                   "hkFxParticleBodySubSystemCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e9c500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxClothBodySubsystemCollectionClass,
                   "hkFxClothBodySubsystemCollection",
                   (hkClass *)hkHavok461r1Classes::hkFxParticleBodySubSystemCollectionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01e9c580,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxPhysicsCollisionInfoClass,
                   "hkFxPhysicsCollisionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_enableRigidRigidCollisions_01e93a80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxPhysicsCollectionClass,
                   "hkFxPhysicsCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shapes_01e9c660,8,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxRigidBodyClass,"hkFxRigidBody",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01e93b00,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxShapeRepClass,"hkFxShapeRep",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_spheres_01e93d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxShapeBodyDataClass,"hkFxShapeBodyData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_invLinearDamping_01e93e20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxShapeClass,"hkFxShape",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyData_01e9c7a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxClothBodySystemLinkClass,
                   "hkFxClothBodySystemLink",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_a_01427487_0x19_01e93f00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxClothBodySystemHingeLinkClass,
                   "hkFxClothBodySystemHingeLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_angle_014e6065_0x18_01e93fa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxParticleBodySystemCinfoClass,
                   "hkFxParticleBodySystemCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxNumParticles_01e94020,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxRigidBodyIntegrationInfoClass,
                   "hkFxRigidBodyIntegrationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01e94160,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFxRigidBodySystemCinfoClass,
                   "hkFxRigidBodySystemCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_maxNumPlanarShapes_01e9c820,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCdBodyClass,"hkCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e9ca40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCollidableClass,"hkCollidable",
                   (hkClass *)hkHavok461r1Classes::hkCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_018e1000,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01e9cae0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapeCollectionFilterClass,
                   "hkShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTypedBroadPhaseHandleClass,
                   "hkTypedBroadPhaseHandle",(hkClass *)hkHavok461r1Classes::hkBroadPhaseHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e94260,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCollidableCollidableFilterClass,
                   "hkCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e94310 = hkHavok461r1Classes::hkCollisionFilterhkFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,"hkCollisionFilter",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkFilterType_018e1040,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e94300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexListFilterClass,"hkConvexListFilter",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_018e1080,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRayCollidableFilterClass,
                   "hkRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDefaultConvexListFilterClass,
                   "hkDefaultConvexListFilter",
                   (hkClass *)hkHavok461r1Classes::hkConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkGroupFilterClass,"hkGroupFilter",
                   (hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01e94360,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCollisionFilterListClass,
                   "hkCollisionFilterList",(hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01e9cbc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkNullCollisionFilterClass,
                   "hkNullCollisionFilter",(hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRayShapeCollectionFilterClass,
                   "hkRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapeClass,"hkShape",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01e943e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapeContainerClass,"hkShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSingleShapeContainerClass,
                   "hkSingleShapeContainer",(hkClass *)hkHavok461r1Classes::hkShapeContainerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e9cc00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapeRayCastInputClass,"hkShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e9cc40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBoxShapeClass,"hkBoxShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01e94440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBvShapeClass,"hkBvShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01e9cce0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBvTreeShapeClass,"hkBvTreeShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCapsuleShapeClass,"hkCapsuleShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_018e10c0,1,
                   (hkClassMember *)&PTR_s_vertexA_01e94480,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,"hkShapeCollection",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01e944e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexShapeClass,"hkConvexShape",
                   (hkClass *)hkHavok461r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_018e1100,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01e94520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexListShapeClass,"hkConvexListShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01e9cd40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexPieceMeshShapeClass,
                   "hkConvexPieceMeshShape",(hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e9ce20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexTransformShapeClass,
                   "hkConvexTransformShape",(hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e9cea0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexTranslateShapeClass,
                   "hkConvexTranslateShape",(hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e9cf20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexVerticesShapeFourVectorsClass,
                   "hkConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e94560,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexVerticesShapeClass,
                   "hkConvexVerticesShape",(hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01e9cfa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCylinderShapeClass,"hkCylinderShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018e1140,1,
                   (hkClassMember *)&PTR_s_cylRadius_01e945e0,6,&DAT_014c1ee0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e946f0 = hkHavok461r1Classes::hkExtendedMeshShapeSubpartTypeEnum;
  _DAT_01e94718 = hkHavok461r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeSubpartClass,
                   "hkExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e946e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e94928 = hkHavok461r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeTrianglesSubpartClass,
                   "hkExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numTriangleShapes_01e94800,10,
                   &DAT_014c1f00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeShapesSubpartClass,
                   "hkExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShapes_01e9d080,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e9d288 = hkHavok461r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeClass,"hkExtendedMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018e1180,3,
                   (hkClassMember *)&PTR_s_numBitsForSubpartIndex_01e9d160,10,&DAT_014c1f40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFastMeshShapeClass,"hkFastMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkHeightFieldShapeClass,"hkHeightFieldShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkListShapeChildInfoClass,"hkListShapeChildInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e9d300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkListShapeClass,"hkListShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01e9d3a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01e949a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e94a90 = hkHavok461r1Classes::hkMeshShapeIndexStridingTypeEnum;
  _DAT_01e94ab8 = hkHavok461r1Classes::hkMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMeshShapeSubpartClass,"hkMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01e949e0,0xf,&DAT_014c1f80,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e9d4f0 = hkHavok461r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018e1200,2,
                   (hkClassMember *)&PTR_s_scaling_01e9d440,7,&DAT_014c1fc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMoppBvTreeShapeClass,"hkMoppBvTreeShape",
                   (hkClass *)hkHavok461r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01e9d560,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e9d7b0 = hkHavok461r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMoppEmbeddedShapeClass,"hkMoppEmbeddedShape",
                   (hkClass *)hkHavok461r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_code_0141cdb7_0x18_01e9d660,0xd,
                   &DAT_014c1fe0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRemoveTerminalsMoppModifierClass,
                   "hkRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01e94c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMultiRayShapeRayClass,"hkMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01e94ca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMultiRayShapeClass,"hkMultiRayShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e9d880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMultiSphereShapeClass,"hkMultiSphereShape",
                   (hkClass *)hkHavok461r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01e94d00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPackedConvexVerticesShapeFourVectorsClass,
                   "hkPackedConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e94d60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPackedConvexVerticesShapeVector4IntWClass,
                   "hkPackedConvexVerticesShapeVector4IntW",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e94de0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPackedConvexVerticesShapeClass,
                   "hkPackedConvexVerticesShape",(hkClass *)hkHavok461r1Classes::hkConvexShapeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_planeEquations_01e9d8e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhantomCallbackShapeClass,
                   "hkPhantomCallbackShape",(hkClass *)hkHavok461r1Classes::hkShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPlaneShapeClass,"hkPlaneShape",
                   (hkClass *)hkHavok461r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01e94e80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSampledHeightFieldShapeClass,
                   "hkSampledHeightFieldShape",
                   (hkClass *)hkHavok461r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e94f00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSimpleMeshShapeTriangleClass,
                   "hkSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e95020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e9da30 = hkHavok461r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSimpleMeshShapeClass,"hkSimpleMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e9d980,5,
                   &DAT_014c2020,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSphereShapeClass,"hkSphereShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01e950c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSphereRepShapeClass,"hkSphereRepShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStorageExtendedMeshShapeMeshSubpartStorageClass
                   ,"hkStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e95100,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::hkStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapes_01e9da60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStorageExtendedMeshShapeClass,
                   "hkStorageExtendedMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01e9db00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStorageMeshShapeSubpartStorageClass,
                   "hkStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e95200,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStorageMeshShapeClass,"hkStorageMeshShape",
                   (hkClass *)hkHavok461r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e9db60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStorageSampledHeightFieldShapeClass,
                   "hkStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok461r1Classes::hkSampledHeightFieldShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e95300,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTransformShapeClass,"hkTransformShape",
                   (hkClass *)hkHavok461r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01e9dba0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e95398 = hkHavok461r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTriangleShapeClass,"hkTriangleShape",
                   (hkClass *)hkHavok461r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01e95360,7,&DAT_014c2040
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTriSampledHeightFieldBvTreeShapeClass,
                   "hkTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok461r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01e9dc20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTriSampledHeightFieldCollectionClass,
                   "hkTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok461r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01e9dc80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWeldingUtilityClass,"hkWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_018e1260,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e95490 = hkHavok461r1Classes::hkConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,"hkConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018e12e0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e95480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBridgeConstraintAtomClass,
                   "hkBridgeConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01e9dce0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBridgeAtomsClass,"hkBridgeAtoms",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01e9dd40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSimpleContactConstraintAtomClass,
                   "hkSimpleContactConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01e9dd80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBallSocketConstraintAtomClass,
                   "hkBallSocketConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStiffSpringConstraintAtomClass,
                   "hkStiffSpringConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01e954c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSetLocalTransformsConstraintAtomClass,
                   "hkSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01e95500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSetLocalTranslationsConstraintAtomClass,
                   "hkSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01e95560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSetLocalRotationsConstraintAtomClass,
                   "hkSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01e955c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkOverwritePivotConstraintAtomClass,
                   "hkOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01e95620,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinConstraintAtomClass,"hkLinConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01e95660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinSoftConstraintAtomClass,
                   "hkLinSoftConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e956a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinLimitConstraintAtomClass,
                   "hkLinLimitConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e95720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hk2dAngConstraintAtomClass,
                   "hk2dAngConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01e957a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAngConstraintAtomClass,"hkAngConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01e957e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAngLimitConstraintAtomClass,
                   "hkAngLimitConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e95840,5,&DAT_014c2060,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTwistLimitConstraintAtomClass,
                   "hkTwistLimitConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e95920,6,&DAT_014c2080,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e95aa8 = hkHavok461r1Classes::hkConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConeLimitConstraintAtomClass,
                   "hkConeLimitConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_018e1340,1,
                   (hkClassMember *)&PTR_s_isEnabled_01e95a20,7,&DAT_014c20a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAngFrictionConstraintAtomClass,
                   "hkAngFrictionConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e95b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAngMotorConstraintAtomClass,
                   "hkAngMotorConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e9de20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollMotorConstraintAtomClass,
                   "hkRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e9df40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinFrictionConstraintAtomClass,
                   "hkLinFrictionConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e95be0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinMotorConstraintAtomClass,
                   "hkLinMotorConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e9e020,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPulleyConstraintAtomClass,
                   "hkPulleyConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01e95c60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkModifierConstraintAtomClass,
                   "hkModifierConstraintAtom",(hkClass *)hkHavok461r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_modifierAtomSize_01e9e120,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSoftContactModifierConstraintAtomClass,
                   "hkSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e95d00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMassChangerModifierConstraintAtomClass,
                   "hkMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01e95d60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkViscousSurfaceModifierConstraintAtomClass,
                   "hkViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMovingSurfaceModifierConstraintAtomClass,
                   "hkMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok461r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01e95de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSimpleContactConstraintDataInfoClass,
                   "hkSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01e95e20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkActionClass,"hkAction",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01e95ea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkArrayActionClass,"hkArrayAction",
                   (hkClass *)hkHavok461r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01e9e1c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBinaryActionClass,"hkBinaryAction",
                   (hkClass *)hkHavok461r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01e9e200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkUnaryActionClass,"hkUnaryAction",
                   (hkClass *)hkHavok461r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01e9e260,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e95f50 = hkHavok461r1Classes::hkMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMaterialClass,"hkMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018e1380,1,
                   (hkClassMember *)&PTR_s_responseType_01e95f40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPropertyValueClass,"hkPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01e95fc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPropertyClass,"hkProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01e9e2a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintDataClass,"hkConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018e13c0,1,
                   (hkClassMember *)&PTR_s_userData_01e96000,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e9e3d0 = hkHavok461r1Classes::hkConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintInstanceClass,"hkConstraintInstance",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_018e1400,4,
                   (hkClassMember *)&PTR_s_owner_01e9e320,9,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBallAndSocketConstraintDataAtomsClass,
                   "hkBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e9e4a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBallAndSocketConstraintDataClass,
                   "hkBallAndSocketConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9e500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkHingeConstraintDataAtomsClass,
                   "hkHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e14a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e9e540,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkHingeConstraintDataClass,
                   "hkHingeConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9e5c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLimitedHingeConstraintDataAtomsClass,
                   "hkLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e14e0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e9e600,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLimitedHingeConstraintDataClass,
                   "hkLimitedHingeConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9e700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinearParametricCurveClass,
                   "hkLinearParametricCurve",(hkClass *)hkHavok461r1Classes::hkParametricCurveClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01e96040,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkParametricCurveClass,"hkParametricCurve",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e9e7c8 = hkHavok461r1Classes::hkPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPointToPathConstraintDataClass,
                   "hkPointToPathConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018e1520,1,
                   (hkClassMember *)&PTR_s_atoms_01e9e740,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPointToPlaneConstraintDataAtomsClass,
                   "hkPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e9e820,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPointToPlaneConstraintDataClass,
                   "hkPointToPlaneConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9e880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPrismaticConstraintDataAtomsClass,
                   "hkPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e1560,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e9e8c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPrismaticConstraintDataClass,
                   "hkPrismaticConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9e9e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollConstraintDataAtomsClass,
                   "hkRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e15a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e9ea20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollConstraintDataClass,
                   "hkRagdollConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_018e15e0,1,
                   (hkClassMember *)&PTR_s_atoms_01e9eb40,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStiffSpringConstraintDataAtomsClass,
                   "hkStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e9eb80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStiffSpringConstraintDataClass,
                   "hkStiffSpringConstraintData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9ebe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWheelConstraintDataAtomsClass,
                   "hkWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e1620,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01e9ec20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWheelConstraintDataClass,
                   "hkWheelConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9ed40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBreakableConstraintDataClass,
                   "hkBreakableConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9edc0,
                   8,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintChainDataClass,
                   "hkConstraintChainData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintChainInstanceClass,
                   "hkConstraintChainInstance",
                   (hkClass *)hkHavok461r1Classes::hkConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01e9ef00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintChainInstanceActionClass,
                   "hkConstraintChainInstanceAction",(hkClass *)hkHavok461r1Classes::hkActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01e9ef60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBallSocketChainDataConstraintInfoClass,
                   "hkBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e96120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBallSocketChainDataClass,
                   "hkBallSocketChainData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9efa0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkHingeLimitsDataAtomsClass,
                   "hkHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e1660,1,
                   (hkClassMember *)&PTR_s_rotations_01e9f0a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkHingeLimitsDataClass,"hkHingeLimitsData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f120,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPoweredChainDataConstraintInfoClass,
                   "hkPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e9f160,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPoweredChainDataClass,"hkPoweredChainData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f260,9,&DAT_014c20c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollLimitsDataAtomsClass,
                   "hkRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018e16a0,1,
                   (hkClassMember *)&PTR_s_rotations_01e9f3e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRagdollLimitsDataClass,"hkRagdollLimitsData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStiffSpringChainDataConstraintInfoClass,
                   "hkStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e96180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStiffSpringChainDataClass,
                   "hkStiffSpringChainData",
                   (hkClass *)hkHavok461r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f4c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkGenericConstraintDataClass,
                   "hkGenericConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f5a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkGenericConstraintDataSchemeConstraintInfoClass,
                   "hkGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01e96200,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkGenericConstraintDataSchemeClass,
                   "hkGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01e9f600,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMalleableConstraintDataClass,
                   "hkMalleableConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01e9f6e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e962b0 = hkHavok461r1Classes::hkConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstraintMotorClass,"hkConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_018e16e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e962a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLimitedForceConstraintMotorClass,
                   "hkLimitedForceConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01e962e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e96378 = hkHavok461r1Classes::hkCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCallbackConstraintMotorClass,
                   "hkCallbackConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_018e1720,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01e96340,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPositionConstraintMotorClass,
                   "hkPositionConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e96420,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSpringDamperConstraintMotorClass,
                   "hkSpringDamperConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01e964c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVelocityConstraintMotorClass,
                   "hkVelocityConstraintMotor",
                   (hkClass *)hkHavok461r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e96520,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPulleyConstraintDataAtomsClass,
                   "hkPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01e9f760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPulleyConstraintDataClass,
                   "hkPulleyConstraintData",(hkClass *)hkHavok461r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e9f7c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkEntitySmallArraySerializeOverrideTypeClass,
                   "hkEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e965a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkEntitySpuCollisionCallbackClass,
                   "hkEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e96620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkEntityClass,"hkEntity",
                   (hkClass *)hkHavok461r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_018e1760,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01e9f800,0x12,&DAT_014c2100,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkEntityDeactivatorClass,"hkEntityDeactivator",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFakeRigidBodyDeactivatorClass,
                   "hkFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok461r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRigidBodyClass,"hkRigidBody",
                   (hkClass *)hkHavok461r1Classes::hkEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRigidBodyDeactivatorClass,
                   "hkRigidBodyDeactivator",(hkClass *)hkHavok461r1Classes::hkEntityDeactivatorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DeactivatorType_018e17a0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSpatialRigidBodyDeactivatorSampleClass,
                   "hkSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01e966c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSpatialRigidBodyDeactivatorClass,
                   "hkSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok461r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01e9fae0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e9fc10 = hkHavok461r1Classes::hkMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMotionClass,"hkMotion",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018e17e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e9fc00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBoxMotionClass,"hkBoxMotion",
                   (hkClass *)hkHavok461r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkFixedRigidMotionClass,"hkFixedRigidMotion",
                   (hkClass *)hkHavok461r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkKeyframedRigidMotionClass,
                   "hkKeyframedRigidMotion",(hkClass *)hkHavok461r1Classes::hkMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_savedMotion_014e2700_4_01e9fd40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMaxSizeMotionClass,"hkMaxSizeMotion",
                   (hkClass *)hkHavok461r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSphereMotionClass,"hkSphereMotion",
                   (hkClass *)hkHavok461r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStabilizedBoxMotionClass,
                   "hkStabilizedBoxMotion",(hkClass *)hkHavok461r1Classes::hkBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkStabilizedSphereMotionClass,
                   "hkStabilizedSphereMotion",(hkClass *)hkHavok461r1Classes::hkSphereMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkThinBoxMotionClass,"hkThinBoxMotion",
                   (hkClass *)hkHavok461r1Classes::hkBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAabbPhantomClass,"hkAabbPhantom",
                   (hkClass *)hkHavok461r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e9fda0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCachingShapePhantomClass,
                   "hkCachingShapePhantom",(hkClass *)hkHavok461r1Classes::hkShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01e96720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhantomClass,"hkPhantom",
                   (hkClass *)hkHavok461r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01e96760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkShapePhantomClass,"hkShapePhantom",
                   (hkClass *)hkHavok461r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01e9fe00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSimpleShapePhantomClass,"hkSimpleShapePhantom",
                   (hkClass *)hkHavok461r1Classes::hkShapePhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionDetails_01e967c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhysicsSystemClass,"hkPhysicsSystem",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e9fe40,7,&DAT_014c2160
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e9ffe8 = hkHavok461r1Classes::hkWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01ea0178 = hkHavok461r1Classes::hkWorldCinfoContactPointGenerationEnum;
  _DAT_01ea04e8 = hkHavok461r1Classes::hkWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWorldCinfoClass,"hkWorldCinfo",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018e1820,4,
                   (hkClassMember *)&PTR_s_gravity_01e9ff60,0x28,&DAT_014c2180,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWorldObjectClass,"hkWorldObject",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018e18c0,1,
                   (hkClassMember *)&PTR_s_world_01ea05a0,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkWorldMemoryWatchDogClass,
                   "hkWorldMemoryWatchDog",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_memoryLimit_01e96800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAgent1nSectorClass,"hkAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01e96840,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkLinkedCollidableClass,"hkLinkedCollidable",
                   (hkClass *)hkHavok461r1Classes::hkCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01e96920,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkBroadPhaseHandleClass,"hkBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e96960,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConvexPieceStreamDataClass,
                   "hkConvexPieceStreamData",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e969a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMoppCodeReindexedTerminalClass,
                   "hkMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01e96a20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMoppCodeCodeInfoClass,"hkMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01e96a80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMoppCodeClass,"hkMoppCode",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01ea06a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkAngularDashpotActionClass,
                   "hkAngularDashpotAction",(hkClass *)hkHavok461r1Classes::hkBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01e96ac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDashpotActionClass,"hkDashpotAction",
                   (hkClass *)hkHavok461r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01e96b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMotorActionClass,"hkMotorAction",
                   (hkClass *)hkHavok461r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01e96be0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkReorientActionClass,"hkReorientAction",
                   (hkClass *)hkHavok461r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01e96c80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSpringActionClass,"hkSpringAction",
                   (hkClass *)hkHavok461r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01e96d20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkCharacterProxyCinfoClass,
                   "hkCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01ea0700,0x13,&DAT_014c22a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkConstrainedSystemFilterClass,
                   "hkConstrainedSystemFilter",
                   (hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01ea0a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDisableEntityCollisionFilterClass,
                   "hkDisableEntityCollisionFilter",
                   (hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01ea0a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkGroupCollisionFilterClass,
                   "hkGroupCollisionFilter",(hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01e96e60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPairwiseCollisionFilterCollisionPairClass,
                   "hkPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01ea0a80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPairwiseCollisionFilterClass,
                   "hkPairwiseCollisionFilter",
                   (hkClass *)hkHavok461r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01ea0ae0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPoweredChainMapperTargetClass,
                   "hkPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01ea0b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPoweredChainMapperLinkInfoClass,
                   "hkPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01ea0b80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPoweredChainMapperClass,"hkPoweredChainMapper",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ea0c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhysicsSystemWithContactsClass,
                   "hkPhysicsSystemWithContacts",
                   (hkClass *)hkHavok461r1Classes::hkPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01ea0c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedContactPointPropertiesBlockClass,
                   "hkSerializedContactPointPropertiesBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data0_01e96ec0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedTrack1nInfoClass,
                   "hkSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectors_01ea0cc0,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedSubTrack1nInfoClass,
                   "hkSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok461r1Classes::hkSerializedTrack1nInfoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_01e96f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ea0df8 = hkHavok461r1Classes::hkSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedAgentNnEntryClass,
                   "hkSerializedAgentNnEntry",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_018e1900,1,
                   (hkClassMember *)&PTR_s_bodyA_01ea0d20,0xd,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkMouseSpringActionClass,"hkMouseSpringAction",
                   (hkClass *)hkHavok461r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01e96fa0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRigidBodyDisplayBindingClass,
                   "hkRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_rigidBody_01ea0f40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhysicsSystemDisplayBindingClass,
                   "hkPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01ea0fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkDisplayBindingDataClass,"hkDisplayBindingData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01ea1020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkPhysicsDataClass,"hkPhysicsData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01ea1080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedDisplayMarkerClass,
                   "hkSerializedDisplayMarker",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01e970a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedDisplayMarkerListClass,
                   "hkSerializedDisplayMarkerList",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01ea10e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::hkSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ea1120,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkSerializedDisplayRbTransformsClass,
                   "hkSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01ea1180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDataWheelComponentParamsClass,
                   "hkVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01e970e0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDataClass,"hkVehicleData",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01ea11c0,0x13,&DAT_014c2300,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleInstanceWheelInfoClass,
                   "hkVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01ea14c0,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleInstanceClass,"hkVehicleInstance",
                   (hkClass *)hkHavok461r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ea1780,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleAerodynamicsClass,
                   "hkVehicleAerodynamics",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultAerodynamicsClass,
                   "hkVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok461r1Classes::hkVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01e97280,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleBrakeClass,"hkVehicleBrake",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01e97360,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultBrakeClass,
                   "hkVehicleDefaultBrake",(hkClass *)hkHavok461r1Classes::hkVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01ea1b80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDriverInputStatusClass,
                   "hkVehicleDriverInputStatus",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDriverInputClass,"hkVehicleDriverInput",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDriverInputAnalogStatusClass,
                   "hkVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok461r1Classes::hkVehicleDriverInputStatusClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01e973e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultAnalogDriverInputClass,
                   "hkVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok461r1Classes::hkVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01e97480,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleEngineClass,"hkVehicleEngine",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultEngineClass,
                   "hkVehicleDefaultEngine",(hkClass *)hkHavok461r1Classes::hkVehicleEngineClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01e97520,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01e976c0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleFrictionDescriptionClass,
                   "hkVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01ea1be0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleFrictionStatusAxisStatusClass,
                   "hkVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01e97860,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleFrictionStatusClass,
                   "hkVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01ea1c60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleSteeringClass,"hkVehicleSteering",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultSteeringClass,
                   "hkVehicleDefaultSteering",(hkClass *)hkHavok461r1Classes::hkVehicleSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01e979e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleSuspensionSuspensionWheelParametersClass
                   ,"hkVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointCs_01e97a60,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleSuspensionClass,"hkVehicleSuspension",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01ea1ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok461r1Classes::
                   hkVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01e97ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultSuspensionClass,
                   "hkVehicleDefaultSuspension",
                   (hkClass *)hkHavok461r1Classes::hkVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01ea1ce0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleTransmissionClass,
                   "hkVehicleTransmission",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultTransmissionClass,
                   "hkVehicleDefaultTransmission",
                   (hkClass *)hkHavok461r1Classes::hkVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01e97b60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTyremarkPointClass,"hkTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01e97c80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTyremarksWheelClass,"hkTyremarksWheel",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01ea1d20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkTyremarksInfoClass,"hkTyremarksInfo",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01ea1da0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleVelocityDamperClass,
                   "hkVehicleVelocityDamper",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleDefaultVelocityDamperClass,
                   "hkVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok461r1Classes::hkVehicleVelocityDamperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01e97ce0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleWheelCollideClass,
                   "hkVehicleWheelCollide",(hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01e97d60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkRejectRayChassisListenerClass,
                   "hkRejectRayChassisListener",
                   (hkClass *)hkHavok461r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01e97da0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok461r1Classes::hkVehicleRaycastWheelCollideClass,
                   "hkVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok461r1Classes::hkVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01ea1e20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok461r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hk2dAngConstraintAtomClass_019a54e0,4,"Havok-4.6.1-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok461r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


// _INIT_256  Linux 0xc70e10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_256(void)

{
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAnimationContainerClass,"hkAnimationContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01e4e9c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4eb00 = hkHavok452r1Classes::hkAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAnimationBindingClass,"hkAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018d5a20,1,
                   (hkClassMember *)&PTR_s_animation_01e4eaa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAnnotationTrackAnnotationClass,
                   "hkAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e467a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAnnotationTrackClass,"hkAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e4eb20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4eb90 = hkHavok452r1Classes::hkSkeletalAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletalAnimationClass,"hkSkeletalAnimation",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018d5a60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e4eb80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::hkDeltaCompressedSkeletalAnimationQuantizationFormatClass,
                   "hkDeltaCompressedSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_01e46800,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDeltaCompressedSkeletalAnimationClass,
                   "hkDeltaCompressedSkeletalAnimation",
                   (hkClass *)hkHavok452r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e4ec60,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkInterleavedSkeletalAnimationClass,
                   "hkInterleavedSkeletalAnimation",
                   (hkClass *)hkHavok452r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e46900,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWaveletSkeletalAnimationQuantizationFormatClass
                   ,"hkWaveletSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_01e46940,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWaveletSkeletalAnimationClass,
                   "hkWaveletSkeletalAnimation",
                   (hkClass *)hkHavok452r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01e4ee40,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMeshBindingMappingClass,"hkMeshBindingMapping",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01e46a40,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMeshBindingClass,"hkMeshBinding",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e4efe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletonMapperClass,"hkSkeletonMapper",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_018d5aa0,1,
                   (hkClassMember *)&PTR_s_mapping_01e4f080,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletonMapperDataSimpleMappingClass,
                   "hkSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01e46a80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletonMapperDataChainMappingClass,
                   "hkSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01e46b00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletonMapperDataClass,"hkSkeletonMapperData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01e4f0c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAnimatedReferenceFrameClass,
                   "hkAnimatedReferenceFrame",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDefaultAnimatedReferenceFrameClass,
                   "hkDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok452r1Classes::hkAnimatedReferenceFrameClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01e46c00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBoneClass,"hkBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e46ca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBoneAttachmentClass,"hkBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromAttachment_01e46d00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSkeletonClass,"hkSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e4f1c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4f450 = hkHavok452r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_018d5ae0,1,
                   (hkClassMember *)&PTR_s_translationLS_01e4f260,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBehaviorStringDataClass,
                   "hkbBehaviorStringData",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01e46da0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBehaviorDataClass,"hkbBehaviorData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_01e4f480,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBehaviorClass,"hkbBehavior",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rootGenerator_01e4f500,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterFakeQueueClass,
                   "hkbCharacterFakeQueue",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01e46e20,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterClass,"hkbCharacter",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventQueue_01e4f6a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterBoneInfoClass,"hkbCharacterBoneInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WhichLimb_014bab06_2_018d5b20,1,
                   (hkClassMember *)&PTR_s_clavicleIndex_01e46ec0,0xe,&DAT_014bfc20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_01e47100,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationBoneInfo_01e4f7c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationSkeleton_01e4f8c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01e4f9a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018d5b60,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e47220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbGeneratorOutputGeneratorOutputTrackClass,
                   "hkbGeneratorOutputGeneratorOutputTrack",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e47280,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbGeneratorOutputClass,"hkbGeneratorOutput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeneratorOutputStandardTracks_018d5ba0,1,
                   (hkClassMember *)&PTR_s_poseLocal_01e4faa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok452r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_01e472e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBinaryBlenderGeneratorClass,
                   "hkbBinaryBlenderGenerator",(hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendWeight_01e4fb80,7,&DAT_014bfc60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAdditiveBinaryBlenderGeneratorClass,
                   "hkbAdditiveBinaryBlenderGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbBinaryBlenderGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4fd50 = hkHavok452r1Classes::hkbBlenderGeneratorChildBlenderOperandTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderOperandType_018d5be0,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01e4fca0,5,&DAT_014bfc90,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderGeneratorFlagBits_018d5c20,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01e4fd80,7,&DAT_014bfcc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01e4fea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4ff50 = hkHavok452r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018d5c60,2,
                   (hkClassMember *)&PTR_s_mode_0141da4a_0xe_01e4ff40,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01e50200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e473f0 = hkHavok452r1Classes::hkbPoseMatchingGeneratorMatchingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok452r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MatchingMode_018d5cc0,1,
                   (hkClassMember *)&PTR_s_blendSpeed_01e47340,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01e474e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok452r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAttachmentModifierAttachmentPropertiesClass,
                   "hkbAttachmentModifierAttachmentProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attacheeName_01e47520,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attachmentProperties_01e50260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01e476a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_01e502c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01e47700,9,&DAT_014bfce0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01e50300,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01e47880,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_footIkSolver_01e47a40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gains_01e50340,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01e50520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01e47ae0,4,&DAT_014bfd10,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbHandIkControlPositionDataClass,
                   "hkbHandIkControlPositionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e47b80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbHandIkControlNormalDataClass,
                   "hkbHandIkControlNormalData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationFraction_01e47c00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elbowAxisLS_01e47c80,0xb,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetGain_01e47e40,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframedBones_01e50560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbKeyframeDataClass,"hkbKeyframeData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isDataInitialized_01e48000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01e48060,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e50628 = hkHavok452r1Classes::hkbPoweredRagdollModifierComputeWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbPoweredRagdollModifierClass,
                   "hkbPoweredRagdollModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComputeWorldFromModelMode_018d5d00,1,
                   (hkClassMember *)&PTR_s_floorRaycastLayer_01e505a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e50760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRagdollDriverModifierClass,
                   "hkbRagdollDriverModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_addRagdollToWorld_01e507c0,8,&DAT_014bfd40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRagdollForceModifierClass,
                   "hkbRagdollForceModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneForces_01e48140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01e48180,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRigidBodyRagdollModifierClass,
                   "hkbRigidBodyRagdollModifier",(hkClass *)hkHavok452r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlDataPalette_01e50900,7,&DAT_014bfd80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01e50a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_raycastInterface_01e483a0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbModifierSequenceClass,"hkbModifierSequence",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01e50a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_018d5d40,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e50aa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbPredicateClass,"hkbPredicate",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStringPredicateClass,"hkbStringPredicate",
                   (hkClass *)hkHavok452r1Classes::hkbPredicateClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_predicateString_01e48580,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_01e485c0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_01e50b00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_01e486e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok452r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sequencedData_01e50b80,8,
                   &DAT_014bfda0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01e50cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok452r1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01e50d20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::hkbRealVariableSequencedDataRealVariableSampleClass,
                   "hkbRealVariableSequencedDataRealVariableSample",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e48740,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok452r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e50d80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::hkbBoolVariableSequencedDataBoolVariableSampleClass,
                   "hkbBoolVariableSequencedDataBoolVariableSample",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e487a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok452r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e50e00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbIntVariableSequencedDataIntVariableSampleClass
                   ,"hkbIntVariableSequencedDataIntVariableSample",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01e48800,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok452r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01e50e80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01e48860,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionInfoFlagBits_018d5d80,1,
                   (hkClassMember *)&PTR_s_eventId_01e50f00,8,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfo_01e51040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_enterNotifyEvent_01e510c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e512c0 = hkHavok452r1Classes::hkbStateMachineStartStateModeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_018d5dc0,1,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01e511c0,0x12,
                   &DAT_014bfde0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok452r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e48988 = hkHavok452r1Classes::hkbBlendingTransitionEffectEndModeBTEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok452r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsBTBits_018d5e00,2,
                   (hkClassMember *)&PTR_s_duration_01e48900,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigFilename_01e48ae0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01e514a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableName_01e48c60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01e51580,0x13,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01e48ce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e518b8 = hkHavok452r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_018d5e60,1,
                   (hkClassMember *)&PTR_s_initialValue_01e51880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01e518e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01e51980
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableSetTargetClass,"hkbVariableSetTarget",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_object_014e03e5_4_01e519c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableSetVariableClass,
                   "hkbVariableSetVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e51a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkbVariableSetClass,"hkbVariableSet",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableType_018d5ea0,1,
                   (hkClassMember *)&PTR_s_variables_01e51ac0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok452r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01e48d20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018d5ee0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e51b00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01e48d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e51c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e51d08 = hkHavok452r1Classes::hkClassMemberTypeEnum;
  _DAT_01e51d30 = hkHavok452r1Classes::hkClassMemberTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018d5f20,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e51c80,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01e48de0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01e48e40,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01e51dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e48f28 = hkHavok452r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018d5fa0,1,
                   (hkClassMember *)&PTR_s_heading_01e48ea0,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMultiThreadLockClass,"hkMultiThreadLock",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018d5fe0,2,
                   (hkClassMember *)&PTR_s_threadId_01e49020,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01e490a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e49100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018d6040,1,
                   (hkClassMember *)&PTR_s_userData_01e49160,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01e51e00,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e49200,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01e49240,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e49358 = hkHavok452r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01e49320,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01e493b8 = hkHavok452r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01e49380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01e493e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e49458 = hkHavok452r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01e49420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018d6080,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e49480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e51fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01e52020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01e494e0,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e52060,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01e49540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01e495a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01e520a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e495e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e49700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variables_01e52100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01e49760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok452r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e52140,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e497d0 = hkHavok452r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018d60c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e497c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01e498a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok452r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_018d6100,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e52260,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e49938 = hkHavok452r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018d6140,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e49900,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01e49980,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01e499c0,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e49a30 = hkHavok452r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018d6180,1,
                   (hkClassMember *)&PTR_s_indexType_01e49a20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok452r1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01e49b00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01e523a0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01e52400,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01e524a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexFormatClass,"hkxVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stride_01e49b60,0xc,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_selectedEdges_01e49d40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01e49d80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_perVertexFloats_01e49dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_perVertexInts_01e49e00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_selectedVertices_01e49e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01e49e80
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e49ec0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e49fc0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e4a100,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01e4a280,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e4a3c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01e52500,
                   0xc,&DAT_014bfe40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01e526e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01e4a4e0,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01e4a6a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e4a820,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01e52780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollInstanceClass,"hkRagdollInstance",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e527c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxBaseBehaviorClass,"hkFxBaseBehavior",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shaderFile_01e4a8a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxHeightMapShapeRepHeightMapDataClass,
                   "hkFxHeightMapShapeRepHeightMapData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightMapValues_01e4a920,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e528f0 = hkHavok452r1Classes::hkFxShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxHeightMapShapeRepClass,
                   "hkFxHeightMapShapeRep",(hkClass *)hkHavok452r1Classes::hkFxShapeRepClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heightMapFloatToIntScale_01e52840,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxMoppShapeRepTriangleClass,
                   "hkFxMoppShapeRepTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e4a960,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxMoppShapeRepClass,"hkFxMoppShapeRep",
                   (hkClass *)hkHavok452r1Classes::hkFxShapeRepClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e52980,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxParticleClass,"hkFxParticle",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e4aa00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxRigidBodySubSystemCollectionClass,
                   "hkFxRigidBodySubSystemCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e52ac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxParticleBodySubSystemCollectionClass,
                   "hkFxParticleBodySubSystemCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01e52b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxClothBodySubsystemCollectionClass,
                   "hkFxClothBodySubsystemCollection",
                   (hkClass *)hkHavok452r1Classes::hkFxParticleBodySubSystemCollectionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01e52bc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxPhysicsCollisionInfoClass,
                   "hkFxPhysicsCollisionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_enableRigidRigidCollisions_01e4aaa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxPhysicsCollectionClass,
                   "hkFxPhysicsCollection",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shapes_01e52c20,8,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxRigidBodyClass,"hkFxRigidBody",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01e4ab20,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxShapeRepClass,"hkFxShapeRep",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_spheres_01e4ada0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxShapeBodyDataClass,"hkFxShapeBodyData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_invLinearDamping_01e4ae40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxShapeClass,"hkFxShape",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyData_01e52d60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxClothBodySystemLinkClass,
                   "hkFxClothBodySystemLink",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_a_01427487_0x19_01e4af20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxParticleBodySystemCinfoClass,
                   "hkFxParticleBodySystemCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxNumParticles_01e4afc0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxRigidBodyIntegrationInfoClass,
                   "hkFxRigidBodyIntegrationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01e4b100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFxRigidBodySystemCinfoClass,
                   "hkFxRigidBodySystemCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_maxNumPlanarShapes_01e52de0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCdBodyClass,"hkCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e53000,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCollidableClass,"hkCollidable",
                   (hkClass *)hkHavok452r1Classes::hkCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_018d61c0,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01e530a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapeCollectionFilterClass,
                   "hkShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTypedBroadPhaseHandleClass,
                   "hkTypedBroadPhaseHandle",(hkClass *)hkHavok452r1Classes::hkBroadPhaseHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e4b200,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCollidableCollidableFilterClass,
                   "hkCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e4b2b0 = hkHavok452r1Classes::hkCollisionFilterhkFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,"hkCollisionFilter",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkFilterType_018d6200,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e4b2a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexListFilterClass,"hkConvexListFilter",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_018d6240,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRayCollidableFilterClass,
                   "hkRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDefaultConvexListFilterClass,
                   "hkDefaultConvexListFilter",
                   (hkClass *)hkHavok452r1Classes::hkConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkGroupFilterClass,"hkGroupFilter",
                   (hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01e4b300,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCollisionFilterListClass,
                   "hkCollisionFilterList",(hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01e53180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkNullCollisionFilterClass,
                   "hkNullCollisionFilter",(hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRayShapeCollectionFilterClass,
                   "hkRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapeClass,"hkShape",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01e4b380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapeContainerClass,"hkShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSingleShapeContainerClass,
                   "hkSingleShapeContainer",(hkClass *)hkHavok452r1Classes::hkShapeContainerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e531c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapeRayCastInputClass,"hkShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01e53200,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBoxShapeClass,"hkBoxShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01e4b3e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBvShapeClass,"hkBvShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01e532a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBvTreeShapeClass,"hkBvTreeShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCapsuleShapeClass,"hkCapsuleShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_018d6280,1,
                   (hkClassMember *)&PTR_s_vertexA_01e4b420,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,"hkShapeCollection",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01e4b480,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexShapeClass,"hkConvexShape",
                   (hkClass *)hkHavok452r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_018d62c0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01e4b4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexListShapeClass,"hkConvexListShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01e53300,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexPieceMeshShapeClass,
                   "hkConvexPieceMeshShape",(hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e533e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexTransformShapeClass,
                   "hkConvexTransformShape",(hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e53460,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexTranslateShapeClass,
                   "hkConvexTranslateShape",(hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01e534e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexVerticesShapeFourVectorsClass,
                   "hkConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e4b500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexVerticesShapeClass,
                   "hkConvexVerticesShape",(hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01e53560,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCylinderShapeClass,"hkCylinderShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018d6300,1,
                   (hkClassMember *)&PTR_s_cylRadius_01e4b580,6,&DAT_014bfea0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4b690 = hkHavok452r1Classes::hkExtendedMeshShapeSubpartTypeEnum;
  _DAT_01e4b6b8 = hkHavok452r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeSubpartClass,
                   "hkExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01e4b680,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e4b878 = hkHavok452r1Classes::hkExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeTrianglesSubpartClass,
                   "hkExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numTriangleShapes_01e4b7a0,8,
                   &DAT_014bfec0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeShapesSubpartClass,
                   "hkExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeSubpartClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShapes_01e53640,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e537b8 = hkHavok452r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeClass,"hkExtendedMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018d6340,3,
                   (hkClassMember *)&PTR_s_scaling_01e536e0,7,&DAT_014bff00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFastMeshShapeClass,"hkFastMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkHeightFieldShapeClass,"hkHeightFieldShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkListShapeChildInfoClass,"hkListShapeChildInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01e53800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkListShapeClass,"hkListShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01e538a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01e4b8e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4b9d0 = hkHavok452r1Classes::hkMeshShapeIndexStridingTypeEnum;
  _DAT_01e4b9f8 = hkHavok452r1Classes::hkMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMeshShapeSubpartClass,"hkMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01e4b920,0xe,&DAT_014bff20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e539d0 = hkHavok452r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018d63c0,2,
                   (hkClassMember *)&PTR_s_scaling_01e53920,7,&DAT_014bff60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMoppBvTreeShapeClass,"hkMoppBvTreeShape",
                   (hkClass *)hkHavok452r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01e53a40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e53bf0 = hkHavok452r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMoppEmbeddedShapeClass,"hkMoppEmbeddedShape",
                   (hkClass *)hkHavok452r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_code_0141cdb7_0x18_01e53aa0,0xd,
                   &DAT_014bff80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRemoveTerminalsMoppModifierClass,
                   "hkRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01e4bb60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMultiRayShapeRayClass,"hkMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01e4bbc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMultiRayShapeClass,"hkMultiRayShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e53cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMultiSphereShapeClass,"hkMultiSphereShape",
                   (hkClass *)hkHavok452r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01e4bc20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPackedConvexVerticesShapeFourVectorsClass,
                   "hkPackedConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01e4bc80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPackedConvexVerticesShapeClass,
                   "hkPackedConvexVerticesShape",(hkClass *)hkHavok452r1Classes::hkConvexShapeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_planeEquations_01e53d20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPhantomCallbackShapeClass,
                   "hkPhantomCallbackShape",(hkClass *)hkHavok452r1Classes::hkShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPlaneShapeClass,"hkPlaneShape",
                   (hkClass *)hkHavok452r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01e4bd00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSampledHeightFieldShapeClass,
                   "hkSampledHeightFieldShape",
                   (hkClass *)hkHavok452r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e4bd80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSimpleMeshShapeTriangleClass,
                   "hkSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e4bea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e53e70 = hkHavok452r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSimpleMeshShapeClass,"hkSimpleMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e53dc0,5,
                   &DAT_014bffc0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSphereShapeClass,"hkSphereShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSphereRepShapeClass,"hkSphereRepShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStorageExtendedMeshShapeMeshSubpartStorageClass
                   ,"hkStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e4bf40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::hkStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapes_01e53ea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStorageExtendedMeshShapeClass,
                   "hkStorageExtendedMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01e53f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStorageMeshShapeSubpartStorageClass,
                   "hkStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01e4c040,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStorageMeshShapeClass,"hkStorageMeshShape",
                   (hkClass *)hkHavok452r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e53fa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStorageSampledHeightFieldShapeClass,
                   "hkStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok452r1Classes::hkSampledHeightFieldShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01e4c140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTransformShapeClass,"hkTransformShape",
                   (hkClass *)hkHavok452r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01e53fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4c1d8 = hkHavok452r1Classes::hkWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTriangleShapeClass,"hkTriangleShape",
                   (hkClass *)hkHavok452r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01e4c1a0,7,&DAT_014bffe0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTriSampledHeightFieldBvTreeShapeClass,
                   "hkTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok452r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01e54060,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTriSampledHeightFieldCollectionClass,
                   "hkTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok452r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01e540c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWeldingUtilityClass,"hkWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_018d6420,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e4c2d0 = hkHavok452r1Classes::hkConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,"hkConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018d64a0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e4c2c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBridgeConstraintAtomClass,
                   "hkBridgeConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_01e54120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBridgeAtomsClass,"hkBridgeAtoms",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01e54180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBallSocketConstraintAtomClass,
                   "hkBallSocketConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStiffSpringConstraintAtomClass,
                   "hkStiffSpringConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01e4c300,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSetLocalTransformsConstraintAtomClass,
                   "hkSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01e4c340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSetLocalTranslationsConstraintAtomClass,
                   "hkSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01e4c3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSetLocalRotationsConstraintAtomClass,
                   "hkSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01e4c400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkOverwritePivotConstraintAtomClass,
                   "hkOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01e4c460,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinConstraintAtomClass,"hkLinConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01e4c4a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinSoftConstraintAtomClass,
                   "hkLinSoftConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e4c4e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinLimitConstraintAtomClass,
                   "hkLinLimitConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01e4c560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hk2dAngConstraintAtomClass,
                   "hk2dAngConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_01e4c5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAngConstraintAtomClass,"hkAngConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_01e4c620,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAngLimitConstraintAtomClass,
                   "hkAngLimitConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e4c680,5,&DAT_014c0000,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTwistLimitConstraintAtomClass,
                   "hkTwistLimitConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e4c760,6,&DAT_014c0020,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4c8e8 = hkHavok452r1Classes::hkConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConeLimitConstraintAtomClass,
                   "hkConeLimitConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_018d6500,1,
                   (hkClassMember *)&PTR_s_isEnabled_01e4c860,7,&DAT_014c0040,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAngFrictionConstraintAtomClass,
                   "hkAngFrictionConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e4c980,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAngMotorConstraintAtomClass,
                   "hkAngMotorConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e541c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollMotorConstraintAtomClass,
                   "hkRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e542e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinFrictionConstraintAtomClass,
                   "hkLinFrictionConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01e4ca20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinMotorConstraintAtomClass,
                   "hkLinMotorConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_isEnabled_01e543c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPulleyConstraintAtomClass,
                   "hkPulleyConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_01e4caa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkModifierConstraintAtomClass,
                   "hkModifierConstraintAtom",(hkClass *)hkHavok452r1Classes::hkConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_modifierAtomSize_01e544c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSoftContactModifierConstraintAtomClass,
                   "hkSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e4cb40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMassChangerModifierConstraintAtomClass,
                   "hkMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_01e4cba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkViscousSurfaceModifierConstraintAtomClass,
                   "hkViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMovingSurfaceModifierConstraintAtomClass,
                   "hkMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok452r1Classes::hkModifierConstraintAtomClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01e4cc00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkActionClass,"hkAction",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01e4cc40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkArrayActionClass,"hkArrayAction",
                   (hkClass *)hkHavok452r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01e54560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBinaryActionClass,"hkBinaryAction",
                   (hkClass *)hkHavok452r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01e545a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkUnaryActionClass,"hkUnaryAction",
                   (hkClass *)hkHavok452r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01e54600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e4ccf0 = hkHavok452r1Classes::hkMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMaterialClass,"hkMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018d6540,1,
                   (hkClassMember *)&PTR_s_responseType_01e4cce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPropertyValueClass,"hkPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01e4cd60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPropertyClass,"hkProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01e54640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintDataClass,"hkConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018d6580,1,
                   (hkClassMember *)&PTR_s_userData_01e4cda0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e54770 = hkHavok452r1Classes::hkConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintInstanceClass,"hkConstraintInstance",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_018d65c0,3,
                   (hkClassMember *)&PTR_s_owner_01e546c0,9,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBallAndSocketConstraintDataAtomsClass,
                   "hkBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e54840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBallAndSocketConstraintDataClass,
                   "hkBallAndSocketConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e548a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkHingeConstraintDataAtomsClass,
                   "hkHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6640,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e548e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkHingeConstraintDataClass,
                   "hkHingeConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLimitedHingeConstraintDataAtomsClass,
                   "hkLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6680,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e549a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLimitedHingeConstraintDataClass,
                   "hkLimitedHingeConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54aa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinearParametricCurveClass,
                   "hkLinearParametricCurve",(hkClass *)hkHavok452r1Classes::hkParametricCurveClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01e4cde0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkParametricCurveClass,"hkParametricCurve",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01e54b68 = hkHavok452r1Classes::hkPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPointToPathConstraintDataClass,
                   "hkPointToPathConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018d66c0,1,
                   (hkClassMember *)&PTR_s_atoms_01e54ae0,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPointToPlaneConstraintDataAtomsClass,
                   "hkPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e54bc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPointToPlaneConstraintDataClass,
                   "hkPointToPlaneConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54c20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPrismaticConstraintDataAtomsClass,
                   "hkPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6700,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e54c60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPrismaticConstraintDataClass,
                   "hkPrismaticConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54d80,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStiffSpringConstraintDataAtomsClass,
                   "hkStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01e54dc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStiffSpringConstraintDataClass,
                   "hkStiffSpringConstraintData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54e20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWheelConstraintDataAtomsClass,
                   "hkWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6740,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01e54e60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWheelConstraintDataClass,
                   "hkWheelConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e54f80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBreakableConstraintDataClass,
                   "hkBreakableConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e55000,
                   8,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintChainDataClass,
                   "hkConstraintChainData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintChainInstanceClass,
                   "hkConstraintChainInstance",
                   (hkClass *)hkHavok452r1Classes::hkConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01e55140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintChainInstanceActionClass,
                   "hkConstraintChainInstanceAction",(hkClass *)hkHavok452r1Classes::hkActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01e551a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBallSocketChainDataConstraintInfoClass,
                   "hkBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e4cec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBallSocketChainDataClass,
                   "hkBallSocketChainData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e551e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkHingeLimitsDataAtomsClass,
                   "hkHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6780,1,
                   (hkClassMember *)&PTR_s_rotations_01e552e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkHingeLimitsDataClass,"hkHingeLimitsData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e55360,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPoweredChainDataConstraintInfoClass,
                   "hkPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e553a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPoweredChainDataClass,"hkPoweredChainData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e554a0,9,&DAT_014c0060,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStiffSpringChainDataConstraintInfoClass,
                   "hkStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01e4cf20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStiffSpringChainDataClass,
                   "hkStiffSpringChainData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e55620,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkGenericConstraintDataClass,
                   "hkGenericConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e55700,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkGenericConstraintDataSchemeConstraintInfoClass,
                   "hkGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01e4cfa0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkGenericConstraintDataSchemeClass,
                   "hkGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01e55760,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMalleableConstraintDataClass,
                   "hkMalleableConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01e55840,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4d050 = hkHavok452r1Classes::hkConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstraintMotorClass,"hkConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_018d67c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e4d040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLimitedForceConstraintMotorClass,
                   "hkLimitedForceConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01e4d080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01e4d118 = hkHavok452r1Classes::hkCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCallbackConstraintMotorClass,
                   "hkCallbackConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_018d6800,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01e4d0e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPositionConstraintMotorClass,
                   "hkPositionConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e4d1c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSpringDamperConstraintMotorClass,
                   "hkSpringDamperConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01e4d260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVelocityConstraintMotorClass,
                   "hkVelocityConstraintMotor",
                   (hkClass *)hkHavok452r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e4d2c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPulleyConstraintDataAtomsClass,
                   "hkPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01e558c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPulleyConstraintDataClass,
                   "hkPulleyConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e55920,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkEntitySmallArraySerializeOverrideTypeClass,
                   "hkEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e4d340,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkEntitySpuCollisionCallbackClass,
                   "hkEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e4d3c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkEntityClass,"hkEntity",
                   (hkClass *)hkHavok452r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_018d6840,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01e55960,0x11,&DAT_014c00a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkEntityDeactivatorClass,"hkEntityDeactivator",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFakeRigidBodyDeactivatorClass,
                   "hkFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok452r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRigidBodyClass,"hkRigidBody",
                   (hkClass *)hkHavok452r1Classes::hkEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRigidBodyDeactivatorClass,
                   "hkRigidBodyDeactivator",(hkClass *)hkHavok452r1Classes::hkEntityDeactivatorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DeactivatorType_018d6880,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSpatialRigidBodyDeactivatorSampleClass,
                   "hkSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01e4d460,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSpatialRigidBodyDeactivatorClass,
                   "hkSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok452r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01e55c20,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e55d50 = hkHavok452r1Classes::hkMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMotionClass,"hkMotion",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018d68c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01e55d40,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBoxMotionClass,"hkBoxMotion",
                   (hkClass *)hkHavok452r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkFixedRigidMotionClass,"hkFixedRigidMotion",
                   (hkClass *)hkHavok452r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkKeyframedRigidMotionClass,
                   "hkKeyframedRigidMotion",(hkClass *)hkHavok452r1Classes::hkMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_savedMotion_014e2700_4_01e55e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMaxSizeMotionClass,"hkMaxSizeMotion",
                   (hkClass *)hkHavok452r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSphereMotionClass,"hkSphereMotion",
                   (hkClass *)hkHavok452r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStabilizedBoxMotionClass,
                   "hkStabilizedBoxMotion",(hkClass *)hkHavok452r1Classes::hkBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkStabilizedSphereMotionClass,
                   "hkStabilizedSphereMotion",(hkClass *)hkHavok452r1Classes::hkSphereMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkThinBoxMotionClass,"hkThinBoxMotion",
                   (hkClass *)hkHavok452r1Classes::hkBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAabbPhantomClass,"hkAabbPhantom",
                   (hkClass *)hkHavok452r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e55ee0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCachingShapePhantomClass,
                   "hkCachingShapePhantom",(hkClass *)hkHavok452r1Classes::hkShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01e4d4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPhantomClass,"hkPhantom",
                   (hkClass *)hkHavok452r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01e4d500,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkShapePhantomClass,"hkShapePhantom",
                   (hkClass *)hkHavok452r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01e55f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSimpleShapePhantomClass,"hkSimpleShapePhantom",
                   (hkClass *)hkHavok452r1Classes::hkShapePhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionDetails_01e4d560,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPhysicsSystemClass,"hkPhysicsSystem",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01e55f80,7,&DAT_014c0100
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01e56128 = hkHavok452r1Classes::hkWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01e562b8 = hkHavok452r1Classes::hkWorldCinfoContactPointGenerationEnum;
  _DAT_01e56628 = hkHavok452r1Classes::hkWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWorldCinfoClass,"hkWorldCinfo",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018d6900,4,
                   (hkClassMember *)&PTR_s_gravity_01e560a0,0x28,&DAT_014c0120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWorldObjectClass,"hkWorldObject",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018d69a0,1,
                   (hkClassMember *)&PTR_s_world_01e566e0,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkWorldMemoryWatchDogClass,
                   "hkWorldMemoryWatchDog",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_memoryLimit_01e4d5a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkLinkedCollidableClass,"hkLinkedCollidable",
                   (hkClass *)hkHavok452r1Classes::hkCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01e4d5e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkBroadPhaseHandleClass,"hkBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01e4d620,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConvexPieceStreamDataClass,
                   "hkConvexPieceStreamData",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01e4d660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMoppCodeReindexedTerminalClass,
                   "hkMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01e4d6e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMoppCodeCodeInfoClass,"hkMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01e4d740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMoppCodeClass,"hkMoppCode",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01e567e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollConstraintDataAtomsClass,
                   "hkRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d69e0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01e56840,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollConstraintDataClass,
                   "hkRagdollConstraintData",(hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_018d6a20,1,
                   (hkClassMember *)&PTR_s_atoms_01e56960,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollLimitsDataAtomsClass,
                   "hkRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018d6a60,1,
                   (hkClassMember *)&PTR_s_rotations_01e569a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRagdollLimitsDataClass,"hkRagdollLimitsData",
                   (hkClass *)hkHavok452r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01e56a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkAngularDashpotActionClass,
                   "hkAngularDashpotAction",(hkClass *)hkHavok452r1Classes::hkBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01e4d780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDashpotActionClass,"hkDashpotAction",
                   (hkClass *)hkHavok452r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01e4d800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMotorActionClass,"hkMotorAction",
                   (hkClass *)hkHavok452r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01e4d8a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkReorientActionClass,"hkReorientAction",
                   (hkClass *)hkHavok452r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01e4d940,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSpringActionClass,"hkSpringAction",
                   (hkClass *)hkHavok452r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01e4d9e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkCharacterProxyCinfoClass,
                   "hkCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01e56a80,0x13,&DAT_014c0240,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkConstrainedSystemFilterClass,
                   "hkConstrainedSystemFilter",
                   (hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01e56d80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDisableEntityCollisionFilterClass,
                   "hkDisableEntityCollisionFilter",
                   (hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01e56dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkGroupCollisionFilterClass,
                   "hkGroupCollisionFilter",(hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01e4db20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPairwiseCollisionFilterCollisionPairClass,
                   "hkPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01e56e00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPairwiseCollisionFilterClass,
                   "hkPairwiseCollisionFilter",
                   (hkClass *)hkHavok452r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01e56e60,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPoweredChainMapperTargetClass,
                   "hkPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01e56ea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPoweredChainMapperLinkInfoClass,
                   "hkPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01e56f00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPoweredChainMapperClass,"hkPoweredChainMapper",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01e56f80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkMouseSpringActionClass,"hkMouseSpringAction",
                   (hkClass *)hkHavok452r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01e4db80,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRigidBodyDisplayBindingClass,
                   "hkRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_rigidBody_01e57000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPhysicsSystemDisplayBindingClass,
                   "hkPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01e57080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkDisplayBindingDataClass,"hkDisplayBindingData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01e570e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkPhysicsDataClass,"hkPhysicsData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01e57140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSerializedDisplayMarkerClass,
                   "hkSerializedDisplayMarker",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01e4dc80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSerializedDisplayMarkerListClass,
                   "hkSerializedDisplayMarkerList",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01e571a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::hkSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01e571e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkSerializedDisplayRbTransformsClass,
                   "hkSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01e57240,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDataWheelComponentParamsClass,
                   "hkVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01e4dcc0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDataClass,"hkVehicleData",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01e57280,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleInstanceWheelInfoClass,
                   "hkVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01e57560,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleInstanceClass,"hkVehicleInstance",
                   (hkClass *)hkHavok452r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01e57820,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleAerodynamicsClass,
                   "hkVehicleAerodynamics",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultAerodynamicsClass,
                   "hkVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok452r1Classes::hkVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01e4de60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleBrakeClass,"hkVehicleBrake",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01e4df40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultBrakeClass,
                   "hkVehicleDefaultBrake",(hkClass *)hkHavok452r1Classes::hkVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01e57c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDriverInputStatusClass,
                   "hkVehicleDriverInputStatus",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDriverInputClass,"hkVehicleDriverInput",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDriverInputAnalogStatusClass,
                   "hkVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok452r1Classes::hkVehicleDriverInputStatusClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01e4dfc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultAnalogDriverInputClass,
                   "hkVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok452r1Classes::hkVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01e4e060,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleEngineClass,"hkVehicleEngine",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultEngineClass,
                   "hkVehicleDefaultEngine",(hkClass *)hkHavok452r1Classes::hkVehicleEngineClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01e4e100,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01e4e2a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleFrictionDescriptionClass,
                   "hkVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01e57c80,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleFrictionStatusAxisStatusClass,
                   "hkVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01e4e440,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleFrictionStatusClass,
                   "hkVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01e57d00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleSteeringClass,"hkVehicleSteering",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultSteeringClass,
                   "hkVehicleDefaultSteering",(hkClass *)hkHavok452r1Classes::hkVehicleSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01e4e5c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleSuspensionSuspensionWheelParametersClass
                   ,"hkVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointCs_01e4e640,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleSuspensionClass,"hkVehicleSuspension",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01e57d40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok452r1Classes::
                   hkVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01e4e6c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultSuspensionClass,
                   "hkVehicleDefaultSuspension",
                   (hkClass *)hkHavok452r1Classes::hkVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01e57d80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleTransmissionClass,
                   "hkVehicleTransmission",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultTransmissionClass,
                   "hkVehicleDefaultTransmission",
                   (hkClass *)hkHavok452r1Classes::hkVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01e4e740,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTyremarkPointClass,"hkTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01e4e860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTyremarksWheelClass,"hkTyremarksWheel",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01e57dc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkTyremarksInfoClass,"hkTyremarksInfo",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01e57e40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleVelocityDamperClass,
                   "hkVehicleVelocityDamper",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleDefaultVelocityDamperClass,
                   "hkVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok452r1Classes::hkVehicleVelocityDamperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01e4e8c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleWheelCollideClass,
                   "hkVehicleWheelCollide",(hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01e4e940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkRejectRayChassisListenerClass,
                   "hkRejectRayChassisListener",
                   (hkClass *)hkHavok452r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01e4e980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok452r1Classes::hkVehicleRaycastWheelCollideClass,
                   "hkVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok452r1Classes::hkVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01e57ec0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok452r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hk2dAngConstraintAtomClass_019a1dc0,4,"Havok-4.5.2-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok452r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


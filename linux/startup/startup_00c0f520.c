// _INIT_245  Linux 0xc0f520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_245(void)

{
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAnimationContainerClass,"hkAnimationContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_01db4e20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db4f60 = hkHavok330r1Classes::hkAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAnimationBindingClass,"hkAnimationBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendHint_018bfa40,1,
                   (hkClassMember *)&PTR_s_animation_01db4f00,3,&DAT_014ba960,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAnnotationTrackAnnotationClass,
                   "hkAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01db01a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAnnotationTrackClass,"hkAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db4f80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletalAnimationClass,"hkSkeletalAnimation",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_duration_01db4fe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok330r1Classes::hkDeltaCompressedSkeletalAnimationQuantizationFormatClass,
                   "hkDeltaCompressedSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bitWidth_01db0200,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkDeltaCompressedSkeletalAnimationClass,
                   "hkDeltaCompressedSkeletalAnimation",
                   (hkClass *)hkHavok330r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01db5080,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkInterleavedSkeletalAnimationClass,
                   "hkInterleavedSkeletalAnimation",
                   (hkClass *)hkHavok330r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01db02a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWaveletSkeletalAnimationQuantizationFormatClass
                   ,"hkWaveletSkeletalAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bitWidth_01db02e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWaveletSkeletalAnimationClass,
                   "hkWaveletSkeletalAnimation",
                   (hkClass *)hkHavok330r1Classes::hkSkeletalAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_01db5180,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMeshBindingMappingClass,"hkMeshBindingMapping",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01db0380,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMeshBindingClass,"hkMeshBinding",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01db52a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletonMapperClass,"hkSkeletonMapper",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mapping_01db5340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletonMapperDataSimpleMappingClass,
                   "hkSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01db03c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletonMapperDataChainMappingClass,
                   "hkSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01db0440,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletonMapperDataClass,"hkSkeletonMapperData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletonA_01db5380,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAnimatedReferenceFrameClass,
                   "hkAnimatedReferenceFrame",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkDefaultAnimatedReferenceFrameClass,
                   "hkDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok330r1Classes::hkAnimatedReferenceFrameClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01db0540,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBoneClass,"hkBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db05e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBoneAttachmentClass,"hkBoneAttachment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromAttachment_01db0640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSkeletonClass,"hkSkeleton",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db5480,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok330r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01db06c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018bfa80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db5520,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01db0720,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db5640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db5728 = hkHavok330r1Classes::hkClassMemberTypeEnum;
  _DAT_01db5750 = hkHavok330r1Classes::hkClassMemberTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_018bfac0,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db56a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01db0780,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01db57e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db0868 = hkHavok330r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_018bfb40,1,
                   (hkClassMember *)&PTR_s_heading_01db07e0,6,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01db08e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01db0940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018bfb80,1,
                   (hkClassMember *)&PTR_s_userData_01db09a0,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01db5820,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db0a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01db0a80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db0b98 = hkHavok330r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_floats_01db0b60,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01db0bf8 = hkHavok330r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_matrices_014e066f_4_01db0bc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_01db0c20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db0c98 = hkHavok330r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vectors_014e0691_4_01db0c60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_018bfbc0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db0cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_groupType_014ba077_1_01db5960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_bools_01db0d20,2,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01db59c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_01db0d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedStringStringTypeClass,
                   "hkxSparselyAnimatedStringStringType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01db0de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01db5a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxCameraClass,"hkxCamera",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01db0e20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01db0f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxNodeClass,"hkxNode",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db5a60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db0fb0 = hkHavok330r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxLightClass,"hkxLight",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_LightType_018bfc00,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01db0fa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01db1080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxMaterialClass,"hkxMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_TextureType_018bfc40,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db5ba0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db1118 = hkHavok330r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EffectType_018bfc80,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01db10e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filename_01db1160,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fileType_01db11a0,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01db1210 = hkHavok330r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_018bfcc0,1,
                   (hkClassMember *)&PTR_s_indexType_01db1200,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxMeshClass,"hkxMesh",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01db5ce0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01db5d20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexData_01db5da0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexFormatClass,"hkxVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stride_01db12e0,0xc,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexP4N4C1T2Class,"hkxVertexP4N4C1T2",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01db14c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexP4N4T4B4C1T2Class,
                   "hkxVertexP4N4T4B4C1T2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01db15c0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexP4N4T4B4W4I4C1Q2Class,
                   "hkxVertexP4N4T4B4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01db1700,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexP4N4T4B4W4I4Q4Class,
                   "hkxVertexP4N4T4B4W4I4Q4",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01db1880,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxVertexP4N4W4I4C1Q2Class,
                   "hkxVertexP4N4W4I4C1Q2",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01db19c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSceneClass,"hkxScene",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01db5e00,
                   0xc,&DAT_014ba980,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mesh_014281c1_0xd_01db5fe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01db1ae0,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01db1ca0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01db1e20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01db6080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok330r1Classes::hkVersioningExceptionsArrayVersioningExceptionClass,
                   "hkVersioningExceptionsArrayVersioningException",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_className_01db1e80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVersioningExceptionsArrayClass,
                   "hkVersioningExceptionsArray",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_exceptions_01db60c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollInstanceClass,"hkRagdollInstance",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01db6100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCdBodyClass,"hkCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01db6180,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCollidableClass,"hkCollidable",
                   (hkClass *)hkHavok330r1Classes::hkCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ownerOffset_01db6220,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkShapeCollectionFilterClass,
                   "hkShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTypedBroadPhaseHandleClass,
                   "hkTypedBroadPhaseHandle",(hkClass *)hkHavok330r1Classes::hkBroadPhaseHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01db1f00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCollidableCollidableFilterClass,
                   "hkCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,"hkCollisionFilter",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRayCollidableFilterClass,
                   "hkRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkGroupFilterClass,"hkGroupFilter",
                   (hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01db1fa0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCollisionFilterListClass,
                   "hkCollisionFilterList",(hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_01db62a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkNullCollisionFilterClass,
                   "hkNullCollisionFilter",(hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRayShapeCollectionFilterClass,
                   "hkRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkShapeClass,"hkShape",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01db2000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkShapeRayCastInputClass,"hkShapeRayCastInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_from_01423eb8_0xb_01db62e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBoxShapeClass,"hkBoxShape",
                   (hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01db2040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBvShapeClass,"hkBvShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01db6380,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBvTreeShapeClass,"hkBvTreeShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapeCollection_01db63e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCapsuleShapeClass,"hkCapsuleShape",
                   (hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexA_01db2080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,"hkShapeCollection",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disableWelding_01db20e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexShapeClass,"hkConvexShape",
                   (hkClass *)hkHavok330r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01db2120,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexListShapeClass,"hkConvexListShape",
                   (hkClass *)hkHavok330r1Classes::hkListShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01db2160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexPieceMeshShapeClass,
                   "hkConvexPieceMeshShape",(hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01db6420,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexTransformShapeClass,
                   "hkConvexTransformShape",(hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01db64a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexTranslateShapeClass,
                   "hkConvexTranslateShape",(hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01db6500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexVerticesShapeFourVectorsClass,
                   "hkConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01db21a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexVerticesShapeClass,
                   "hkConvexVerticesShape",(hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01db6560,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCylinderShapeClass,"hkCylinderShape",
                   (hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018bfd00,1,
                   (hkClassMember *)&PTR_s_cylRadius_01db2220,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkFastMeshShapeClass,"hkFastMeshShape",
                   (hkClass *)hkHavok330r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHeightFieldShapeClass,"hkHeightFieldShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkListShapeChildInfoClass,"hkListShapeChildInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01db6640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkListShapeClass,"hkListShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childInfo_01db66a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01db2300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db6790 = hkHavok330r1Classes::hkMeshShapeIndexStridingTypeEnum;
  _DAT_01db67b8 = hkHavok330r1Classes::hkMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMeshShapeSubpartClass,"hkMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01db66e0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018bfd40,2,
                   (hkClassMember *)&PTR_s_scaling_01db6900,4,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMoppBvTreeShapeClass,"hkMoppBvTreeShape",
                   (hkClass *)hkHavok330r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_code_0141cdb7_0x18_01db69a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMultiRayShapeRayClass,"hkMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01db2340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMultiRayShapeClass,"hkMultiRayShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db69e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMultiSphereShapeClass,"hkMultiSphereShape",
                   (hkClass *)hkHavok330r1Classes::hkSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01db23a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPhantomCallbackShapeClass,
                   "hkPhantomCallbackShape",(hkClass *)hkHavok330r1Classes::hkShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPlaneShapeClass,"hkPlaneShape",
                   (hkClass *)hkHavok330r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01db2400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSampledHeightFieldShapeClass,
                   "hkSampledHeightFieldShape",
                   (hkClass *)hkHavok330r1Classes::hkHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db2480,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSimpleMeshShapeTriangleClass,
                   "hkSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01db25a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSimpleMeshShapeClass,"hkSimpleMeshShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01db6a40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSphereShapeClass,"hkSphereShape",
                   (hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSphereRepShapeClass,"hkSphereRepShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStorageMeshShapeSubpartStorageClass,
                   "hkStorageMeshShapeSubpartStorage",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01db2620,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStorageMeshShapeClass,"hkStorageMeshShape",
                   (hkClass *)hkHavok330r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01db6ae0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStorageSampledHeightFieldShapeClass,
                   "hkStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok330r1Classes::hkSampledHeightFieldShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01db2720,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTransformShapeClass,"hkTransformShape",
                   (hkClass *)hkHavok330r1Classes::hkShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01db6b20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTriangleShapeClass,"hkTriangleShape",
                   (hkClass *)hkHavok330r1Classes::hkConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexA_01db2780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTriPatchTriangleClass,"hkTriPatchTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotatedPlaneEquations_014ba746_2_01db2800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTriSampledHeightFieldBvTreeShapeClass,
                   "hkTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok330r1Classes::hkBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wantAabbRejectionTest_01db28a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTriSampledHeightFieldCollectionClass,
                   "hkTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok330r1Classes::hkShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01db6ba0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkActionClass,"hkAction",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01db28e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkArrayActionClass,"hkArrayAction",
                   (hkClass *)hkHavok330r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01db6c00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBinaryActionClass,"hkBinaryAction",
                   (hkClass *)hkHavok330r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01db6c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkUnaryActionClass,"hkUnaryAction",
                   (hkClass *)hkHavok330r1Classes::hkActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01db6ca0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01db2990 = hkHavok330r1Classes::hkMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMaterialClass,"hkMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018bfda0,1,
                   (hkClassMember *)&PTR_s_responseType_01db2980,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPropertyValueClass,"hkPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01db2a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPropertyClass,"hkProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01db6ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintDataClass,"hkConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018bfde0,1,
                   (hkClassMember *)&PTR_s_userData_01db2a40,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintInfoClass,"hkConstraintInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSizeOfJacobians_01db2a80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db6de8 = hkHavok330r1Classes::hkConstraintInstanceConstraintPriorityEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintInstanceClass,"hkConstraintInstance",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_018bfe20,3,
                   (hkClassMember *)&PTR_s_owner_01db6d60,8,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRelativeOrientationConstraintDataClass,
                   "hkRelativeOrientationConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db2b20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBallAndSocketConstraintDataClass,
                   "hkBallAndSocketConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01db2b60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeConstraintDataConstraintBasisAClass,
                   "hkHingeConstraintDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2bc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeConstraintDataConstraintBasisBClass,
                   "hkHingeConstraintDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeConstraintDataClass,
                   "hkHingeConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_basisA_01db6ea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLimitedHingeConstraintDataConstraintBasisAClass
                   ,"hkLimitedHingeConstraintDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2ca0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLimitedHingeConstraintDataConstraintBasisBClass
                   ,"hkLimitedHingeConstraintDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2d40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLimitedHingeConstraintDataClass,
                   "hkLimitedHingeConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minAngle_01db6f00,6,&DAT_014ba9e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLinearParametricCurveClass,
                   "hkLinearParametricCurve",(hkClass *)hkHavok330r1Classes::hkParametricCurveClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_smoothingFactor_01db2dc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkParametricCurveClass,"hkParametricCurve",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01db7060 = hkHavok330r1Classes::hkPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPointToPathConstraintDataClass,
                   "hkPointToPathConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018bfea0,1,
                   (hkClassMember *)&PTR_DAT_01db7000,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPointToPlaneConstraintDataClass,
                   "hkPointToPlaneConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01db2ea0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredHingeConstraintDataClass,
                   "hkPoweredHingeConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkLimitedHingeConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_motorActive_01db70a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPrismaticConstraintDataConstraintBasisAClass,
                   "hkPrismaticConstraintDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2f20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPrismaticConstraintDataConstraintBasisBClass,
                   "hkPrismaticConstraintDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db2fa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPrismaticConstraintDataClass,
                   "hkPrismaticConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motor_01db7140,
                   7,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStiffSpringConstraintDataClass,
                   "hkStiffSpringConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_springLength_01db3020,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWheelConstraintDataConstraintBasisAClass,
                   "hkWheelConstraintDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db30a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWheelConstraintDataConstraintBasisBClass,
                   "hkWheelConstraintDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db3100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWheelConstraintDataClass,
                   "hkWheelConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_basisA_01db7260,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBreakableConstraintDataClass,
                   "hkBreakableConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01db7360,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintChainDataClass,
                   "hkConstraintChainData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintChainInstanceClass,
                   "hkConstraintChainInstance",
                   (hkClass *)hkHavok330r1Classes::hkConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01db74a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintChainInstanceActionClass,
                   "hkConstraintChainInstanceAction",(hkClass *)hkHavok330r1Classes::hkActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_01db7500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBallSocketChainDataConstraintInfoClass,
                   "hkBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01db3200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBallSocketChainDataClass,
                   "hkBallSocketChainData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01db7540,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeLimitsDataConstraintBasisAClass,
                   "hkHingeLimitsDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db3260,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeLimitsDataConstraintBasisBClass,
                   "hkHingeLimitsDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db32e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkHingeLimitsDataClass,"hkHingeLimitsData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minAngle_01db7620,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredChainDataConstraintInfoClass,
                   "hkPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01db7720,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredChainDataClass,"hkPoweredChainData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01db7820,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStiffSpringChainDataConstraintInfoClass,
                   "hkStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01db3340,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStiffSpringChainDataClass,
                   "hkStiffSpringChainData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01db7960,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkGenericConstraintDataClass,
                   "hkGenericConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_scheme_01db7a00,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkGenericConstraintDataSchemeClass,
                   "hkGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01db7a40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMalleableConstraintDataClass,
                   "hkMalleableConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01db7b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstraintMotorClass,"hkConstraintMotor",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018bfee0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLimitedForceConstraintMotorClass,
                   "hkLimitedForceConstraintMotor",
                   (hkClass *)hkHavok330r1Classes::hkConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01db33c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPositionConstraintMotorClass,
                   "hkPositionConstraintMotor",
                   (hkClass *)hkHavok330r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db3420,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSpringDamperConstraintMotorClass,
                   "hkSpringDamperConstraintMotor",
                   (hkClass *)hkHavok330r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01db34c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVelocityConstraintMotorClass,
                   "hkVelocityConstraintMotor",
                   (hkClass *)hkHavok330r1Classes::hkLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db3520,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPulleyConstraintDataClass,
                   "hkPulleyConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ropeLength_01db35a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkEntityClass,"hkEntity",
                   (hkClass *)hkHavok330r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motion_014e2710_4_01db7b80,0x12,
                   &DAT_014baa00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkEntityDeactivatorClass,"hkEntityDeactivator",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkFakeRigidBodyDeactivatorClass,
                   "hkFakeRigidBodyDeactivator",
                   (hkClass *)hkHavok330r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRigidBodyClass,"hkRigidBody",
                   (hkClass *)hkHavok330r1Classes::hkEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRigidBodyDeactivatorClass,
                   "hkRigidBodyDeactivator",(hkClass *)hkHavok330r1Classes::hkEntityDeactivatorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DeactivatorType_018bff20,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSpatialRigidBodyDeactivatorSampleClass,
                   "hkSpatialRigidBodyDeactivatorSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_refPosition_01db36a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSpatialRigidBodyDeactivatorClass,
                   "hkSpatialRigidBodyDeactivator",
                   (hkClass *)hkHavok330r1Classes::hkRigidBodyDeactivatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_highFrequencySample_01db7e60,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMotionClass,"hkMotion",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_018bff60,1,
                   (hkClassMember *)&PTR_s_solverData_01db3700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBoxMotionClass,"hkBoxMotion",
                   (hkClass *)hkHavok330r1Classes::hkRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_inertiaAndMassInv_01db3740,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkFixedRigidMotionClass,"hkFixedRigidMotion",
                   (hkClass *)hkHavok330r1Classes::hkKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkKeyframedRigidMotionClass,
                   "hkKeyframedRigidMotion",(hkClass *)hkHavok330r1Classes::hkRigidMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_savedMotion_014e2700_4_01db7f80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRigidMotionClass,"hkRigidMotion",
                   (hkClass *)hkHavok330r1Classes::hkMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01db7fe0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSphereMotionClass,"hkSphereMotion",
                   (hkClass *)hkHavok330r1Classes::hkRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStabilizedBoxMotionClass,
                   "hkStabilizedBoxMotion",(hkClass *)hkHavok330r1Classes::hkBoxMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkStabilizedSphereMotionClass,
                   "hkStabilizedSphereMotion",(hkClass *)hkHavok330r1Classes::hkSphereMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkThinBoxMotionClass,"hkThinBoxMotion",
                   (hkClass *)hkHavok330r1Classes::hkBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAabbPhantomClass,"hkAabbPhantom",
                   (hkClass *)hkHavok330r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db8100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCachingShapePhantomClass,
                   "hkCachingShapePhantom",(hkClass *)hkHavok330r1Classes::hkShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01db3780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPhantomClass,"hkPhantom",
                   (hkClass *)hkHavok330r1Classes::hkWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01db37c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkShapePhantomClass,"hkShapePhantom",
                   (hkClass *)hkHavok330r1Classes::hkPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01db8160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSimpleShapePhantomClass,"hkSimpleShapePhantom",
                   (hkClass *)hkHavok330r1Classes::hkShapePhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionDetails_01db3820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMultiThreadLockClass,"hkMultiThreadLock",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_018bffa0,1,
                   (hkClassMember *)&PTR_s_threadId_01db3860,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPhysicsSystemClass,"hkPhysicsSystem",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01db81a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01db8328 = hkHavok330r1Classes::hkWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01db8468 = hkHavok330r1Classes::hkWorldCinfoContactPointGenerationEnum;
  _DAT_01db8648 = hkHavok330r1Classes::hkWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWorldCinfoClass,"hkWorldCinfo",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018bffe0,4,
                   (hkClassMember *)&PTR_s_gravity_01db82a0,0x1b,&DAT_014baa60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWorldObjectClass,"hkWorldObject",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BroadPhaseType_018c0080,1,
                   (hkClassMember *)&PTR_s_world_01db86e0,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkWorldMemoryWatchDogClass,
                   "hkWorldMemoryWatchDog",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_memoryLimit_01db38c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkLinkedCollidableClass,"hkLinkedCollidable",
                   (hkClass *)hkHavok330r1Classes::hkCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01db3900,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkBroadPhaseHandleClass,"hkBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01db3940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConvexPieceStreamDataClass,
                   "hkConvexPieceStreamData",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_01db3980,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMoppCodeCodeInfoClass,"hkMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01db3a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMoppCodeClass,"hkMoppCode",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01db87e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredRagdollConstraintDataClass,
                   "hkPoweredRagdollConstraintData",
                   (hkClass *)hkHavok330r1Classes::hkRagdollConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetFrameAinB_01db8840,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollConstraintDataConstraintBasisAClass,
                   "hkRagdollConstraintDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db3a40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollConstraintDataConstraintBasisBClass,
                   "hkRagdollConstraintDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivot_01db3ac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollConstraintDataClass,
                   "hkRagdollConstraintData",(hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_basisA_01db8920,9
                   ,&DAT_014baae0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollLimitsDataConstraintBasisAClass,
                   "hkRagdollLimitsDataConstraintBasisA",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeAxis_01db3b40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollLimitsDataConstraintBasisBClass,
                   "hkRagdollLimitsDataConstraintBasisB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeAxis_01db3ba0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRagdollLimitsDataClass,"hkRagdollLimitsData",
                   (hkClass *)hkHavok330r1Classes::hkConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_basisA_01db8aa0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkAngularDashpotActionClass,
                   "hkAngularDashpotAction",(hkClass *)hkHavok330r1Classes::hkBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01db3c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkDashpotActionClass,"hkDashpotAction",
                   (hkClass *)hkHavok330r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01db3c80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMotorActionClass,"hkMotorAction",
                   (hkClass *)hkHavok330r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01db3d20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkReorientActionClass,"hkReorientAction",
                   (hkClass *)hkHavok330r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01db3dc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSpringActionClass,"hkSpringAction",
                   (hkClass *)hkHavok330r1Classes::hkBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01db3e60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkCharacterProxyCinfoClass,
                   "hkCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01db8c20,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkConstrainedSystemFilterClass,
                   "hkConstrainedSystemFilter",
                   (hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01db8ee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkDisableEntityCollisionFilterClass,
                   "hkDisableEntityCollisionFilter",
                   (hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01db8f20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkGroupCollisionFilterClass,
                   "hkGroupCollisionFilter",(hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_01db3fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPairwiseCollisionFilterCollisionPairClass,
                   "hkPairwiseCollisionFilterCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01db8f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPairwiseCollisionFilterClass,
                   "hkPairwiseCollisionFilter",
                   (hkClass *)hkHavok330r1Classes::hkCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01db8fc0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredChainMapperTargetClass,
                   "hkPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01db9000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredChainMapperLinkInfoClass,
                   "hkPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01db9060,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPoweredChainMapperClass,"hkPoweredChainMapper",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01db90e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkMouseSpringActionClass,"hkMouseSpringAction",
                   (hkClass *)hkHavok330r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_01db4000,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRigidBodyDisplayBindingClass,
                   "hkRigidBodyDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_rigidBody_01db9160,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPhysicsSystemDisplayBindingClass,
                   "hkPhysicsSystemDisplayBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01db91e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkDisplayBindingDataClass,"hkDisplayBindingData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_01db9240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkPhysicsDataClass,"hkPhysicsData",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01db92a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSerializedDisplayMarkerClass,
                   "hkSerializedDisplayMarker",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01db4100,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSerializedDisplayMarkerListClass,
                   "hkSerializedDisplayMarkerList",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01db9300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok330r1Classes::hkSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01db9340,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkSerializedDisplayRbTransformsClass,
                   "hkSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01db93a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDataWheelComponentParamsClass,
                   "hkVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01db4140,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDataClass,"hkVehicleData",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01db93e0,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleInstanceWheelInfoClass,
                   "hkVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01db96c0,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleInstanceClass,"hkVehicleInstance",
                   (hkClass *)hkHavok330r1Classes::hkUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01db9980,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleAerodynamicsClass,
                   "hkVehicleAerodynamics",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultAerodynamicsClass,
                   "hkVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok330r1Classes::hkVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01db42c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleBrakeClass,"hkVehicleBrake",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01db43a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultBrakeClass,
                   "hkVehicleDefaultBrake",(hkClass *)hkHavok330r1Classes::hkVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01db9da0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDriverInputStatusClass,
                   "hkVehicleDriverInputStatus",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDriverInputClass,"hkVehicleDriverInput",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDriverInputAnalogStatusClass,
                   "hkVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok330r1Classes::hkVehicleDriverInputStatusClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01db4420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultAnalogDriverInputClass,
                   "hkVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok330r1Classes::hkVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01db44c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleEngineClass,"hkVehicleEngine",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultEngineClass,
                   "hkVehicleDefaultEngine",(hkClass *)hkHavok330r1Classes::hkVehicleEngineClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01db4560,10
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01db4700,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleFrictionDescriptionClass,
                   "hkVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01db9e00,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleFrictionStatusAxisStatusClass,
                   "hkVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01db48a0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleFrictionStatusClass,
                   "hkVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01db9e80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleSteeringClass,"hkVehicleSteering",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultSteeringClass,
                   "hkVehicleDefaultSteering",(hkClass *)hkHavok330r1Classes::hkVehicleSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxSteeringAngle_01db4a20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleSuspensionSuspensionWheelParametersClass
                   ,"hkVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointCs_01db4aa0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleSuspensionClass,"hkVehicleSuspension",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01db9ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok330r1Classes::
                   hkVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01db4b20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultSuspensionClass,
                   "hkVehicleDefaultSuspension",
                   (hkClass *)hkHavok330r1Classes::hkVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01db9f00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleTransmissionClass,
                   "hkVehicleTransmission",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultTransmissionClass,
                   "hkVehicleDefaultTransmission",
                   (hkClass *)hkHavok330r1Classes::hkVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01db4ba0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTyremarkPointClass,"hkTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01db4cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTyremarksWheelClass,"hkTyremarksWheel",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01db9f40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkTyremarksInfoClass,"hkTyremarksInfo",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01db9fc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleVelocityDamperClass,
                   "hkVehicleVelocityDamper",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleDefaultVelocityDamperClass,
                   "hkVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok330r1Classes::hkVehicleVelocityDamperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_01db4d20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleWheelCollideClass,
                   "hkVehicleWheelCollide",(hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_alreadyUsed_01db4da0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkRejectRayChassisListenerClass,
                   "hkRejectRayChassisListener",
                   (hkClass *)hkHavok330r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01db4de0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok330r1Classes::hkVehicleRaycastWheelCollideClass,
                   "hkVehicleRaycastWheelCollide",
                   (hkClass *)hkHavok330r1Classes::hkVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01dba040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok330r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hkAabbClass_0199a2c0,3,"Havok-3.3.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok330r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


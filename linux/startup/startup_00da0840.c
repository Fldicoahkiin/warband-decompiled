// _INIT_277  Linux 0xda0840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_277(void)

{
  float local_3c [3];
  
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiEdgeGeometryEdgeClass,"hkaiEdgeGeometryEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_0207b540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiEdgeGeometryFaceClass,"hkaiEdgeGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_0207b5e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiEdgeGeometryClass,"hkaiEdgeGeometry",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edges_0208b000,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiLoopFinderSettingsClass,
                   "hkaiLoopFinderSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_colinearAngle_0207b640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiVolumeClass,"hkaiVolume",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiAvoidancePairPropertiesPairDataClass,
                   "hkaiAvoidancePairPropertiesPairData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_0207b6c0,3,
                   &DAT_014ddca0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiAvoidancePairPropertiesClass,
                   "hkaiAvoidancePairProperties",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_avoidancePairDataMap_0208b0a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiAvoidanceSolverMovementPropertiesClass,
                   "hkaiAvoidanceSolverMovementProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minVelocity_0207b740,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiAvoidanceSolverAvoidancePropertiesClass,
                   "hkaiAvoidanceSolverAvoidanceProperties",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_movementProperties_0208b0e0,9,
                   &DAT_014ddcc0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaiDefaultLocalSteeringPathFollowingPropertiesClass,
                   "hkaiDefaultLocalSteeringPathFollowingProperties",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_searchPathLimit_0207b860,5,
                   &DAT_014ddd00,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDefaultLocalSteeringClass,
                   "hkaiDefaultLocalSteering",(hkClass *)hkHavok710r1Classes::hkaiLocalSteeringClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pathFollowingProperties_0208b260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiLocalSteeringClass,"hkaiLocalSteering",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0207b978 = hkHavok710r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaiNavMeshGenerationSettingsMaterialConstructionPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialConstructionPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_0207b940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialSimplificationSettingsPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialSimplificationSettingsPair",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_0208b2c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingParametersClass,
                   "hkaiNavMeshGenerationSettingsEdgeMatchingParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxStepHeight_0207b9a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshGenerationSettingsLocalSettingsClass,
                   "hkaiNavMeshGenerationSettingsLocalSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_volume_01425a3a_9_0208b320,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshGenerationSettingsClass,
                   "hkaiNavMeshGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructionFlagsBits_01935c40,1,
                   (hkClassMember *)&PTR_s_maxHorizontalRange_0208b3c0,0x1b,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshSimplificationUtilsSettingsClass,
                   "hkaiNavMeshSimplificationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxArea_0207baa0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshCutterOriginalEdgeInfoClass,
                   "hkaiNavMeshCutterOriginalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeKey_0207bc20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshCutterSavedConnectivityClass,
                   "hkaiNavMeshCutterSavedConnectivity",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_0207bcc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshCutterMeshInfoClass,
                   "hkaiNavMeshCutterMeshInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_originalNumFaces_0207bd00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshCutterClass,"hkaiNavMeshCutter",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshInfos_0208b800,7,&DAT_014ddd40,
                   (hkCustomAttributes *)0x0,0,7);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDirectedGraphExplicitCostNodeClass,
                   "hkaiDirectedGraphExplicitCostNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeStartIndex_0207bda0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0207be38 = hkHavok710r1Classes::hkaiDirectedGraphExplicitCostEdgeBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDirectedGraphExplicitCostEdgeClass,
                   "hkaiDirectedGraphExplicitCostEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cost_01428728_0x11_0207be00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaiDirectedGraphExplicitCostExternalEdgeInfoClass,
                   "hkaiDirectedGraphExplicitCostExternalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeIndex_0207be80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDirectedGraphExplicitCostClass,
                   "hkaiDirectedGraphExplicitCost",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeBits_01935c80,1,
                   (hkClassMember *)&PTR_s_positions_0208b920,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0207bfd8 = hkHavok710r1Classes::hkaiNavMeshFaceFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshFaceClass,"hkaiNavMeshFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startEdgeIndex_0207bf00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0207c140 = hkHavok710r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshEdgeClass,"hkaiNavMeshEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_0207c040,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshClass,"hkaiNavMesh",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_01935cc0,3,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_0208ba00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshManagerSectionInfoClass,
                   "hkaiNavMeshManagerSectionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_uid_014ac5d1_0xf_0208bb40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshManagerClass,"hkaiNavMeshManager",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_0208bc40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDynamicNavMeshQueryMediatorClass,
                   "hkaiDynamicNavMeshQueryMediator",
                   (hkClass *)hkHavok710r1Classes::hkaiNavMeshQueryMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_manager_0208bce0,3,&DAT_014ddd70,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshQueryMediatorClass,
                   "hkaiNavMeshQueryMediator",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiDefaultNavMeshCostModifierClass,
                   "hkaiDefaultNavMeshCostModifier",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeMaskLookupTable_0207c1c0,2,
                   &DAT_014ddd80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshCostModifierClass,
                   "hkaiNavMeshCostModifier",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiNavMeshGenerationSnapshotClass,
                   "hkaiNavMeshGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_0208bd60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0207c280 = hkHavok710r1Classes::hkaiPathUserEdgeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiPathSegmentClass,"hkaiPathSegment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_0207c220,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiPathClass,"hkaiPath",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeType_01935d40,1,
                   (hkClassMember *)&PTR_s_segments_0208bdc0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,6);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiCharacterRepathInformationClass,
                   "hkaiCharacterRepathInformation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pathAge_0207c2a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0208be38 = hkHavok710r1Classes::hkaiCharacterStateEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiCharacterClass,"hkaiCharacter",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_State_01470a75_0xc_01935d80,2,
                   (hkClassMember *)&PTR_s_userData_0208be00,0x14,&DAT_014ddda0,
                   (hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiWorldPendingGoalClass,"hkaiWorldPendingGoal",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_0208c120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0208c3b8 = hkHavok710r1Classes::hkaiWorldProjectionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaiWorldClass,"hkaiWorld",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ProjectionMode_01935de0,1,
                   (hkClassMember *)&PTR_s_up_014e8998_9_0208c1a0,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeletons_0208c400,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0208c4f0 = hkHavok710r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_01935e20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0208c4e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0208c690 = hkHavok710r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_01935e60,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_0208c5e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_0207c320,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_0208c6c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaDeltaCompressedAnimationQuantizationFormatClass,
                   "hkaDeltaCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_0207c380,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaDeltaCompressedAnimationClass,
                   "hkaDeltaCompressedAnimation",(hkClass *)hkHavok710r1Classes::hkaAnimationClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_0208c720,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok710r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_0207c480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0207c630 =
       hkHavok710r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_0207c658 =
       hkHavok710r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_0207c680 =
       hkHavok710r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  _DAT_0207c6a8 =
       hkHavok710r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum
  ;
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_01935ea0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_0207c4e0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_0207c6c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",(hkClass *)hkHavok710r1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numFrames_0207c720,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_0207c940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaWaveletCompressedAnimationCompressionParamsClass,
                   "hkaWaveletCompressedAnimationCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quantizationBits_0207c980,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkaWaveletCompressedAnimationQuantizationFormatClass,
                   "hkaWaveletCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_0207cb20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaWaveletCompressedAnimationClass,
                   "hkaWaveletCompressedAnimation",(hkClass *)hkHavok710r1Classes::hkaAnimationClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numberOfPoses_0208c960,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_0207cc20,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_0208cb40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_01935f00,1,
                   (hkClassMember *)&PTR_s_mapping_0208cc20,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_0207cc60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_0207cce0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0208cd88 = hkHavok710r1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_01935f40,1,
                   (hkClassMember *)&PTR_s_skeletonA_0208cc60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok710r1Classes::hkaAnimatedReferenceFrameClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_0207cde0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0207ce80,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_0208cda0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_0207d0c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_0208cde0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_0208cec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0208cf20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_0207d120,0xc,
                   &DAT_014dde00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_0208d020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0207d428 = hkHavok710r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01935f80,1,
                   (hkClassMember *)&PTR_s_blendInTime_0207d300,8,&DAT_014dde60,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0207d450 = hkHavok710r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_0207d478 = hkHavok710r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01935fc0,2,
                   (hkClassMember *)&PTR_DAT_0207d440,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0208d0d0 = hkHavok710r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_01936020,1,
                   (hkClassMember *)&PTR_s_variableMode_0208d0c0,0x16,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBehaviorGraphDataClass,"hkbBehaviorGraphData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeDefaults_0208d440,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_0207d4a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok710r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_0207d540,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok710r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_0207d580,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelUpMS_0208d580,9,&DAT_014ddea0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_retargetingSkeletonMappers_0208d700,
                   7,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_deformableSkinNames_0207d5c0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mirrorAxis_0207d780,2,&DAT_014dded0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRagdollControllerClass,"hkbRagdollController",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ragdollBlendOutTime_0208d820,0x17,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok710r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_0208dbc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok710r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_0207d7e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_0208dc40,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_01936060,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_0208de20,2,&DAT_014ddee8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok710r1Classes::hkbEventClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0207d830 = hkHavok710r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventInfoClass,"hkbEventInfo",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_019360a0,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_0207d820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0207d860,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0207d8a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_0207d8e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbNamedEventPayloadClass,"hkbNamedEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_0207d920,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0207d960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0207d9a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok710r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_0207d9e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList",
                   (hkClass *)hkHavok710r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_0208de80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_behaviorName_0207da20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_019360e0,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_0208dec0,0xd,&DAT_014ddf00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok710r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OperandType_014bde6c_7_01936120,1,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_0208e0e0,6,&DAT_014ddf40,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_0208e1e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_0208e2c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0208e478 = hkHavok710r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_01936160,2,
                   (hkClassMember *)&PTR_s_animationName_0208e300,0x15,&DAT_014ddf60,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_0208e660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbModifierGeneratorClass,"hkbModifierGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_0208e6e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0207dc20 = hkHavok710r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_019361c0,1,
                   (hkClassMember *)&PTR_s_worldFromModelRotation_0207da80,0x10,&DAT_014ddfc0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbPositionRelativeSelectorGeneratorClass,
                   "hkbPositionRelativeSelectorGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredGenerators_0208e740,0x18,
                   &DAT_014de040,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRegisteredGeneratorClass,
                   "hkbRegisteredGenerator",(hkClass *)hkHavok710r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_0208eb00,3,&DAT_014de120,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_0207dd00,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSplinePathGeneratorClass,
                   "hkbSplinePathGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredGenerators_0208eb80,0x1a,&DAT_014de160,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok710r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_0207dd40,2,&DAT_014de208,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_0208efa0,0xc,&DAT_014de220,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_0207dda0,2,
                   &DAT_014de254,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAttributeModifierClass,"hkbAttributeModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_assignments_0208f180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translationOut_0207de00,9,&DAT_014de260,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pointIn_0207df80,
                   0xb,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_0207e140,3,&DAT_014de300
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_0207e1c0,7,&DAT_014de340
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0207e2e0,0xd,&DAT_014de3c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_0207e500,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_closeToGroundEvent_0208f1c0,8,&DAT_014de460,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_0207e628 = hkHavok710r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01936200,1,
                   (hkClassMember *)&PTR_s_expression_0207e5a0,4,&DAT_014de490,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressionsData_0208f300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expressions_0208f340,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0208f4c0 = hkHavok710r1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_01936240,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_0208f3c0,0xc,&DAT_014de4c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",(hkClass *)hkHavok710r1Classes::hkbModifierWrapperClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_activateEventId_014561da_2_0207e640,4,&DAT_014de520,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0208f600 = hkHavok710r1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_01936280,
                   1,(hkClassMember *)&PTR_s_upperBound_0208f5a0,4,&DAT_014de540,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventData_0208f640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_0208f680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkControlDataClass,"hkbFootIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_0208f700,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_0208f740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_0207e6e0,10,&DAT_014de560,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkModifierLegClass,"hkbFootIkModifierLeg",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_0208f780,0x11,&DAT_014de5c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_0207e880,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_0208fc80 = hkHavok710r1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_019362c0,1,(hkClassMember *)&PTR_s_gains_0208fa40
                   ,0x14,&DAT_014de680,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_handleOut_0208fd60
                   ,4,&DAT_014de6f0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundNormal_0207e8e0,9,
                   &DAT_014de720,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGetWorldFromModelModifierClass,
                   "hkbGetWorldFromModelModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translationOut_0207ea60,2,&DAT_014de760,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandIkControlDataClass,"hkbHandIkControlData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPosition_0207eac0,7,&DAT_014de7a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_0208fe00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_0208fe80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_0207ebe0,0xe,&DAT_014de800,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_0208fef8 = hkHavok710r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_0208fec0,3,&DAT_014de890,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok710r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_0208ff40,
                   0xb,&DAT_014de8a0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jigglerGroups_02090100,3,
                   &DAT_014de8f0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_02090180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_newTargetGain_0207ee20,0x11,
                   &DAT_014de900,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_0207f0e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_0207f120,2,&DAT_014de9a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbProxyModifierProxyInfoClass,
                   "hkbProxyModifierProxyInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_dynamicFriction_0207f180,0xe,&DAT_014de9c0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02090400 = hkHavok710r1Classes::hkbProxyModifierPhantomTypeEnum;
  _DAT_02090428 = hkHavok710r1Classes::hkbProxyModifierLinearVelocityModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbProxyModifierClass,"hkbProxyModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PhantomType_0145e08f_3_01936300,2,
                   (hkClassMember *)&PTR_s_proxyInfo_020901c0,0x1d,&DAT_014dea40,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_0207f3c0,4,&DAT_014deaf0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_0207f460,4,
                   &DAT_014deb20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_02090660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_0207f500,5,&DAT_014deb60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_020906c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_02090760,2,&DAT_014deb88,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_020907c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_0207f668 = hkHavok710r1Classes::hkbWorldFromModelModeDataWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbWorldFromModelModeDataClass,
                   "hkbWorldFromModelModeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_01936360,1,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_0207f5e0,4,&DAT_014deba0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_0207f680,4,&DAT_014debc0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02090830 = hkHavok710r1Classes::hkbSceneModifierListSceneModifierEntrySceneModifierEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSceneModifierListSceneModifierEntryClass,
                   "hkbSceneModifierListSceneModifierEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SceneModifier_01457cb5_4_019363a0,1,
                   (hkClassMember *)&PTR_s_sceneModifier_02090820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSceneModifierListClass,"hkbSceneModifierList",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sceneModifierEntries_02090880,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_020908c0,4,&DAT_014debf0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02090b78 = hkHavok710r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_019363e0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_02090960,0x13,&DAT_014dec20,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSetWorldFromModelModifierClass,
                   "hkbSetWorldFromModelModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_0207f720,4,&DAT_014deca0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_02090c60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_0207f7c0,8,&DAT_014dece0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0207f910 = hkHavok710r1Classes::hkbTwistModifierSetAngleMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_01936420,1,
                   (hkClassMember *)&PTR_s_setAngleMethod_0207f900,6,&DAT_014ded20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_02090ce0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_02090d20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok710r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01936460,2,
                   (hkClassMember *)&PTR_s_userData_0207fa00,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attachmentSetups_02090d60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbProjectStringDataClass,"hkbProjectStringData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animationPath_0207faa0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_02090de0,0xb,
                   &DAT_014ded60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventNames_0207fbc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_02090fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok710r1Classes::hkbSequencedDataClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_02091000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_0207fc20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok710r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_02091060,3,
                   &DAT_014deda0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_0207fc80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok710r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_020910e0,3,
                   &DAT_014dedb0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_0207fce0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok710r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_02091160,3,
                   &DAT_014dedc0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_0207fd40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02091358 = hkHavok710r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_019364c0,2,
                   (hkClassMember *)&PTR_s_triggerInterval_020911e0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_02091380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok710r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_020913c0
                   ,9,&DAT_014dede0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_0207fde0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_020916e0 = hkHavok710r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_02091708 = hkHavok710r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_01936520,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_02091540,0x1a,
                   &DAT_014dee20,(hkCustomAttributes *)0x0,0,2);
  _DAT_0207fe50 = hkHavok710r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_0207fe78 = hkHavok710r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_01936580,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_0207fe40,2,&DAT_014dee98,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0207ff00 = hkHavok710r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_0207ff28 = hkHavok710r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_0207ff50 = hkHavok710r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok710r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_019365e0,2,
                   (hkClassMember *)&PTR_s_duration_0207fea0,10,&DAT_014deec0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok710r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorOutput_02080040,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok710r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_01936640,2,
                   (hkClassMember *)&PTR_s_transitionGenerator_02091960,0xc,&DAT_014def00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_019366a0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02080178 = hkHavok710r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_020801a0 = hkHavok710r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_019366e0,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_02080140,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02091b40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDefaultMessageLogClass,"hkbDefaultMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_02091bc0,4,
                   &DAT_014def40,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbMessageLogClass,"hkbMessageLog",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_020801c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02080320 = hkHavok710r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_01936740,2,
                   (hkClassMember *)&PTR_s_memberPath_02080220,9,&DAT_014def60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_02091c60
                   ,2,&DAT_014def88,(hkCustomAttributes *)0x0,0,2);
  _DAT_02091cf8 = hkHavok710r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_019367a0,1,
                   (hkClassMember *)&PTR_DAT_02091cc0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_020803a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_02091d20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbSimpleCharacterClass,"hkbSimpleCharacter",
                   (hkClass *)hkHavok710r1Classes::hkbCharacterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_02091da0,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterDataFilename_020803e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_02091fc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020805e0 = hkHavok710r1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_019367e0,1,
                   (hkClassMember *)&PTR_s_variableName_020804e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_020920a0,0x19,
                   &DAT_014defa0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animatedSkeleton_02080660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02092640 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092668 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092690 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020926b8 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_020926e0 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092708 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092730 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092758 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092780 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020927a8 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020927d0 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_020927f8 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_020924a0,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02092ad8 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092b00 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092b28 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092b50 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092b78 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092ba0 = hkHavok710r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_02092bc8 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092bf0 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092c18 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092c40 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092c68 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_02092c90 = hkHavok710r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbReferencePoseGeneratorClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Modes_01936820,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_020928c0,0x2b,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02092f80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok710r1Classes::hkbGeneratorOutputListenerClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storedPoses_02093020,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_020930a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_02093120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok710r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_020931a0,7,&DAT_014df020,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok710r1Classes::hkbRadialSelectorGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_020932c0,3,&DAT_014df050,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020806b0 = hkHavok710r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_020806d8 = hkHavok710r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbAlignBoneModifierClass,"hkbAlignBoneModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignModeABAM_01936880,2,
                   (hkClassMember *)&PTR_s_alignMode_020806a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_02080860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_02093340,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_02093500,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbBallModifierClass,"hkbBallModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_020808c0,3,
                   &DAT_014df060,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_animShoulderIndex_02080940,3,&DAT_014df080,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCatchFallModifierClass,"hkbCatchFallModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_019368e0,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_02093720,0x1f,&DAT_014df0a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_eventToSend_01451491_3_02093c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_020809c0,3
                   ,&DAT_014df180,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_02080a40,4,
                   &DAT_014df1a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbReachModifierHandClass,"hkbReachModifierHand",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_02080ae0,5,&DAT_014df1e0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02093da8 = hkHavok710r1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_01936920,1,(hkClassMember *)&PTR_s_hands_02093c80
                   ,0xd,&DAT_014df220,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_02093ea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02094030 = hkHavok710r1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_02094058 = hkHavok710r1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_02094080 = hkHavok710r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_PivotPlacement_01936960,2,
                   (hkClassMember *)&PTR_s_targetIn_02093f80,10,&DAT_014df280,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_02080bc0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_02094120,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_020943b0 = hkHavok710r1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok710r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_019369c0,2,
                   (hkClassMember *)&PTR_s_targetIn_020941c0,0x1d,&DAT_014df2c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_02080d60,2,
                   &DAT_014df3a0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_01936a20,1,
                   (hkClassMember *)&PTR_s_leftHand_02094660,0x13,&DAT_014df3c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_02080dc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_02094998 = hkHavok710r1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_02094ab0 = hkHavok710r1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_02094ad8 = hkHavok710r1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_02094c40 = hkHavok710r1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok710r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01936a60,4,
                   (hkClassMember *)&PTR_s_targetOut_02094960,0x22,&DAT_014df440,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok710r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_02080ec0,5,&DAT_014df520,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02080fa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02081020,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020810a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02081120,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_02094ec0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclTransformSetSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02095040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction",
                   (hkClass *)hkHavok710r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_02081220,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBufferDefinitionClass,"hclBufferDefinition",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02081340,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok710r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storeNormals_02081420,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok710r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shadowPositions_020814a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok710r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_02081580,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBufferUsageClass,"hclBufferUsage",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01936b00,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_02081660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020950c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020951e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_020816c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok710r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_02081700,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok710r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_020817e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclCylinderShapeClass,"hclCylinderShape",
                   (hkClass *)hkHavok710r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_02081900,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok710r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_02081a00,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok710r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_02095300,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_01936b60,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02081a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02081aa0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",(hkClass *)hkHavok710r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_02095340,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_02081ba0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_02095380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclHingeConstraintSetHingeClass,
                   "hclHingeConstraintSetHinge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02081c40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclHingeConstraintSetClass,
                   "hclHingeConstraintSet",(hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hinges_020953e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclLocalRangeConstraintSetLocalConstraintClass,
                   "hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02081d60,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_01936ba0,1,
                   (hkClassMember *)&PTR_s_localConstraints_02095420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02081e40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_02095480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_02081ee0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_020954c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02081f80,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_02095500,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_02082060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_020820e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_02095600,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_02095660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082160,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_020821c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_blendEntries_020956c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_02095760,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_020957e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_02082220,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02082320 = hkHavok710r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRuntimeConversionInfoElementConversionClass,
                   "hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_020822c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_01936be0,1,
                   (hkClassMember *)&PTR_s_slotConversions_02095860,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_02082340,4,
                   &DAT_014df540,(hkCustomAttributes *)0x0,0,0);
  _DAT_02095a28 = hkHavok710r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01936c20,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_02095900,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_020823e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_01936c60,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_02095aa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRecalculateAllNormalsOperatorClass,
                   "hclRecalculateAllNormalsOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02082440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRecalculateSomeNormalsOperatorClass,
                   "hclRecalculateSomeNormalsOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02082480,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimulateOperatorClass,"hclSimulateOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_02082500,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_020825a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinPositions_02095b20,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclUpdateAllVertexFramesOperatorClass,
                   "hclUpdateAllVertexFramesOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02082600,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclUpdateSomeVertexFramesOperatorTriangleClass,
                   "hclUpdateSomeVertexFramesOperatorTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_020827c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclUpdateSomeVertexFramesOperatorClass,
                   "hclUpdateSomeVertexFramesOperator",
                   (hkClass *)hkHavok710r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_02095d40,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_02082800,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexInputFromVertexOutput_02082900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_020829e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",(hkClass *)hkHavok710r1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexPairs_02095f80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothDataSimulationInfoClass,
                   "hclSimClothDataSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_02082a40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_02082b20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothDataCollisionPairClass,
                   "hclSimClothDataCollisionPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_02082bc0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_02096020,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082c20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_020961e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02096260,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082c80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBufferSetupObjectClass,"hclBufferSetupObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_02096340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020963a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02096490 = hkHavok710r1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01936ca0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02096480,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_02096500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothSetupObjectClass,"hclClothSetupObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02096560,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096660,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_02096780,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_02096860,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_02096940,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096a80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclHingeSetupObjectClass,"hclHingeSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096b80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096c60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096e20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02096f40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020970c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_clothSetupDatas_020971c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097240,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02097438 = hkHavok710r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097360,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097520,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclRecalculateNormalsSetupObjectClass,
                   "hclRecalculateNormalsSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_020975a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097620,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097720,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclUpdateVertexFramesSetupObjectClass,
                   "hclUpdateVertexFramesSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097860,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097960,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02097a38 = hkHavok710r1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Direction_01459927_4_01936ce0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02097a00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetupMeshMode_01936d20,3,(hkClassMember *)0x0,0,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_02082d00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok710r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok710r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02097bc0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_02097ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok710r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_02097d60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_02097e80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02082d78 = hkHavok710r1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082d40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02082dd8 = hkHavok710r1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082da0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02098028 = hkHavok710r1Classes::hclSetupMeshSetupMeshModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh",
                   (hkClass *)hkHavok710r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02097f00,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hclStorageSetupMeshSectionSectionVertexSelectionChannelClass
                   ,"hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok710r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_02082e60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok710r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_02082ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_02082ee0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_02082f20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_02098080,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_02098220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02098280,0x11,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02098540,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok710r1Classes::hclTransformSetSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02082f80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_02083000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083090 = hkHavok710r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_01936da0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02083080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020830f0 = hkHavok710r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VertexFloatType_01936de0
                   ,1,(hkClassMember *)&PTR_s_type_01426c92_7_020830e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083170 = hkHavok710r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_01936e20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02083160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_020831c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_01936e60,2,
                   (hkClassMember *)&PTR_s_threadId_02083220,3,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_020832a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_02083380,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_020985a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083468 = hkHavok710r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_01936ec0,1,
                   (hkClassMember *)&PTR_s_heading_020833e0,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_02083598 = hkHavok710r1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_02083560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_020985e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkBaseObjectClass,"hkBaseObject",(hkClass *)0x0,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok710r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_020835c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02098790 = hkHavok710r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_01936f00,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02098640,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_02083620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02098868 = hkHavok710r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_01936f60,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020987e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02098908 = hkHavok710r1Classes::hkClassMemberTypeEnum;
  _DAT_02098930 = hkHavok710r1Classes::hkClassMemberTypeEnum;
  _DAT_02098980 = hkHavok710r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkClassMemberClass,"hkClassMember",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Type_01440975_0x14_01936fa0,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02098880,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02083680,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_02098a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkRangeRealAttributeClass,"hkRangeRealAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_020836e0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_02083780,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_02083858 = hkHavok710r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkUiAttributeClass,"hkUiAttribute",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_01937020,1,
                   (hkClassMember *)&PTR_s_visible_02083820,8,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,2);
  _DAT_020839c0 = hkHavok710r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_01937060,1,
                   (hkClassMember *)&PTR_s_visible_02083960,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_020839f0 = hkHavok710r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_019370a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020839e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083a30 = hkHavok710r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_019370e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02083a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083a70 = hkHavok710r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkSemanticsAttributeClass,"hkSemanticsAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_01937120,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02083a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_02083aa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02083af0 = hkHavok710r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkArrayTypeAttributeClass,"hkArrayTypeAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ArrayType_01937160,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02083ae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_02083b20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_02083b60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_019371a0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_02083ba0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkGeometryClass,"hkGeometry",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_02098a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_02083c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkAabbUint32Class,"hkAabbUint32",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_02083ca0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02083da0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok710r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_02098aa0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02083de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_02083e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_019371e0,1,
                   (hkClassMember *)&PTR_s_userData_02083e80,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMotionStateClass,"hkMotionState",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_02098b80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_02098d10 = hkHavok710r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_02098dd8 = hkHavok710r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMeshSectionClass,"hkMeshSection",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeshSectionIndexType_01937220,2,
                   (hkClassMember *)&PTR_s_primitiveType_02098d00,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02098f00 = hkHavok710r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_02098f50 = hkHavok710r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_02098ea0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_01937280,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_019372c0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_02098fe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_02083f60,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_02084118 = hkHavok710r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_020840e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02084178 = hkHavok710r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_02084140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_quaternions_014e06ac_4_020841a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02084218 = hkHavok710r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_020841e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAttributeClass,"hkxAttribute",(hkClass *)0x0,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01937320,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02099080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020990e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_02099140,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_02084240,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_020842a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_02099180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok710r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020991c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ints_01483e16_0xf_02084300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_02084360,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_020843c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020844e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_02099200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_02084540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok710r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02099240,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_020845b0 = hkHavok710r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_01937360,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020845a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02099398 = hkHavok710r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_02099360,3,&DAT_014df560,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok710r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_019373a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020993e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020846b8 = hkHavok710r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_019373e0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02084680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02084738 = hkHavok710r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_01937420,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02084700,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMaterialShaderSetClass,"hkxMaterialShaderSet",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shaders_014249c8_5_02099520,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_02084800,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_02084880,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_02084930 = hkHavok710r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01937460,1,
                   (hkClassMember *)&PTR_s_indexType_02084920,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",(hkClass *)hkHavok710r1Classes::hkxAttributeHolderClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_02084a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_02099560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_020995c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_02084a60,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02099660,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02084c58 = hkHavok710r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_02084c80 = hkHavok710r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_02084c20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexDescriptionClass,"hkxVertexDescription",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DataType_019374a0,2,
                   (hkClassMember *)&PTR_s_decls_020996c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_selectedEdges_02084cc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_02084d00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_02084d78 = hkHavok710r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_01937500,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_02084d40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_perVertexInts_02084da0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_02084de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_02084e20
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_02099700,0xd,&DAT_014df580,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet",
                   (hkClass *)hkHavok710r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_02099920,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_02099980,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_02084e60,0xb,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_02085020,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01937540,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok710r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkResourceContainerClass,"hkResourceContainer",
                   (hkClass *)hkHavok710r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_020851a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok710r1Classes::hkResourceHandleClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_02099a20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok710r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02099aa0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02099b40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkRootLevelContainerClass,"hkRootLevelContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_02099bc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_01937580,3,
                   (hkClassMember *)&PTR_s_inheritanceType_02085200,3,&DAT_014df5f0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_02099c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionConnectionDecorationInfoClass,
                   "hkdDecorateFractureFaceActionConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_owningAction_02099c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionShapeDecorationInfoClass,
                   "hkdDecorateFractureFaceActionShapeDecorationInfo",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_02099d00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_02099d40,3,
                   &DAT_014df600,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok710r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSlope_02085280,
                   1,&DAT_014df610,(hkCustomAttributes *)0x0,0,0);
  _DAT_02099df8 = hkHavok710r1Classes::hkdDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_02099e20 = hkHavok710r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_02099e98 = hkHavok710r1Classes::hkdDecorateFractureFaceActionFrontDirPolicyEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_01937600,3,
                   (hkClassMember *)&PTR_s_minFractureLength_02099dc0,0x11,&DAT_014df620,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_explosionCenter_020852c0,5,&DAT_014df6a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_020853a0,5,&DAT_014df6e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_02085480,6,&DAT_014df700,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_02085580,2,&DAT_014df724,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRelativeArea_020855e0,1,&LAB_014df730,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_setCollisionFilter_02085620,10,&DAT_014df740,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok710r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_020857c0,1,&DAT_014df778,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok710r1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_02085800,9,
                   &DAT_014df780,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok710r1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_02085980,4,&DAT_014df7c0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_0209a080,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_02085a20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_0209a0e0,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_01937680,1,
                   (hkClassMember *)&PTR_s_vertexIndices_02085a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_02085ac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_019376c0,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_0209a1c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdPropertiesClass,"hkdProperties",(hkClass *)0x0
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_0209a2a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdObjectPropertiesPropertyClass,
                   "hkdObjectPropertiesProperty",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_0209a2e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdObjectPropertiesClass,"hkdObjectProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_0209a340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0209a390 = hkHavok710r1Classes::hkdBodyBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01937700,1,
                   (hkClassMember *)&PTR_s_bodyType_0209a380,6,&DAT_014df7e0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_02085b40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableBodyShapeKeyToChildClass,
                   "hkdBreakableBodyShapeKeyToChild",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keys_01426323_8_0209a480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0209a4f0 = hkHavok710r1Classes::hkdBreakableBodyBreakableBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok710r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BreakableBodyType_01937740,1,
                   (hkClassMember *)&PTR_s_bodyType_0209a4e0,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_02085bc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_0209a740,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209a898 = hkHavok710r1Classes::hkdShapeConnectivityEnum;
  _DAT_0209a8c0 = hkHavok710r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_0209a8e8 = hkHavok710r1Classes::hkdShapeIntegrityTypeEnum;
  _DAT_0209a910 = hkHavok710r1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01937780,4,(hkClassMember *)&PTR_s_type_01426c92_7_0209a860,
                   0x19,&DAT_014df800,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_02085c00,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdShapeInstanceInfoClass,"hkdShapeInstanceInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_0209ac60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209adc8 = hkHavok710r1Classes::hkdShapeConnectivityEnum;
  _DAT_0209aee0 = hkHavok710r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_0209af08 = hkHavok710r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_0209af30 = hkHavok710r1Classes::hkdShapeIntegrityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01937820,4,
                   (hkClassMember *)&PTR_s_parentName_0209ad40,0xf,&DAT_014df880,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok710r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_019378c0,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_0209afa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok710r1Classes::hkdCompoundBreakableShapeClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origChildTransforms_02085c80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdControllerSmallArraySerializeOverrideTypeClass
                   ,"hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02085ce0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControllerType_01937900,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0209b040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBuildingControllerClass,
                   "hkdBuildingController",(hkClass *)hkHavok710r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",(hkClass *)hkHavok710r1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxRecursionLevels_02085d60,2,&DAT_014df8cc,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02085ee8 = hkHavok710r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok710r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_01937980,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_02085dc0,9,&DAT_014df8e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_02085f40,8,&DAT_014df920,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209b148 = hkHavok710r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",(hkClass *)hkHavok710r1Classes::hkdControllerClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintRemovedReason_019379c0,1,
                   (hkClassMember *)&PTR_s_activationStrength_0209b0c0,5,&DAT_014df960,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSplitInHalfControllerClass,
                   "hkdSplitInHalfController",(hkClass *)hkHavok710r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok710r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_02086080,7,
                   &DAT_014df980,(hkCustomAttributes *)0x0,0,0);
  _DAT_0209b250 = hkHavok710r1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01937a00,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_0209b1a0,7,&DAT_014df9c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_0209b2c0,3,
                   &DAT_014df9f0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0209b378 = hkHavok710r1Classes::hkdDebrisFractureInsertTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_01937a80,1,
                   (hkClassMember *)&PTR_s_templateDebris_0209b340,5,&DAT_014dfa00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDecomposeFractureClass,"hkdDecomposeFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splittingGeometry_0209b420,3,
                   &DAT_014dfa20,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_0209b4a0,6,
                   &DAT_014dfa40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok710r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_randomSeed_0209b5a0,8,&DAT_014dfaa0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0209b790 = hkHavok710r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_01937ac0,1,
                   (hkClassMember *)&PTR_s_splitGeometry_0209b6e0,6,&DAT_014dfae0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209b840 = hkHavok710r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok710r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_01937b00,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_0209b7e0,3,&DAT_014dfb20,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_0209b860,6,
                   &DAT_014dfb40,(hkCustomAttributes *)0x0,0,2);
  _DAT_0209b9c0 = hkHavok710r1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_01937b40,1,
                   (hkClassMember *)&PTR_s_splitGeom_0209b960,0xc,&DAT_014dfb60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok710r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_0209bb40,3,&DAT_014dfbd0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyId_020861a0
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok710r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02086280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok710r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_020862c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok710r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapeIndices_02086320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_02086380,0x14,&DAT_014dfbe0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok710r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_020866a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok710r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_020866e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok710r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_02086720,5,
                   &DAT_014dfce0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok710r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_0209bbc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok710r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_02086800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_0209bc00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_02086840,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok710r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_01937b80,1,
                   (hkClassMember *)&PTR_s_ownerOffset_0209bca0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_020869e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable",
                   (hkClass *)hkHavok710r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_02086ac0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_02086b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok710r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_02086b40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_02086c18 = hkHavok710r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_01937bc0,1,
                   (hkClassMember *)&PTR_s_prepad_02086be0,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_01937c00,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok710r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_02086c60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",(hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilters_0209bda0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",(hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_02086ce0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",(hkClass *)hkHavok710r1Classes::hkpShapeContainerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_0209bde0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02086d78 = hkHavok710r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_01937c40,1,
                   (hkClassMember *)&PTR_s_disableWelding_02086d40,2,&DAT_014dfd08,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_02086da0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_02086ee0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_02086fc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  _DAT_0209bef8 = hkHavok710r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_0209bf20 = hkHavok710r1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",(hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MaterialType_01937c80,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_0209be20,0x15,&DAT_014dfd20,
                   (hkCustomAttributes *)0x0,0,8);
  _DAT_020870d0 = hkHavok710r1Classes::hkpExtendedMeshShapeSubpartTypeEnum;
  _DAT_020870f8 = hkHavok710r1Classes::hkpExtendedMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_020870c0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02087328 = hkHavok710r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_02087200,0xb,&DAT_014dfd80,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_0209c180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209c350 = hkHavok710r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeClass,"hkpExtendedMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_01937cc0,3,
                   (hkClassMember *)&PTR_s_embeddedTrianglesSubpart_0209c200,0xd,&DAT_0207ae40,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_0209c420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01937d40,1,
                   (hkClassMember *)&PTR_s_childInfo_0209c4c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_020873c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpNamedMeshMaterialClass,"hkpNamedMeshMaterial",
                   (hkClass *)hkHavok710r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_02087400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_02087440,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_0209c670 = hkHavok710r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0209c5c0,5,
                   &DAT_014dfdb0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok710r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_020874e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_0209c6a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialIndices_0209c7e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_0209c860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02087570 = hkHavok710r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_01937d80,1,
                   (hkClassMember *)&PTR_s_bvTreeType_02087560,1,&DAT_014dfdc8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok710r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_0209c8c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok710r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_0209c960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_020875a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok710r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_01937dc0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_02087600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",(hkClass *)hkHavok710r1Classes::hkpConvexShapeClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_0209c9c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_02087640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_01937e00,1,
                   (hkClassMember *)&PTR_s_vertexA_02087680,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_020876e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_02087720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_02087760,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexVerticesShapeFourVectorsClass,
                   "hkpConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_020877c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_0209ca20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01937e40,1,
                   (hkClassMember *)&PTR_s_cylRadius_02087840,6,&DAT_014dfdd0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_02087940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020879b8 = hkHavok710r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_02087980,7,&DAT_014dfe00
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok710r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_0209cb40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",(hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_convexPieceStream_0209cc20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_02087b50 = hkHavok710r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_02087b78 = hkHavok710r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_02087aa0,0xf,&DAT_014dfe20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_0209cd50 = hkHavok710r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_01937e80,2,
                   (hkClassMember *)&PTR_s_scaling_0209cca0,7,&DAT_014dfe60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape",
                   (hkClass *)hkHavok710r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_02087d00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_02087d60,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape",
                   (hkClass *)hkHavok710r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_0209cdc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok710r1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_02087e60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok710r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_02087f00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02088030 = hkHavok710r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok710r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01937ee0,1,
                   (hkClassMember *)&PTR_DAT_02087f80,9,&DAT_014dfe80,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok710r1Classes::hkpSampledHeightFieldShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_02088100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok710r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_0209ce00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok710r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_0209cea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_0209cf80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_02088160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0209cfe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok710r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok710r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_0209d040,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_0209d0e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_01937f20,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_020881d0 = hkHavok710r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_01937fa0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020881c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",(hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_buildJacobianFunc_0209d1e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_0209d240,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_0209d280,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  local_3c[0] = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)&DAT_0207ae8c,local_3c);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodiesToNotify_02088200,3,
                   &DAT_0207ae80,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_02088280,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_020882c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_02088320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_02088380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_020883e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinConstraintAtomClass,"hkpLinConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_02088420,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",(hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_02088460,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_020884e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",(hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeRotationAxis_02088560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAngConstraintAtomClass,"hkpAngConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstConstrainedAxis_020885a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_02088600,5,&DAT_014dfeb0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_020886e0,6,&DAT_014dfed0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02088868 = hkHavok710r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01938000,1,
                   (hkClassMember *)&PTR_s_isEnabled_020887e0,8,&DAT_014dff00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_02088920,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0209d3c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0209d4e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_020889c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_0209d5c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",(hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fixedPivotAinWorld_02088a40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_0209d6c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_02088ae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_factorA_014e26e8_4_02088b40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass
                   ,"hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_displacementA_02088ba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocity_0145dd75_0xd_02088c00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok710r1Classes::hkpModifierConstraintAtomClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_02088c40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_02088cc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok710r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_0209d760,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok710r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_0209d7a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok710r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_0209d800,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02088d70 = hkHavok710r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_01938040,1,
                   (hkClassMember *)&PTR_s_responseType_02088d60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_02088de0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_0209d840,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_01938080,1,
                   (hkClassMember *)&PTR_s_userData_02088e20,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass,
                   "hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_02088e60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_0209d970 = hkHavok710r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_0209d9c0 = hkHavok710r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ConstraintPriority_019380c0,5,
                   (hkClassMember *)&PTR_s_owner_0209d8c0,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_0209daa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209db00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019381a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_0209db40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209dbc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019381e0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_0209dc00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209dd00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok710r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_02088ee0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0209ddc8 = hkHavok710r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01938220,1,
                   (hkClassMember *)&PTR_s_atoms_0209dd40,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_0209de20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209de80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01938260,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_0209dec0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209dfe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019382a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_0209e020,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotorIndex_019382e0,1,
                   (hkClassMember *)&PTR_s_atoms_0209e140,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_0209e180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e1e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01938320,1,
                   (hkClassMember *)&PTR_s_suspensionBase_0209e220,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e340,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_0209e3c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e420,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e460,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_0209e580,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",(hkClass *)hkHavok710r1Classes::hkpActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintInstance_0209e5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_02088fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e620,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01938360,1,
                   (hkClassMember *)&PTR_s_rotations_0209e720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e7a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_0209e7e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209e8e0,9,&DAT_014dff40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_019383a0,1,
                   (hkClassMember *)&PTR_s_rotations_0209ea60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRagdollLimitsDataClass,"hkpRagdollLimitsData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209eb00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_02089020,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209eb40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209ec20,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass
                   ,"hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_020890a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_0209ec80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_0209ed60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_02089150 = hkHavok710r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_019383e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02089140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_02089180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_02089218 = hkHavok710r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01938420,1,
                   (hkClassMember *)&PTR_s_callbackFunc_020891e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020892c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_02089360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok710r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020893c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_0209ede0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",(hkClass *)hkHavok710r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_0209ee40,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_02089440,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020894c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_0209ee80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok710r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01938460,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_0209eee0,0x15,&DAT_014dff80,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok710r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_0209f250 = hkHavok710r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_019384a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_0209f240,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok710r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok710r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion",
                   (hkClass *)hkHavok710r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok710r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok710r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok710r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok710r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok710r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0209f420,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok710r1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_02089560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok710r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_020895c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok710r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_0209f4a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok710r1Classes::hkpShapePhantomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_02089620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_0209f4e0,7,&DAT_014dffe0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_0209f688 = hkHavok710r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_0209f750 = hkHavok710r1Classes::hkpWorldCinfoTreeUpdateTypeEnum;
  _DAT_0209f8e0 = hkHavok710r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_0209fd68 = hkHavok710r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_019384e0,5,
                   (hkClassMember *)&PTR_s_gravity_0209f600,0x36,&DAT_014e0000,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_019385c0,2,(hkClassMember *)&PTR_s_world_0209fe80,
                   8,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok710r1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_02089680,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_020896c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_02089740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_020897a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020a0020 = hkHavok710r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_01938620,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_0209ffc0,3,&DAT_014e0160,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok710r1Classes::hkpBinaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_020897e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok710r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_02089860,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok710r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_02089900,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMouseSpringActionClass,"hkpMouseSpringAction",
                   (hkClass *)hkHavok710r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionInRbLocal_020899a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok710r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_02089ae0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok710r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_02089b80,8,&DAT_014e0180,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_020a0040,0x13,&DAT_014e01c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_020a0340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_020a0380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_020a03e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_020a0460,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_020a04e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",(hkClass *)hkHavok710r1Classes::hkpCollisionFilterClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_noGroupCollisionEnabled_02089cc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMassPropertiesClass,"hkpMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_02089d20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok710r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_020a0520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_020a0560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok710r1Classes::hkpSerializedTrack1nInfoClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectorIndex_02089dc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_020a0698 = hkHavok710r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01938660,1,
                   (hkClassMember *)&PTR_s_bodyA_020a05c0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_020a0800,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_020a0880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyBindings_020a08e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_020a0940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_02089e20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_020a09a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass,
                   "hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_020a09e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_020a0a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok710r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_02089e60,7,
                   &DAT_014e0220,(hkCustomAttributes *)0x0,0,0);
  _DAT_02089fe0 = hkHavok710r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_019386a0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_02089f80,4,&DAT_01938700,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok710r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_0208a020,8,
                   &DAT_014e0260,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok710r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_0208a160,1,
                   &DAT_014e02c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok710r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_0208a1a0,6,
                   &DAT_014e02e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_0208a2a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_020a0a80,0x13,&DAT_014e0300,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_020a0d80,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok710r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_020a1040,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_0208a440,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass
                   ,"hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_0208a520,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok710r1Classes::hkpVehicleBrakeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_020a1440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_0208a5a0
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_0208a640,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",(hkClass *)hkHavok710r1Classes::hkpVehicleEngineClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_0208a6e0,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass
                   ,"hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_0208a880,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_020a14a0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_0208aa20,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_020a1520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_0208aba0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_020a1560,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_0208abe0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_0208ac60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleSuspensionClass,"hkpVehicleSuspension",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_020a15a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok710r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_0208ace0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_020a15e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_0208ad60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_0208ae80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_020a1620,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_020a16a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleVelocityDamperClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_normalSpinDamping_0208aee0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",(hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WheelCollideType_01938720,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_0208af60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_020a1720,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_020a17c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok710r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_020a18a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok710r1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok710r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_0208afc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok710r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_019b9660,6,"Havok-7.1.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok710r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


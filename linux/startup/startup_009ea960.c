// _INIT_224  Linux 0x9ea960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_224(void)

{
  float local_3c [3];
  
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPhysicsShapeVolumeClass,
                   "hkaiPhysicsShapeVolume",(hkClass *)hkHavok201010r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dispatcher_019f1fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiInvertedAabbVolumeClass,
                   "hkaiInvertedAabbVolume",(hkClass *)hkHavok201010r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f2060,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiEdgeGeometryEdgeClass,
                   "hkaiEdgeGeometryEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_019dfe80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiEdgeGeometryFaceClass,
                   "hkaiEdgeGeometryFace",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019dff20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiEdgeGeometryClass,"hkaiEdgeGeometry",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edges_019f20c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiAvoidancePairPropertiesPairDataClass,
                   "hkaiAvoidancePairPropertiesPairData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_019dff80,3,
                   &DAT_014674a0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiAvoidancePairPropertiesClass,
                   "hkaiAvoidancePairProperties",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_avoidancePairDataMap_019f2160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiAvoidanceSolverMovementPropertiesClass,
                   "hkaiAvoidanceSolverMovementProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minVelocity_019e0000,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiAvoidanceSolverAvoidancePropertiesClass,
                   "hkaiAvoidanceSolverAvoidanceProperties",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_movementProperties_019f21a0,7,
                   &DAT_014674c0,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshSimplificationUtilsSettingsClass,
                   "hkaiNavMeshSimplificationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBorderSimplifyArea_019e0120,0xb,
                   &DAT_01467500,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPlaneVolumeClass,"hkaiPlaneVolume",
                   (hkClass *)hkHavok201010r1Classes::hkaiVolumeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planes_019f22c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e0318 = hkHavok201010r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialConstructionPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialConstructionPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_019e02e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialSimplificationSettingsPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialSimplificationSettingsPair",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_019f2320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingParametersClass,
                   "hkaiNavMeshGenerationSettingsEdgeMatchingParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxStepHeight_019e0340,6,&LAB_01467560,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaiNavMeshGenerationSettingsLocalSettingsClass,
                   "hkaiNavMeshGenerationSettingsLocalSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_volume_01425a3a_9_019f2380,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019f25e8 = hkHavok201010r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingMetricEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshGenerationSettingsClass,
                   "hkaiNavMeshGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructionFlagsBits_017d6000,2,
                   (hkClassMember *)&PTR_s_maxHorizontalRange_019f2420,0x21,&DAT_014675a0,
                   (hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiVolumeClass,"hkaiVolume",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaiDefaultLocalSteeringPathFollowingPropertiesClass,
                   "hkaiDefaultLocalSteeringPathFollowingProperties",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_searchPathLimit_019e0440,4,
                   &DAT_01467640,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDefaultLocalSteeringClass,
                   "hkaiDefaultLocalSteering",
                   (hkClass *)hkHavok201010r1Classes::hkaiLocalSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pathFollowingProperties_019f2960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiLoopFinderSettingsClass,
                   "hkaiLoopFinderSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_colinearAngle_019e04e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiLocalSteeringClass,"hkaiLocalSteering",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshGenerationSnapshotClass,
                   "hkaiNavMeshGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_019f29c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshTraversalInfoClass,
                   "hkaiNavMeshTraversalInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_diameter_019e0560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshManagerSectionInfoClass,
                   "hkaiNavMeshManagerSectionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_uid_014ac5d1_0xf_019f2a20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshManagerClass,"hkaiNavMeshManager",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_019f2b20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_019e0698 = hkHavok201010r1Classes::hkaiNavMeshFaceFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshFaceClass,"hkaiNavMeshFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startEdgeIndex_019e05c0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_019e0840 = hkHavok201010r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshEdgeClass,"hkaiNavMeshEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_019e0740,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshClass,"hkaiNavMesh",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_017d6060,3,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_019f2bc0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_019e08f0 = hkHavok201010r1Classes::hkaiNavMeshCostModifierCostModifierTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshCostModifierClass,
                   "hkaiNavMeshCostModifier",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CostModifierType_017d60e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e08e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshCutterOriginalEdgeInfoClass,
                   "hkaiNavMeshCutterOriginalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeKey_019e0920,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshCutterSavedConnectivityClass,
                   "hkaiNavMeshCutterSavedConnectivity",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_019e09c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshCutterMeshInfoClass,
                   "hkaiNavMeshCutterMeshInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_originalNumFaces_019e0a00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshCutterClass,"hkaiNavMeshCutter",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshInfos_019f2d00,7,&DAT_01467660,
                   (hkCustomAttributes *)0x0,0,7);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiWorldClass,"hkaiWorld",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_019f2e20,0x16,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0x10);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiNavMeshQueryMediatorClass,
                   "hkaiNavMeshQueryMediator",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_019e0b00 = hkHavok201010r1Classes::hkaiPathUserEdgeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPathSegmentClass,"hkaiPathSegment",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_019e0aa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPathClass,"hkaiPath",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeType_017d6120,1,
                   (hkClassMember *)&PTR_s_segments_019f31a0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,6);
  _DAT_019f3510 = hkHavok201010r1Classes::hkaiCharacterStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiCharacterClass,"hkaiCharacter",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_State_01470a75_0xc_017d6160,2,
                   (hkClassMember *)&PTR_s_userData_019f31e0,0x17,&DAT_014676a0,
                   (hkCustomAttributes *)0x0,0,0x10);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDirectedGraphExplicitCostNodeClass,
                   "hkaiDirectedGraphExplicitCostNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeStartIndex_019e0b20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e0bb8 = hkHavok201010r1Classes::hkaiDirectedGraphExplicitCostEdgeBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDirectedGraphExplicitCostEdgeClass,
                   "hkaiDirectedGraphExplicitCostEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cost_01428728_0x11_019e0b80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaiDirectedGraphExplicitCostExternalEdgeInfoClass,
                   "hkaiDirectedGraphExplicitCostExternalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeIndex_019e0c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDirectedGraphExplicitCostClass,
                   "hkaiDirectedGraphExplicitCost",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeBits_017d61c0,1,
                   (hkClassMember *)&PTR_s_positions_019f3580,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiUserEdgeUtilsObbClass,
                   "hkaiUserEdgeUtilsObb",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_019e0c80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f3760 = hkHavok201010r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiUserEdgeUtilsUserEdgeSetupClass,
                   "hkaiUserEdgeUtilsUserEdgeSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f3660,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e0ea8 = hkHavok201010r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiUserEdgeUtilsUserEdgePairClass,
                   "hkaiUserEdgeUtilsUserEdgePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_019e0ce0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiUserEdgeUtilsClass,"hkaiUserEdgeUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeDirection_017d6200,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDefaultNavMeshCostModifierClass,
                   "hkaiDefaultNavMeshCostModifier",
                   (hkClass *)hkHavok201010r1Classes::hkaiNavMeshCostModifierClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeMaskLookupTable_019e0ec0,2,
                   &DAT_01467704,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiDynamicNavMeshQueryMediatorClass,
                   "hkaiDynamicNavMeshQueryMediator",
                   (hkClass *)hkHavok201010r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_manager_019f3780,3
                   ,&DAT_01467710,(hkCustomAttributes *)0x0,0,3);
  _DAT_019f3928 = hkHavok201010r1Classes::hkaiPathfindingUtilSmoothingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPathfindingUtilFindPathInputClass,
                   "hkaiPathfindingUtilFindPathInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_019f3800,0x16,
                   &DAT_01467720,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaiPathfindingUtilClass,"hkaiPathfindingUtil"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SmoothingMode_017d6240,
                   2,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaWaveletCompressedAnimationCompressionParamsClass,
                   "hkaWaveletCompressedAnimationCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quantizationBits_019e0f20,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaWaveletCompressedAnimationQuantizationFormatClass,
                   "hkaWaveletCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxBitWidth_019e10c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaWaveletCompressedAnimationClass,
                   "hkaWaveletCompressedAnimation",
                   (hkClass *)hkHavok201010r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_019f3b80,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_019e11c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_019e1240,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f3e88 = hkHavok201010r1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_017d62a0,1,
                   (hkClassMember *)&PTR_s_skeletonA_019f3d60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaQuantizedAnimationTrackCompressionParamsClass,
                   "hkaQuantizedAnimationTrackCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationTolerance_019e1340,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaQuantizedAnimationClass,
                   "hkaQuantizedAnimation",(hkClass *)hkHavok201010r1Classes::hkaAnimationClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019e13e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_019f3ea0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019e15b0 =
       hkHavok201010r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_019e15d8 =
       hkHavok201010r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_019e1600 =
       hkHavok201010r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_019e1628 =
       hkHavok201010r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_017d62e0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_019e1460,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_019e1640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",
                   (hkClass *)hkHavok201010r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numFrames_019e16a0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f3f90 = hkHavok201010r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_017d6340,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019f3f80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_019f4080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019f40e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e18c0,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_019f4200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019e1b00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkaDeltaCompressedAnimationQuantizationFormatClass,
                   "hkaDeltaCompressedAnimationQuantizationFormat",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBitWidth_019e1b60,6,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaDeltaCompressedAnimationClass,
                   "hkaDeltaCompressedAnimation",
                   (hkClass *)hkHavok201010r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numberOfPoses_019f4240,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok201010r1Classes::hkaAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_up_014e8998_9_019e1c60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_019e1d00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_019f4480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok201010r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_019e1d60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_019e1dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_019e1e00,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_019f44e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeletons_019f45c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f4750 = hkHavok201010r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_017d6380,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_019f46a0,5,&DAT_01467790,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_017d63c0,1,
                   (hkClassMember *)&PTR_s_mapping_019f4780,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_019e1e40,0xc,
                   &DAT_014677c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_019f47c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_019e2020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_019f4860,10
                   ,&DAT_01467820,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_019e2060,7,&DAT_01467860
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRegisteredGeneratorClass,
                   "hkbRegisteredGenerator",(hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_019f4a00,3,&DAT_014678e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingBone0_019e2180,4,
                   &DAT_01467910,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_019f4a80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_019f4ac0,4,
                   &DAT_01467930,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterDataCharacterControllerInfoClass,
                   "hkbCharacterDataCharacterControllerInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_capsuleHeight_019f4b60,4,
                   &DAT_01467950,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterControllerInfo_019f4c00,0xd
                   ,&DAT_01467980,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok201010r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_019f4e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_019e2220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_019e2260,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_019e22a0,
                   4,&DAT_014679c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_019f4ea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_019f4f80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbClipGeneratorEchoClass,
                   "hkbClipGeneratorEcho",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetLocalTime_019e2340,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f5138 = hkHavok201010r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_017d6400,2,
                   (hkClassMember *)&PTR_s_animationName_019f4fc0,0x1b,&DAT_014679e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_019f5400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_019f5440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_017d6460,2,
                   (hkClassMember *)&PTR_s_userData_019e23c0,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_019e24a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e25c8 = hkHavok201010r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_017d64c0,1,
                   (hkClassMember *)&PTR_s_expression_019e2540,4,&DAT_01467a50,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressionsData_019f5480,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkbEvaluateExpressionModifierInternalExpressionDataClass,
                   "hkbEvaluateExpressionModifierInternalExpressionData",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_raisedEvent_019e25e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressions_019f54c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e26a0 = hkHavok201010r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_019e26c8 = hkHavok201010r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_019e26f0 = hkHavok201010r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok201010r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_017d6500,2,
                   (hkClassMember *)&PTR_s_duration_019e2640,10,&DAT_01467a80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_closeToGroundEvent_019f5540,7,
                   &DAT_01467ac0,(hkCustomAttributes *)0x0,0,2);
  _DAT_019f56c0 = hkHavok201010r1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_017d6560,
                   1,(hkClassMember *)&PTR_s_upperBound_019f5660,3,&DAT_01467af0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventData_019f56e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_019f5720,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_019e27e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_019f57c0,4,&DAT_01467b00,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbWorldEnumsClass,"hkbWorldEnums",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SimulationState_017d65a0
                   ,2,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterControllerControlDataClass,
                   "hkbCharacterControllerControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_desiredVelocity_019e2880,5,
                   &DAT_01467b20,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e2a88 = hkHavok201010r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_017d6600,1,
                   (hkClassMember *)&PTR_s_blendInTime_019e2960,8,&DAT_01467b60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload"
                   ,(hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019e2aa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019e2ae0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019e2b20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNamedEventPayloadClass,
                   "hkbNamedEventPayload",(hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019e2b60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019e2ba0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019e2be0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019e2c20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList"
                   ,(hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_019f5860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkDriverInfoLegClass,
                   "hkbFootIkDriverInfoLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_kneeAxisLS_019e2c60,0xb,&DAT_01467ba0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkDriverInfoClass,"hkbFootIkDriverInfo"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f58a0,0xc,&DAT_01467c20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_019f5a80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f5c10 = hkHavok201010r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_017d6640,1,
                   (hkClassMember *)&PTR_s_variableMode_019f5c00,0x1e,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f60f8 = hkHavok201010r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_017d6680,1,
                   (hkClassMember *)&PTR_DAT_019f60c0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundNormal_019e2e20,9,
                   &DAT_01467c80,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_019e2fa0,4,
                   &DAT_01467cc0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_019f6120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_019e3040,3,&DAT_01467d00
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateChooserClass,"hkbStateChooser",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_019e30c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f62f8 = hkHavok201010r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_017d66c0,2,
                   (hkClassMember *)&PTR_s_triggerInterval_019f6180,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineTransitionInfoReferenceClass,
                   "hkbStateMachineTransitionInfoReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromStateIndex_019e3160,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionEffect_019f6320,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfoReference_019f6440,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_019f64c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok201010r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_019f6500
                   ,9,&DAT_01467d40,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_019e31c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineDelayedTransitionInfoClass,
                   "hkbStateMachineDelayedTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delayedTransition_019f6680,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019f68c8 = hkHavok201010r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_019f68f0 = hkHavok201010r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_017d6720,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_019f6700,0x1a,
                   &DAT_01467d80,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSetWorldFromModelModifierClass,
                   "hkbSetWorldFromModelModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translation_019e3220,4,&DAT_01467e00
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorGraphDataClass,
                   "hkbBehaviorGraphData",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeDefaults_019f6b20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_019e32c0,5,&DAT_01467e40,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_019e3428 = hkHavok201010r1Classes::hkbWorldFromModelModeDataWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbWorldFromModelModeDataClass,
                   "hkbWorldFromModelModeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_017d6780,1,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_019e33a0,4,&DAT_01467e70,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_019e3440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbNodeInternalStateInfoClass,
                   "hkbNodeInternalStateInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_019f6c60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorGraphInternalStateClass,
                   "hkbBehaviorGraphInternalState",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeInternalStateInfos_019f6d40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_019f6da0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_019e34a0,4,&DAT_01467ea0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_handleOut_019f6e40,4,&DAT_01467ed0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointIn_019e3540,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformableSkinNames_019e3700,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_019e38c0,2,&DAT_01467ee4,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_019f6ee0,2,&DAT_01467ef0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGeneratorSyncInfoSyncPointClass,
                   "hkbGeneratorSyncInfoSyncPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_019e3920,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGeneratorSyncInfoClass,
                   "hkbGeneratorSyncInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_syncPoints_019f6f40,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbProjectStringDataClass,
                   "hkbProjectStringData",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationFilenames_019e3980,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f70e0 =
       hkHavok201010r1Classes::hkbCharacterControllerModifierInitialVelocityCoordinatesEnum;
  _DAT_019f7108 = hkHavok201010r1Classes::hkbCharacterControllerModifierMotionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterControllerModifierClass,
                   "hkbCharacterControllerModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InitialVelocityCoordinates_017d67c0,2,
                   (hkClassMember *)&PTR_s_controlData_019f7080,0xb,&DAT_01467f00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkControlDataClass,
                   "hkbFootIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_019f7240,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbProxyModifierProxyInfoClass,
                   "hkbProxyModifierProxyInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_dynamicFriction_019e3ac0,0xe,&DAT_01467f40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f74c0 = hkHavok201010r1Classes::hkbProxyModifierPhantomTypeEnum;
  _DAT_019f74e8 = hkHavok201010r1Classes::hkbProxyModifierLinearVelocityModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbProxyModifierClass,"hkbProxyModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PhantomType_0145e08f_3_017d6820,2,
                   (hkClassMember *)&PTR_s_proxyInfo_019f7280,0x1d,&DAT_01467fc0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_019e3d00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_019e3d40,0xe,&DAT_01468080,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_019f7758 = hkHavok201010r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_019f7720,3,&DAT_01468110,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e3f90 = hkHavok201010r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_019e3fb8 = hkHavok201010r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect"
                   ,(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_017d6880,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_019e3f80,3,&DAT_01468120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbPositionRelativeSelectorGeneratorClass,
                   "hkbPositionRelativeSelectorGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredGenerators_019f77a0,0x18,
                   &DAT_01468140,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok201010r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_017d68e0,2,
                   (hkClassMember *)&PTR_s_transitionGenerator_019f7b60,0xe,&DAT_01468220,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkModifierLegClass,
                   "hkbFootIkModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_019f7da0,0x11,&DAT_01468260,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_019e4000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019f82a0 = hkHavok201010r1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_017d6940,1,(hkClassMember *)&PTR_s_gains_019f8060
                   ,0x13,&DAT_01468320,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_019f8360,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_019f83e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBlenderGeneratorChildInternalStateClass,
                   "hkbBlenderGeneratorChildInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isActive_019e4060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator"
                   ,(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_017d6980,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_019f8420,0x10,&DAT_014683a0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f8728 = hkHavok201010r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldUpWS_019f86a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019e40c0,0xd,&DAT_01468400,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_019e42e0,8,&DAT_014684a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_019e4420,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_019e4460,10,&DAT_014684e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jigglerGroups_019f8740,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mirrorAxis_019e4600,2,&DAT_01468530,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_retargetingSkeletonMappers_019f8820,
                   8,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_019e4788 = hkHavok201010r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_017d69c0,2,
                   (hkClassMember *)&PTR_s_memberPath_019e4660,0xb,&DAT_01468560,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_019f8960,2,&DAT_01468590,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbModifierGeneratorClass,
                   "hkbModifierGenerator",(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_019f89c0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_019e4820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_019f8a20,0xc,&DAT_014685a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_019e4880,9,
                   &DAT_014685e0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019f8c10 = hkHavok201010r1Classes::hkbSceneModifierListSceneModifierEntrySceneModifierEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSceneModifierListSceneModifierEntryClass,
                   "hkbSceneModifierListSceneModifierEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SceneModifier_01457cb5_4_017d6a20,1,
                   (hkClassMember *)&PTR_s_sceneModifier_019f8c00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSceneModifierListClass,
                   "hkbSceneModifierList",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sceneModifierEntries_019f8c60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSplinePathGeneratorClass,
                   "hkbSplinePathGenerator",(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_registeredGenerators_019f8cc0,0x1a,&DAT_01468680,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_019e4a00,2,
                   &DAT_01468728,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAttributeModifierClass,
                   "hkbAttributeModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_assignments_019f90e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkControlsModifierLegClass,
                   "hkbFootIkControlsModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_019f9120,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_019f9200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e4c00 = hkHavok201010r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_017d6a60,1,
                   (hkClassMember *)&PTR_s_worldFromModelRotation_019e4a60,0x10,&DAT_01468740,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHandIkControlDataClass,
                   "hkbHandIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetPosition_019e4ce0,7,&DAT_014687c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_019f9260,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok201010r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_019e4e00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_019f92e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok201010r1Classes::hkbSequencedDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_019f9340,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_019e4e40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok201010r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_019f9380,2,
                   &DAT_0146880c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_019e4ea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok201010r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_019f93e0,2,
                   &DAT_01468818,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_019e4f00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok201010r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_019f9440,2,
                   &DAT_01468824,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventClass,"hkbEvent",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_017d6aa0,1,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_019f94a0,2,&DAT_01468830,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok201010r1Classes::hkbEventClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_019e4f98 = hkHavok201010r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_019e4fc0 = hkHavok201010r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_017d6ae0,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019e4f60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f9500,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e4ff0 = hkHavok201010r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_019e5018 = hkHavok201010r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_017d6b40,2,
                   (hkClassMember *)&PTR_DAT_019e4fe0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_017d6ba0,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_019f9580,0x12,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok201010r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorSyncInfo_019f9860,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f9ae0 = hkHavok201010r1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_017d6be0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_019f99e0,0xc,&DAT_01468840,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_019e5040,2,&DAT_014688a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbMessageLogClass,"hkbMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_019e50a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e51b0 = hkHavok201010r1Classes::hkbTwistModifierSetAngleMethodEnum;
  _DAT_019e51d8 = hkHavok201010r1Classes::hkbTwistModifierRotationAxisCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_017d6c20,2,
                   (hkClassMember *)&PTR_s_axisOfRotation_019e5100,9,&DAT_014688c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_019f9bc0,0xf,
                   &DAT_01468900,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_019f9e20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_019f9ea0,4,&DAT_01468950,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fa158 = hkHavok201010r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_017d6c80,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_019f9f40,0x13,&DAT_01468980,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_newTargetGain_019e5280,0x11,
                   &DAT_01468a00,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_019fa240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_019fa2c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDefaultMessageLogClass,
                   "hkbDefaultMessageLog",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e5550 = hkHavok201010r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventInfoClass,"hkbEventInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_017d6cc0,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_019e5540,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGetWorldFromModelModifierClass,
                   "hkbGetWorldFromModelModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_019e5580,2,
                   &DAT_01468aa0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_animShoulderIndex_019e55e0,3,&DAT_01468ad0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCatchFallModifierClass,
                   "hkbCatchFallModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_017d6d00,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_019fa320,0x1f,&DAT_01468b00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019fa800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorOutputListenerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storedPoses_019fa8a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_019fa920,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animatedSkeleton_019e5660,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbRadialSelectorGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_019fab40,3
                   ,&DAT_01468be0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_019e56a0,4,
                   &DAT_01468c00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventToSend_01451491_3_019fabc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_019fac40,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbReachModifierHandClass,
                   "hkbReachModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_019e5740,5,&DAT_01468c40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fae08 = hkHavok201010r1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_017d6d40,1,(hkClassMember *)&PTR_s_hands_019face0
                   ,0xc,&DAT_01468c80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterDataFilename_019e5820,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_019faec0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e5a20 = hkHavok201010r1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_017d6d80,1,
                   (hkClassMember *)&PTR_s_variableName_019e5920,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_019fafa0,0x19,
                   &DAT_01468ce0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_019e5aa0,2,
                   &DAT_01468d4c,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_017d6dc0,1,
                   (hkClassMember *)&PTR_s_leftHand_019fb3a0,0x13,&DAT_01468d60,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e5b10 = hkHavok201010r1Classes::hkbParticleSystemEventPayloadSystemTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbParticleSystemEventPayloadClass,
                   "hkbParticleSystemEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SystemType_017d6e00,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e5b00,6,&DAT_01468de0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fb890 = hkHavok201010r1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_017d6e40,2,
                   (hkClassMember *)&PTR_s_targetIn_019fb6a0,0x1d,&DAT_01468e40,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_019e5c00,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_019e5d00,3
                   ,&DAT_01468f20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCameraShakeEventPayloadClass,
                   "hkbCameraShakeEventPayload",
                   (hkClass *)hkHavok201010r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_amplitude_019e5d80,2,&DAT_01468f40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_019e5de0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_019fbb40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok201010r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_019e5f80,5,&DAT_01468f50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fbcd0 = hkHavok201010r1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_019fbcf8 = hkHavok201010r1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_019fbd20 = hkHavok201010r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PivotPlacement_017d6ea0,2,
                   (hkClassMember *)&PTR_s_targetIn_019fbc20,10,&DAT_01468f80,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e6070 = hkHavok201010r1Classes::hkbSimulationControlCommandSimulationControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSimulationControlCommandClass,
                   "hkbSimulationControlCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_017d6f00,1,
                   (hkClassMember *)&PTR_s_command_0142845a_0x11_019e6060,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e60d8 = hkHavok201010r1Classes::hkbCharacterControlCommandCharacterControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterControlCommandClass,
                   "hkbCharacterControlCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_017d6f40,1,(hkClassMember *)&PTR_s_characterId_019e60a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRaiseEventCommandClass,
                   "hkbRaiseEventCommand",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_019e6100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fbe70 = hkHavok201010r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSetWordVariableCommandClass,
                   "hkbSetWordVariableCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quadValue_019fbdc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSetLocalTimeOfClipGeneratorCommandClass,
                   "hkbSetLocalTimeOfClipGeneratorCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019e6180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSetBehaviorCommandClass,
                   "hkbSetBehaviorCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019fbec0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSetNodePropertyCommandClass,
                   "hkbSetNodePropertyCommand",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019fbfa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e62b0 = hkHavok201010r1Classes::hkbCharacterInfoEventEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterInfoClass,"hkbCharacterInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_017d6f80,1,(hkClassMember *)&PTR_s_characterId_019e6200,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCharacterSkinInfoClass,
                   "hkbCharacterSkinInfo",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_019e62e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorInfoClass,"hkbBehaviorInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019fc040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorEventsInfoClass,
                   "hkbBehaviorEventsInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019e6340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e6450 = hkHavok201010r1Classes::hkbActiveNodesInfoActiveNodeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbActiveNodesInfoActiveNodeClass,
                   "hkbActiveNodesInfoActiveNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NodeType_014710c9_3_017d6fc0,1,
                   (hkClassMember *)&PTR_s_nodeName_019e63a0,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbActiveNodesInfoClass,"hkbActiveNodesInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019fc0a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbEventRaisedInfoClass,"hkbEventRaisedInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019e64a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e6530 = hkHavok201010r1Classes::hkbWorldEnumsSimulationStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbSimulationStateInfoClass,
                   "hkbSimulationStateInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationState_019e6520,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbLinkedSymbolInfoClass,"hkbLinkedSymbolInfo"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_019e6560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBehaviorGraphInternalStateInfoClass,
                   "hkbBehaviorGraphInternalStateInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_019fc140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_019e65c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_019fc1a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fc500 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc528 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc550 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc578 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc5a0 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc5c8 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc5f0 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fc618 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fc640 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fc668 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fc690 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fc6b8 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_019fc360,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019fc998 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc9c0 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fc9e8 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fca10 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fca38 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fca60 = hkHavok201010r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_019fca88 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fcab0 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fcad8 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fcb00 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fcb28 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_019fcb50 = hkHavok201010r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok201010r1Classes::hkbReferencePoseGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Modes_017d7000,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_019fc780,0x2b,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTestStateChooserClass,"hkbTestStateChooser"
                   ,(hkClass *)hkHavok201010r1Classes::hkbStateChooserClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_int_014887d5_5_019e6620,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e66a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e6720,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e67a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e6820,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_019fce40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_019fcfc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_019fd040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok201010r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_019fd0c0,7,&DAT_01468fc0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e6930 = hkHavok201010r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_019e6958 = hkHavok201010r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbAlignBoneModifierClass,
                   "hkbAlignBoneModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AlignModeABAM_017d7060,2,
                   (hkClassMember *)&PTR_s_alignMode_019e6920,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbClientCharacterStateClass,
                   "hkbClientCharacterState",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinIds_019fd1e0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019fd438 = hkHavok201010r1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_019fd550 = hkHavok201010r1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_019fd578 = hkHavok201010r1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_019fd6e0 = hkHavok201010r1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok201010r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_017d70c0,4,
                   (hkClassMember *)&PTR_s_targetOut_019fd400,0x22,&DAT_01469000,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019fd960,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_017d7160,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019e6ae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBufferDefinitionClass,"hclBufferDefinition"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e6b40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok201010r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_019e6c20,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclHingeConstraintSetHingeClass,
                   "hclHingeConstraintSetHinge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_019e6c60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclHingeConstraintSetClass,
                   "hclHingeConstraintSet",(hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hinges_019fd9e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothDataSimulationInfoClass,
                   "hclSimClothDataSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_019e6d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_019e6e20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothDataCollidableTransformMapClass,
                   "hclSimClothDataCollidableTransformMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_019e6ec0,3,
                   &DAT_014690e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_019fda20,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  _DAT_019fdd88 = hkHavok201010r1Classes::hclClothDataPlatformEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Platform_01459703_6_017d71a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019fdc60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_019e6f40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_019fdda0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_019fdde0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e7040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok201010r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shadowPositions_019e70c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019fde60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e71a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclLocalRangeConstraintSetLocalConstraintClass
                   ,"hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_019e7200,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_017d71e0,1,
                   (hkClassMember *)&PTR_s_localConstraints_019fdf40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_019e72e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok201010r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_019e7320,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclUpdateAllVertexFramesOperatorClass,
                   "hclUpdateAllVertexFramesOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_019e7400,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction"
                   ,(hkClass *)hkHavok201010r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_019e75c0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_019e76e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_019fdfc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok201010r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_019e7780,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_019e7860,4,
                   &DAT_01469100,(hkCustomAttributes *)0x0,0,0);
  _DAT_019fe148 = hkHavok201010r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_017d7220,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_019fe020,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_019e7900,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRecalculateAllNormalsOperatorClass,
                   "hclRecalculateAllNormalsOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_019e7a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendStiffnessConstraintSetLinkClass,
                   "hclBendStiffnessConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_019e7a40,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendStiffnessConstraintSetClass,
                   "hclBendStiffnessConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_019fe1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_019e7be0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e7ce0 = hkHavok201010r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRuntimeConversionInfoElementConversionClass
                   ,"hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_019e7c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_017d7260,1,
                   (hkClassMember *)&PTR_s_slotConversions_019fe220,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkConstraintSetMxBatchClass,
                   "hclBendLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLengths_019e7d00,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkConstraintSetMxSingleClass,
                   "hclBendLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLength_019e7e40,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkConstraintSetMxClass,
                   "hclBendLinkConstraintSetMx",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_019fe2c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_019e7f80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinPositions_019fe320,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok201010r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_019e7fe0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_019e8100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_blendEntries_019fe540,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok201010r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storeNormals_019e8160,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclCylinderShapeClass,"hclCylinderShape",
                   (hkClass *)hkHavok201010r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_019e81e0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexInputFromVertexOutput_019e82e0
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkConstraintSetMxBatchClass,
                   "hclStretchLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_019e83c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkConstraintSetMxSingleClass,
                   "hclStretchLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_019e8460,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkConstraintSetMxClass,
                   "hclStretchLinkConstraintSetMx",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_019fe5e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_019fe640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_019e8500,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_019fe6a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_019e85e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_019fe7a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok201010r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_019fe7e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkConstraintSetMxBatchClass,
                   "hclStandardLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_019e8680,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkConstraintSetMxSingleClass,
                   "hclStandardLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_019e8760,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkConstraintSetMxClass,
                   "hclStandardLinkConstraintSetMx",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_019fe820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBufferUsageClass,"hclBufferUsage",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_017d72a0,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_019e8840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimulateOperatorClass,"hclSimulateOperator"
                   ,(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_019e88a0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclUpdateSomeVertexFramesOperatorTriangleClass
                   ,"hclUpdateSomeVertexFramesOperatorTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_019e8980,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclUpdateSomeVertexFramesOperatorClass,
                   "hclUpdateSomeVertexFramesOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_019fe880,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_019e89c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_017d7300,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_019feac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_019e8a20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexPairs_019feb40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_019febe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTaperedCapsuleShapeClass,
                   "hclTaperedCapsuleShape",(hkClass *)hkHavok201010r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_small_01435468_0xe_019e8a80,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_019e8ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_019e8d60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint"
                   ,(hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_019fec60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRecalculateSomeNormalsOperatorClass,
                   "hclRecalculateSomeNormalsOperator",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_019e8de0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e8e60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_019fece0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019fed60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_019e8ec0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_019fee40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019fee80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019fefa0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019e8f98 = hkHavok201010r1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e8f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e8ff8 = hkHavok201010r1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e8fc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e9020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ff1e8 = hkHavok201010r1Classes::hclSetupMeshSetupMeshModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh"
                   ,(hkClass *)hkHavok201010r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ff0c0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok201010r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019ff240,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBendStiffnessSetupObjectClass,
                   "hclBendStiffnessSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ff360,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ff440,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ff4c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ff6b8 = hkHavok201010r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ff5e0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBufferSetupObjectClass,
                   "hclBufferSetupObject",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothSetupObjectClass,"hclClothSetupObject"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ff7a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclHingeSetupObjectClass,"hclHingeSetupObject"
                   ,(hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ff8a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok201010r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ff980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hclStorageSetupMeshSectionSectionVertexSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok201010r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_019e9080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok201010r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_019e90c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_019e9100,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_019e9140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_019ffa00,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_019e91a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ffba0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9230 = hkHavok201010r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_017d7340,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019e9280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ffd58 = hkHavok201010r1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Direction_01459927_4_017d7380,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ffd20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9310 = hkHavok201010r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_017d73c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ffe70 = hkHavok201010r1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d7400,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019ffe60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019ffee0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00020,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019e9370 = hkHavok201010r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatType_017d7440,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9360,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a00080,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01a00120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a001a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclRecalculateNormalsSetupObjectClass,
                   "hclRecalculateNormalsSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00280,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_clothSetupDatas_01a00300,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a00380,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01a004a0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01a00580,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01a00660,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a007a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_019e93e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01a008a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetupMeshMode_017d7480,3,(hkClassMember *)0x0,0,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclUpdateVertexFramesSetupObjectClass,
                   "hclUpdateVertexFramesSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00900,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01a00a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok201010r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_01a00a60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00b80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01a00c20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00ca0,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject"
                   ,(hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a00f60,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_01a01080,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a01100,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_017d7500,2,
                   (hkClassMember *)&PTR_s_threadId_019e9420,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkHalf8Class,"hkHalf8",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019e94c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok201010r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_019e9500,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a012a8 = hkHavok201010r1Classes::hkClassMemberTypeEnum;
  _DAT_01a012d0 = hkHavok201010r1Classes::hkClassMemberTypeEnum;
  _DAT_01a01320 = hkHavok201010r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkClassMemberClass,"hkClassMember",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d7560,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a01220,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkBaseObjectClass,"hkBaseObject",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_019e9560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a01428 = hkHavok201010r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_017d75e0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a013a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e95c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok201010r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01a01440,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_019e9600,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_017d7620,1,
                   (hkClassMember *)&PTR_s_userData_019e9660,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMotionStateClass,"hkMotionState",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01a01520,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019e9740,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01a016a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_019e97a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01a016e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9888 = hkHavok201010r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_017d7660,1,
                   (hkClassMember *)&PTR_s_heading_019e9800,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_019e99b8 = hkHavok201010r1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_019e9980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_01a01720,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019e99e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a018d0 = hkHavok201010r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_017d76a0,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a01780,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_019e9a20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkGeometryClass,"hkGeometry",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01a01920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_019e9ac0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkRangeRealAttributeClass,
                   "hkRangeRealAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_019e9ba0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_019e9c40,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_019e9d18 = hkHavok201010r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkUiAttributeClass,"hkUiAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_017d7700,1
                   ,(hkClassMember *)&PTR_s_visible_019e9ce0,8,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,2);
  _DAT_019e9e80 = hkHavok201010r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_017d7740,1,
                   (hkClassMember *)&PTR_s_visible_019e9e20,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_019e9eb0 = hkHavok201010r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_017d7780,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9ef0 = hkHavok201010r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_017d77c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9ee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9f30 = hkHavok201010r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkSemanticsAttributeClass,
                   "hkSemanticsAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_017d7800,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9f20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_019e9f60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019e9fb0 = hkHavok201010r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkArrayTypeAttributeClass,
                   "hkArrayTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ArrayType_017d7840,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019e9fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_019e9fe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_019ea020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_019ea060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkAabbUint32Class,"hkAabbUint32",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_019ea0c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_019ea1c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_017d7880,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01a01980,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryMeshMaterialClass,
                   "hkMemoryMeshMaterial",(hkClass *)hkHavok201010r1Classes::hkMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialName_01a01a20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshBoneIndexMappingClass,
                   "hkMeshBoneIndexMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_019ea220,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkIndexedTransformSetClass,
                   "hkIndexedTransformSet",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01a01a80,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryMeshBodyClass,"hkMemoryMeshBody",
                   (hkClass *)hkHavok201010r1Classes::hkMeshBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01a01b80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMultipleVertexBufferVertexBufferInfoClass,
                   "hkMultipleVertexBufferVertexBufferInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01a01c60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMultipleVertexBufferElementInfoClass,
                   "hkMultipleVertexBufferElementInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_019ea260,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMultipleVertexBufferLockedElementClass,
                   "hkMultipleVertexBufferLockedElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_019ea2c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMultipleVertexBufferClass,
                   "hkMultipleVertexBuffer",
                   (hkClass *)hkHavok201010r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexFormat_01a01ce0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01a01eb0 = hkHavok201010r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01a01f78 = hkHavok201010r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshSectionClass,"hkMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshSectionIndexType_017d78c0,2,
                   (hkClassMember *)&PTR_s_primitiveType_01a01ea0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a020a0 = hkHavok201010r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01a020f0 = hkHavok201010r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01a02040,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_017d7920,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshBodyClass,"hkMeshBody",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PickDataIdentifier_017d7960,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryMeshVertexBufferClass,
                   "hkMemoryMeshVertexBuffer",
                   (hkClass *)hkHavok201010r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_format_0141a3d4_8_01a02180,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshTextureClass,"hkMeshTexture",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Format_0146aed2_8_017d79a0,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ea3f0 = hkHavok201010r1Classes::hkVertexFormatComponentTypeEnum;
  _DAT_019ea440 = hkHavok201010r1Classes::hkVertexFormatComponentUsageEnum;
  _DAT_019ea490 = hkHavok201010r1Classes::hkVertexFormatHintFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVertexFormatElementClass,
                   "hkVertexFormatElement",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dataType_019ea3e0,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkVertexFormatClass,"hkVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComponentType_017d7a20,4
                   ,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01a022c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_017d7ac0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ea540 = hkHavok201010r1Classes::hkMeshTextureFormatEnum;
  _DAT_019ea590 = hkHavok201010r1Classes::hkMeshTextureFilterModeEnum;
  _DAT_019ea5b8 = hkHavok201010r1Classes::hkMeshTextureTextureUsageTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryMeshTextureClass,"hkMemoryMeshTexture"
                   ,(hkClass *)hkHavok201010r1Classes::hkMeshTextureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_019ea4e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quaternions_014e06ac_4_019ea600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_019ea640,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01a02320,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_019ea800,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019ea958 = hkHavok201010r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_017d7b20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ea920,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01a02380,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_019ea9a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_019eab58 = hkHavok201010r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_019eab20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedEdges_019eab80,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_019eabc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019eac30 = hkHavok201010r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_017d7b60,1,
                   (hkClassMember *)&PTR_s_indexType_019eac20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019ead38 = hkHavok201010r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_019ead00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_019ead60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019eadd8 = hkHavok201010r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_017d7ba0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019eada0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01a02420,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019eaeb0 = hkHavok201010r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_017d7be0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019eaea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_019eaf80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialShaderSetClass,
                   "hkxMaterialShaderSet",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01a02460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019eb020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_01a024a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",
                   (hkClass *)hkHavok201010r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_019eb080,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01a024e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_019eb0e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok201010r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a02540,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_019eb140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexInts_019eb1a0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAttributeClass,"hkxAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_017d7c20
                   ,1,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a02660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01a026c0,0xd,&DAT_01469120,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_019eb1e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_01a028e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok201010r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01a02920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019eb278 = hkHavok201010r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_017d7c60,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_019eb240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01a02960,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_019eb2a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a02a38 = hkHavok201010r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01a02a00,3,&DAT_01469190,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialPropertyClass,"hkxMaterialProperty"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_019eb320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok201010r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_017d7ca0,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a02a80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019eb3b8 = hkHavok201010r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_019eb3e0 = hkHavok201010r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_019eb380,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexDescriptionClass,
                   "hkxVertexDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DataType_017d7d00,2,(hkClassMember *)&PTR_s_decls_01a02c00,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01a02c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ints_01483e16_0xf_019eb420,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_019eb4b8 = hkHavok201010r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_019eb480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet"
                   ,(hkClass *)hkHavok201010r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01a02ca0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_019eb4e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_019eb520
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_019eb560,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a02d00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkRootLevelContainerClass,
                   "hkRootLevelContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01a02d80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d7d60,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok201010r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkResourceContainerClass,"hkResourceContainer"
                   ,(hkClass *)hkHavok201010r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_019eb6e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok201010r1Classes::hkResourceHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_01a02dc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok201010r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01a02e40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_019eb740,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_01a02ee0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok201010r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_019eb920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecomposeFractureClass,
                   "hkdDecomposeFracture",(hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splittingGeometry_01a02f40,3,&DAT_014691a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_019eb960,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_01a02fc0,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_017d7da0,1,
                   (hkClassMember *)&PTR_s_vertexIndices_019eb9a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_019eba00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_017d7de0,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01a030a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_randomSeed_01a03180,8,&DAT_014691c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGlueFixedPiecesActionClass,
                   "hkdGlueFixedPiecesAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_allowedVolumeIncrease_019eba80,2,&DAT_01469200,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a032f8 = hkHavok201010r1Classes::hkdDebrisFractureInsertTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_017d7e20,1,
                   (hkClassMember *)&PTR_s_templateDebris_01a032c0,5,&DAT_01469220,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019ebb18 = hkHavok201010r1Classes::hkdConvexDecompositionActionDecompositionMethodEnum;
  _DAT_019ebb40 = hkHavok201010r1Classes::hkdConvexDecompositionActionReduceMethodEnum;
  _DAT_019ebb68 = hkHavok201010r1Classes::hkdConvexDecompositionActionRefineLevelEnum;
  _DAT_019ebbe0 = hkHavok201010r1Classes::hkdConvexDecompositionActionHollowMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdConvexDecompositionActionClass,
                   "hkdConvexDecompositionAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecompositionMethod_017d7e60,4,
                   (hkClassMember *)&PTR_s_tolerance_019ebae0,8,&DAT_01469240,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a034a0 = hkHavok201010r1Classes::hkdCutOutFractureSplitTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitType_017d7f00,1,
                   (hkClassMember *)&PTR_s_setFrameShapeFixed_01a033a0,8,&DAT_01469280,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok201010r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_017d7f40,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_01a034e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecorateFractureFaceInfoClass,
                   "hkdDecorateFractureFaceInfo",(hkClass *)hkHavok201010r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableDecorations_01a03580,3,&DAT_014692b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_019ebc20,8,&DAT_014692e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a03688 = hkHavok201010r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",
                   (hkClass *)hkHavok201010r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintRemovedReason_017d7f80,1,
                   (hkClassMember *)&PTR_s_activationStrength_01a03600,5,&DAT_01469320,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdFlexibleJointControllerWatchConstraintActionClass,
                   "hkdFlexibleJointControllerWatchConstraintAction",
                   (hkClass *)hkHavok201010r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_019ebd60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a03740 = hkHavok201010r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_017d7fc0,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01a036e0,3,&DAT_01469340,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok201010r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_019ebe00,7,
                   &DAT_01469360,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_01a03760,6,
                   &DAT_014693a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok201010r1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_019ebf20,9,
                   &DAT_01469400,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok201010r1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_019ec0a0,4,&DAT_01469440
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok201010r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_019ec140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_019ec180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_01a03860,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableShapeConnectionListClass,
                   "hkdBreakableShapeConnectionList",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connections_0141a342_0xe_01a03980,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableShapeActionListClass,
                   "hkdBreakableShapeActionList",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_actions_014263d2_4_01a039c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a03a38 = hkHavok201010r1Classes::hkdShapeConnectivityEnum;
  _DAT_01a03a60 = hkHavok201010r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_01a03a88 = hkHavok201010r1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypeAndFlags_0145b82d_4_017d8000,3,
                   (hkClassMember *)&PTR_s_typeAndFlags_01a03a00,0xf,&DAT_01469460,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_019ec1c0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdShapeInstanceInfoClass,
                   "hkdShapeInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_017d8080,1,
                   (hkClassMember *)&PTR_s_translation_01a03c60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecorateCornerInfoClass,
                   "hkdDecorateCornerInfo",(hkClass *)hkHavok201010r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableCornerDecorations_01a03d80,2,&DAT_014694b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecorateCornerInfoContainerClass,
                   "hkdDecorateCornerInfoContainer",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01a03de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidBodyId_017d80c0,1,
                   (hkClassMember *)&PTR_s_bodyId_019ec240,5,&DAT_014694c0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok201010r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019ec320,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok201010r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_019ec360,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok201010r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapeIndices_019ec3c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",
                   (hkClass *)hkHavok201010r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setCollisionFilter_019ec420,0xf,
                   &DAT_01469520,(hkCustomAttributes *)0x0,0,2);
  _DAT_019ec7a8 = hkHavok201010r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok201010r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_017d8100,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_019ec680,9,&DAT_01469580,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01a03e20,10,
                   &DAT_014695c0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_explosionCenter_019ec800,5,&DAT_01469600,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a04070 = hkHavok201010r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_017d8140,1,
                   (hkClassMember *)&PTR_s_splitGeometry_01a03fc0,6,&DAT_01469640,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdControllerSmallArraySerializeOverrideTypeClass,
                   "hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019ec8e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControllerType_017d8180,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01a040c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdPropertiesClass,"hkdProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01a04140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdObjectPropertiesPropertyClass,
                   "hkdObjectPropertiesProperty",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01a04180,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdObjectPropertiesClass,"hkdObjectProperties"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01a041e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdStringObjectClass,"hkdStringObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_019ec960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdPropertyFlagSetClass,"hkdPropertyFlagSet",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_properties_01a04220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDebugLinesDebugLineClass,
                   "hkdDebugLinesDebugLine",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_019ec9a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDebugLinesDebugTextClass,
                   "hkdDebugLinesDebugText",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_019eca20,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDebugLinesClass,"hkdDebugLines",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_texts_01a04260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_019ecaa0,2,&DAT_01469680,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a04460 = hkHavok201010r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01a04348 = hkHavok201010r1Classes::hkdShapeConnectivityEnum;
  _DAT_01a04488 = hkHavok201010r1Classes::hkdShapeFlexibleJointTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_017d8200,3,
                   (hkClassMember *)&PTR_s_parentName_01a042c0,0xd,&DAT_014696a0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",
                   (hkClass *)hkHavok201010r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxRecursionLevels_019ecb00,2,
                   &DAT_014696e4,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a04590 = hkHavok201010r1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d8280,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01a044e0,7,&DAT_01469700,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSplitInHalfControllerClass,
                   "hkdSplitInHalfController",(hkClass *)hkHavok201010r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019ecb60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableBodyShapeKeyToChildClass,
                   "hkdBreakableBodyShapeKeyToChild",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keys_01426323_8_01a04600,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableBodyShapeKeyToChildMapClass,
                   "hkdBreakableBodyShapeKeyToChildMap",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shapeKeyToChild_01a04660,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok201010r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypesAndFlags_01476cac_7_017d8300,1,
                   (hkClassMember *)&PTR_s_bodyTypeAndFlags_01a046a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_019ecbe0,0x14,&DAT_01469740,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_019ecf00,5,&DAT_01469830,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok201010r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_01a04860,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ed040 = hkHavok201010r1Classes::hkdDecalMapActionDecalMapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecalMapActionDecalMapClass,
                   "hkdDecalMapActionDecalMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_textureW_019ecfe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecalMapActionDecorMapInfoClass,
                   "hkdDecalMapActionDecorMapInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intersectingMaps_019ed080,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecalMapActionDecalMapDataClass,
                   "hkdDecalMapActionDecalMapData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decals_01a048a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecalMapActionClass,"hkdDecalMapAction",
                   (hkClass *)hkHavok201010r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecalMapType_017d8340,1,
                   (hkClassMember *)&PTR_s_xResolution_01a04940,0xd,&DAT_01469860,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a04bc0 = hkHavok201010r1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_017d8380,1,
                   (hkClassMember *)&PTR_s_splitGeom_01a04b60,0xc,&DAT_014698c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok201010r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01a04d40,3,&DAT_01469930,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok201010r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_019ed0c0,5,
                   &DAT_01469940,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_017d83c0,4,
                   (hkClassMember *)&PTR_s_inheritanceType_019ed1a0,3,&DAT_01469970,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdInfoClass,"hkdInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",
                   (hkClass *)hkHavok201010r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRelativeArea_019ed220,1,
                   &LAB_01469980,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ed270 = hkHavok201010r1Classes::hkdGraphicsShapeGraphicsShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGraphicsShapeClass,"hkdGraphicsShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GraphicsShapeType_017d8460,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019ed260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdGraphicsBodyClass,"hkdGraphicsBody",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok201010r1Classes::hkdCompoundBreakableShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_origChildTransformRotations_019ed2c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01a04dd0 = hkHavok201010r1Classes::hkdBodyBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_017d84a0,1,
                   (hkClassMember *)&PTR_s_bodyType_01a04dc0,6,&DAT_01469990,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_019ed340,6,&DAT_014699c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok201010r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_019ed440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdBuildingControllerClass,
                   "hkdBuildingController",(hkClass *)hkHavok201010r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_019ed480,1,&DAT_014699e4,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionGlobalDecorationDataClass,
                   "hkdDecorateFractureFaceActionGlobalDecorationData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templates_01a04ec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019ed4c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkdDecorateFractureFaceActionCompressedDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionCompressedDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_graphicsIdx_019ed520,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkdDecorateFractureFaceActionConnectionDecorationInfoClass,
                   "hkdDecorateFractureFaceActionConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_owningAction_01a04f20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionShapeDecorationInfoClass,
                   "hkdDecorateFractureFaceActionShapeDecorationInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_01a05000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_01a05060,6,
                   &DAT_014699f0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkdDecorateFractureFaceActionCornerDecorationInfoClass,
                   "hkdDecorateFractureFaceActionCornerDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_decorations_01a05160,4,&DAT_01469a10,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a05210 = hkHavok201010r1Classes::hkdDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_01a05238 = hkHavok201010r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_01a05288 = hkHavok201010r1Classes::hkdDecorateFractureFaceActionAlignmentEnum;
  _DAT_01a05378 = hkHavok201010r1Classes::hkdDecorateFractureFaceActionProtrusionTestEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok201010r1Classes::hkdActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_017d84e0,4,
                   (hkClassMember *)&PTR_s_decorateWhat_01a05200,0x17,&DAT_01469a40,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkdDecorateFractureFaceActionForwarderClass,
                   "hkdDecorateFractureFaceActionForwarder",
                   (hkClass *)hkHavok201010r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01a055a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01a055e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok201010r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_019ed5a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01a056c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01a05760,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ed650 = hkHavok201010r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_017d8580,1,
                   (hkClassMember *)&PTR_s_bvTreeType_019ed640,1,&DAT_01469abc,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_019ed680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_017d85c0,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter"
                   ,(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_017d8640,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_019ed6e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ed7d0 = hkHavok201010r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok201010r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_017d8680,1,
                   (hkClassMember *)&PTR_DAT_019ed720,9,&DAT_01469ae0,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok201010r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_019ed8a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable"
                   ,(hkClass *)hkHavok201010r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_019ed900,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01a05840,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ed9f0 = hkHavok201010r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_019eda18 = hkHavok201010r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_019ed940,0xf,&DAT_01469b20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a059f0 = hkHavok201010r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_017d86c0,2,
                   (hkClassMember *)&PTR_s_scaling_01a05940,7,&DAT_01469b60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok201010r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_019edba0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01a05a60,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialIndices_01a05ba0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01a05c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_019edc20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_019edcb8 = hkHavok201010r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_017d8720,1,
                   (hkClassMember *)&PTR_s_disableWelding_019edc80,2,&DAT_01469b80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_019edcf0 = hkHavok201010r1Classes::hkpExtendedMeshShapeSubpartTypeEnum;
  _DAT_019edd18 = hkHavok201010r1Classes::hkpExtendedMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_019edce0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_019edf48 = hkHavok201010r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_019ede20,0xb,&DAT_01469ba0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01a05c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a05e50 = hkHavok201010r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpExtendedMeshShapeClass,
                   "hkpExtendedMeshShape",(hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_017d8760,
                   3,(hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01a05d00,0xd,&DAT_01469be0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok201010r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_017d87e0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_019edfe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01a05f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_019ee020,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_019ee0a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape"
                   ,(hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_019ee180,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape"
                   ,(hkClass *)hkHavok201010r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01a05f80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019ee2b8 = hkHavok201010r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_017d8820,1,
                   (hkClassMember *)&PTR_s_prepad_019ee280,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_017d8860,1,
                   (hkClassMember *)&PTR_s_cylRadius_019ee300,6,&DAT_01469c20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01a05fc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionFilters_01a06020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok201010r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01a06060,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok201010r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01a06100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexVerticesShapeFourVectorsClass,
                   "hkpConvexVerticesShapeFourVectors",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_019ee400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01a06160,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_019ee480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_019ee4c0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok201010r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_017d88a0,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01a06280,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok201010r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01a06380,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpNamedMeshMaterialClass,
                   "hkpNamedMeshMaterial",(hkClass *)hkHavok201010r1Classes::hkpMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_019ee660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ee6d8 = hkHavok201010r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_019ee6a0,7,&DAT_01469c40
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok201010r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_019ee7c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape"
                   ,(hkClass *)hkHavok201010r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_019ee840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_019ee8a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a064d0 = hkHavok201010r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01a06420,5,
                   &DAT_01469c60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_019ee940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01a06500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_019ee9a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_017d88e0,1,
                   (hkClassMember *)&PTR_s_vertexA_019eea00,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_019eea60,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_019eeba0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_019eeca0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  _DAT_01a06638 = hkHavok201010r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_01a06660 = hkHavok201010r1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialType_017d8920,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_01a06560,0x16,&DAT_01469c80,
                   (hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_019eeda0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01a068e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01a06980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_019eede0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_019eee20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok201010r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01a06a00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_017d8960,1,
                   (hkClassMember *)&PTR_s_childInfo_01a06aa0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok201010r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok201010r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_019eee60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok201010r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_019eef00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",
                   (hkClass *)hkHavok201010r1Classes::hkpShapeContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01a06ba0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_019eef40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019eefd0 = hkHavok201010r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_017d89a0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019eefc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_buildJacobianFunc_01a06be0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01a06c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01a06c80,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  local_3c[0] = 1.0;
  hkUFloat8::operator=((hkUFloat8 *)&DAT_019df56c,local_3c);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodiesToNotify_019ef000,3,
                   &DAT_019df560,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_019ef080,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_019ef0c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_019ef120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_019ef180,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_019ef1e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinConstraintAtomClass,
                   "hkpLinConstraintAtom",(hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_019ef220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_019ef260,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_019ef2e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_freeRotationAxis_019ef360,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAngConstraintAtomClass,
                   "hkpAngConstraintAtom",(hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_firstConstrainedAxis_019ef3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_019ef400,5,&DAT_01469ce0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_019ef4e0,6,&DAT_01469d00,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019ef668 = hkHavok201010r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_017d8a00,1,
                   (hkClassMember *)&PTR_s_isEnabled_019ef5e0,8,&DAT_01469d20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_019ef720,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01a06dc0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01a06ee0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_019ef7c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01a06fc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fixedPivotAinWorld_019ef840,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRackAndPinionConstraintAtomClass,
                   "hkpRackAndPinionConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinionRadiusOrScrewPitch_019ef8e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCogWheelConstraintAtomClass,
                   "hkpCogWheelConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cogWheelRadiusA_019ef9c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01a070c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019efac0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_factorA_014e26e8_4_019efb20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass,
                   "hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_displacementA_019efb80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_velocity_0145dd75_0xd_019efbe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok201010r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_019efc20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07160,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok201010r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019efc80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_017d8a40,2,(hkClassMember *)&PTR_s_world_01a07260,
                   7,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_019efd30 = hkHavok201010r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_017d8aa0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019efd20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok201010r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok201010r1Classes::hkpShapePhantomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_019efd60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8ae0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01a07380,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a074a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01a074e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07540,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_017d8b20,1,
                   (hkClassMember *)&PTR_s_userData_019efdc0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01a07590 = hkHavok201010r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_017d8b60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01a07580,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok201010r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01a07760,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok201010r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8ba0,1,
                   (hkClassMember *)&PTR_s_rotations_01a077a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_019efe00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRackAndPinionConstraintDataAtomsClass,
                   "hkpRackAndPinionConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01a07860,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRackAndPinionConstraintDataClass,
                   "hkpRackAndPinionConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d8be0,1,
                   (hkClassMember *)&PTR_s_atoms_01a078c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok201010r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_019efe60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019eff18 = hkHavok201010r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_017d8c20,1,
                   (hkClassMember *)&PTR_s_callbackFunc_019efee0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",
                   (hkClass *)hkHavok201010r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintInstance_01a079e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok201010r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok201010r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01a07a20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07a80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07ac0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_019effc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass
                   ,"hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019f0060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01a07c90 = hkHavok201010r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_01a07ce0 = hkHavok201010r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_017d8c60,5,
                   (hkClassMember *)&PTR_s_owner_01a07be0,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8d40,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01a07dc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a07ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok201010r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01a07f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8d80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01a07f60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_017d8dc0,1,
                   (hkClassMember *)&PTR_s_atoms_01a08080,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok201010r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01a080c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_019f00e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok201010r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_019f0140,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01a08140,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01a081a0,7,&DAT_01469d60
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01a082c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01a08340,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData"
                   ,(hkClass *)hkHavok201010r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a08440,9,&DAT_01469d80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01a085c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a08620,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01a08660,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a086c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok201010r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01a08700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass,
                   "hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_019f0220,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01a08740,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01a08820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a08880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok201010r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8e00,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01a088c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a089e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok201010r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01a08a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_019f02c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f0340,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01a08aa0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok201010r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_017d8e40,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01a08b00,0x16,&DAT_01469dc0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCogWheelConstraintDataAtomsClass,
                   "hkpCogWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01a08e80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCogWheelConstraintDataClass,
                   "hkpCogWheelConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a08ee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
                   "hkpPairCollisionFilterMapPairFilterKeyOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f03e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPairCollisionFilterClass,
                   "hkpPairCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01a08f20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok201010r1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_019f0460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_019f04b0 = hkHavok201010r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_017d8e80,1,
                   (hkClassMember *)&PTR_s_responseType_019f04a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a09008 = hkHavok201010r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_017d8ec0,1,
                   (hkClassMember *)&PTR_s_atoms_01a08f80,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstraintCollisionFilterClass,
                   "hkpConstraintCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpPairCollisionFilterClass,0,(hkClass **)0x0,
                   1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_019f0520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01a09060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion"
                   ,(hkClass *)hkHavok201010r1Classes::hkpKeyframedRigidMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok201010r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_019f0560,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01a09168 = hkHavok201010r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01a09230 = hkHavok201010r1Classes::hkpWorldCinfoTreeUpdateTypeEnum;
  _DAT_01a093c0 = hkHavok201010r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01a09848 = hkHavok201010r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_017d8f00,5,
                   (hkClassMember *)&PTR_s_gravity_01a090e0,0x36,&DAT_01469e20,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok201010r1Classes::hkpShapePhantomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_019f05c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok201010r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_019f0620,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a09960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d8fe0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01a099c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",
                   (hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a09a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_017d9020,1,
                   (hkClassMember *)&PTR_s_rotations_01a09a80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRagdollLimitsDataClass,
                   "hkpRagdollLimitsData",(hkClass *)hkHavok201010r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01a09b20,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_019f06a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_019f0700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a09bc0 = hkHavok201010r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_017d9060,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01a09b60,3,&DAT_01469f80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_019f0740,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01a09be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok201010r1Classes::hkpSerializedTrack1nInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectorIndex_019f07c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01a09d18 = hkHavok201010r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_017d90a0,1,
                   (hkClassMember *)&PTR_s_bodyA_01a09c40,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok201010r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_019f0820,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok201010r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_019f08c0,1,
                   &DAT_01469f90,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_019f0900,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01a09e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01a09ee0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01a09f60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok201010r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_019f0940,8,&DAT_01469fc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok201010r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01a09fe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok201010r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_019f0a80,8,
                   &DAT_0146a000,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01a0a020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCharacterRigidBodyCinfoClass,
                   "hkpCharacterRigidBodyCinfo",
                   (hkClass *)hkHavok201010r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilterInfo_01a0a060,0x10,&DAT_0146a060,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01a0a2e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_019f0c20 = hkHavok201010r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_017d90e0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_019f0bc0,4,&DAT_017d9140,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01a0a340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCharacterControllerCinfoClass,
                   "hkpCharacterControllerCinfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",
                   (hkClass *)hkHavok201010r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01a0a380,0x13,&DAT_0146a0c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok201010r1Classes::hkpBinaryActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_019f0c60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMouseSpringActionClass,
                   "hkpMouseSpringAction",(hkClass *)hkHavok201010r1Classes::hkpUnaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionInRbLocal_019f0ce0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01a0a680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01a0a700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodyBindings_01a0a760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_noGroupCollisionEnabled_019f0e20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok201010r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_019f0e80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass
                   ,"hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01a0a7c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01a0a820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMassPropertiesClass,"hkpMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_019f0f20,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok201010r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_019f0fc0,7,
                   &DAT_0146a140,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok201010r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_019f10e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok201010r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_019f1180,6,
                   &DAT_0146a180,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok201010r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01a0a860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_019f1280,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_019f12c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_019f13a0
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_019f1440,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_019f14e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01a0a8a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleVelocityDamperClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_normalSpinDamping_019f1560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_019f15e0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01a0a8e0,0x13,&DAT_0146a1a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WheelCollideType_017d9160,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_019f1780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_019f17e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_019f1860,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok201010r1Classes::hkpVehicleBrakeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01a0abe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_019f18e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleSuspensionClass,
                   "hkpVehicleSuspension",(hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelParams_01a0ac40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_019f1960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01a0ac80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01a0ad00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_019f19c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01a0ad80,0x11,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok201010r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01a0b040,0x19,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01a0b440,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_01a0b4c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01a0b560,
                   5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpMultithreadedVehicleManagerClass,
                   "hkpMultithreadedVehicleManager",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_01a0b640,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",
                   (hkClass *)hkHavok201010r1Classes::hkpVehicleEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_019f1ae0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201010r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_019f1c80,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01a0b680,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_019f1e20,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01a0b700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201010r1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok201010r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_019f1fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok201010r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_019700e0,6,"hk_2010.1.0-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok201010r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


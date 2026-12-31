// _INIT_234  Linux 0xb16030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_234(void)

{
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgeGeometryEdgeClass,
                   "hkaiEdgeGeometryEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01bfb780,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfb880 = hkHavok201311r1Classes::hkaiEdgeGeometryFaceFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgeGeometryFaceClass,
                   "hkaiEdgeGeometryFace",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01bfb820,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgeGeometryClass,"hkaiEdgeGeometry",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_0185f320,1,
                   (hkClassMember *)&PTR_s_edges_01c18da0,4,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01bfb8b0 =
       hkHavok201311r1Classes::
       hkaiNavMeshSimplificationUtilsExtraVertexSettingsVertexSelectionMethodEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavMeshSimplificationUtilsExtraVertexSettingsClass,
                   "hkaiNavMeshSimplificationUtilsExtraVertexSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VertexSelectionMethod_0185f360,1,
                   (hkClassMember *)&PTR_s_vertexSelectionMethod_01bfb8a0,10,&DAT_01499b40,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshSimplificationUtilsSettingsClass,
                   "hkaiNavMeshSimplificationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBorderSimplifyArea_01c18e40,0x17,
                   &DAT_01499ba0,(hkCustomAttributes *)0x0,0,0xc);
  _DAT_01bfba78 = hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialConstructionPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialConstructionPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01bfba40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingParametersClass,
                   "hkaiNavMeshGenerationSettingsEdgeMatchingParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxStepHeight_01bfbaa0,0xd,&DAT_01499c60,
                   (hkCustomAttributes *)0x0,0,7);
  _DAT_01c19240 = hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsCharacterWidthUsageEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsOverrideSettingsClass,
                   "hkaiNavMeshGenerationSettingsOverrideSettings",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_volume_01425a3a_9_01c191e0,6,
                   &DAT_01499cd0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsRegionPruningSettingsClass,
                   "hkaiNavMeshGenerationSettingsRegionPruningSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRegionArea_01bfbcc0,5,&DAT_01499d00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsWallClimbingSettingsClass,
                   "hkaiNavMeshGenerationSettingsWallClimbingSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableWallClimbing_01bfbda0,2,&DAT_01499d20,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c19458 = hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingMetricEnum;
  _DAT_01c19598 = hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  _DAT_01c19660 = hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsCharacterWidthUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshGenerationSettingsClass,
                   "hkaiNavMeshGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructionFlagsBits_0185f3a0,3,
                   (hkClassMember *)&PTR_s_characterHeight_01c192e0,0x20,&DAT_01499d40,
                   (hkCustomAttributes *)0x0,0,0x18);
  _DAT_01bfbe38 = hkHavok201311r1Classes::hkaiNavVolumeGenerationSettingsMaterialFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkaiNavVolumeGenerationSettingsMaterialConstructionInfoClass,
                   "hkaiNavVolumeGenerationSettingsMaterialConstructionInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01bfbe00,3,&DAT_01499de0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavVolumeGenerationSettingsChunkSettingsClass,
                   "hkaiNavVolumeGenerationSettingsChunkSettings",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxChunkSizeX_01bfbe80,3,
                   &DAT_01499e00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiNavVolumeGenerationSettingsMergingSettingsClass,
                   "hkaiNavVolumeGenerationSettingsMergingSettings",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeWeight_01bfbf00,9,
                   &DAT_01499e20,(hkCustomAttributes *)0x0,0,3);
  _DAT_01c19958 =
       hkHavok201311r1Classes::hkaiNavVolumeGenerationSettingsCellWidthToResolutionRoundingEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeGenerationSettingsClass,
                   "hkaiNavVolumeGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialFlagsBits_0185f420,2,
                   (hkClassMember *)&PTR_s_volumeAabb_01c197e0,0x18,&DAT_01499e80,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSplitGenerationSnapshotClass,
                   "hkaiSplitGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generationSnapshot_01c19ba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDefaultAstarCostModifierClass,
                   "hkaiDefaultAstarCostModifier",
                   (hkClass *)hkHavok201311r1Classes::hkaiAstarCostModifierClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxCostPenalty_01bfc080,2,
                   &DAT_01499f18,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathFollowingPropertiesClass,
                   "hkaiPathFollowingProperties",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_repathDistance_01bfc0e0,9,
                   &DAT_01499f40,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshFaceClass,"hkaiNavMeshFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startEdgeIndex_01bfc260,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01bfc410 = hkHavok201311r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshEdgeClass,"hkaiNavMeshEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01bfc360,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshClass,"hkaiNavMesh",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_0185f480,4,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01c19c00,0xc,&DAT_01499f80,
                   (hkCustomAttributes *)0x0,0,0xe);
  _DAT_01bfc4e0 = hkHavok201311r1Classes::hkaiAstarOutputParametersSearchStatusEnum;
  _DAT_01bfc508 = hkHavok201311r1Classes::hkaiAstarOutputParametersTerminationCauseEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAstarOutputParametersClass,
                   "hkaiAstarOutputParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SearchStatus_0185f520,2,
                   (hkClassMember *)&PTR_s_numIterations_01bfc480,4,&DAT_01499fc0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgePathFollowingCornerInfoClass,
                   "hkaiEdgePathFollowingCornerInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01bfc520,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c19f08 = hkHavok201311r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgePathEdgeClass,"hkaiEdgePathEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_left_014223f0_8_01c19de0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiEdgePathClass,"hkaiEdgePath",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PpivResult_0185f580,1,
                   (hkClassMember *)&PTR_s_edges_01c19f20,6,&DAT_01499fe0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathfindingUtilFindPathInputClass,
                   "hkaiPathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01c1a020,0xb,
                   &DAT_0149a000,(hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathfindingUtilFindPathOutputClass,
                   "hkaiPathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedEdges_01c1a1e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathfindingUtilFindGraphPathInputClass,
                   "hkaiPathfindingUtilFindGraphPathInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startNodeKey_01c1a260,6,
                   &DAT_0149a030,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathfindingUtilClass,"hkaiPathfindingUtil"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NearestFeatureType_0185f5c0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiReferenceFrameClass,"hkaiReferenceFrame",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01bfc560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshInstanceClass,"hkaiNavMeshInstance"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DebugValues_0185f600,2,
                   (hkClassMember *)&PTR_s_originalFaces_01c1a360,0x1c,&DAT_0149a060,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPersistentFaceKeyClass,
                   "hkaiPersistentFaceKey",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01bfc5e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPersistentEdgeKeyClass,
                   "hkaiPersistentEdgeKey",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_faceKey_01c1a7c0,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshCutterSavedConnectivityClass,
                   "hkaiNavMeshCutterSavedConnectivity",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01c1a820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshCutterMeshInfoClass,
                   "hkaiNavMeshCutterMeshInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_originalNumFaces_01bfc640,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c1a9d8 = hkHavok201311r1Classes::hkaiNavMeshCutterClearanceResetMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshCutterClass,"hkaiNavMeshCutter",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ClearanceResetMethod_0185f660,2,
                   (hkClassMember *)&PTR_s_meshInfos_01c1a860,10,&DAT_0149a0e0,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshQueryMediatorClass,
                   "hkaiNavMeshQueryMediator",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStaticTreeNavMeshQueryMediatorClass,
                   "hkaiStaticTreeNavMeshQueryMediator",
                   (hkClass *)hkHavok201311r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c1aa00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiOverlapManagerSectionGeneratorDataClass,
                   "hkaiOverlapManagerSectionGeneratorData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_context_01c1aa60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiOverlapManagerSectionClass,
                   "hkaiOverlapManagerSection",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_generatorDataMap_01c1aac0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiOverlapManagerClass,"hkaiOverlapManager",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_UpdateFlags_0185f6c0,1,
                   (hkClassMember *)&PTR_s_referenceFrameAndExtrusion_01c1aba0,8,&DAT_0149a120,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDirectedGraphInstanceFreeBlockListClass,
                   "hkaiDirectedGraphInstanceFreeBlockList",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_blocks_01423d6f_0x15_01bfc6e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bfa8b0 = 0xffffffff;
  _DAT_01bfa8b4 = 0xffffffff;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDirectedGraphInstanceClass,
                   "hkaiDirectedGraphInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalNodes_01c1ace0,0xc,
                   &DAT_01bfa880,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingCollectionInstanceInfoClass,
                   "hkaiStreamingCollectionInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instancePtr_01c1aec0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingCollectionClass,
                   "hkaiStreamingCollection",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isTemporary_01c1afc0,3,&DAT_0149a148
                   ,(hkCustomAttributes *)0x0,0,2);
  _DAT_01bfc730 = hkHavok201311r1Classes::hkaiAstarCostModifierCostModifierTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAstarCostModifierClass,
                   "hkaiAstarCostModifier",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CostModifierType_0185f700,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01bfc720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAgentTraversalInfoClass,
                   "hkaiAgentTraversalInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_diameter_01bfc760,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiVolumeClass,"hkaiVolume",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDynamicNavMeshQueryMediatorClass,
                   "hkaiDynamicNavMeshQueryMediator",
                   (hkClass *)hkHavok201311r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collection_014262e7_6_01c1b040,4,&DAT_0149a160,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01c1b140 = hkHavok201311r1Classes::hkaiSilhouetteGeneratorGeneratorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteGeneratorClass,
                   "hkaiSilhouetteGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeneratorType_0185f740,3,
                   (hkClassMember *)&PTR_s_userData_01c1b0e0,7,&DAT_0149a180,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiLocalSteeringInputClass,
                   "hkaiLocalSteeringInput",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_currentPosition_01bfc7c0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteGenerationParametersClass,
                   "hkaiSilhouetteGenerationParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_extraExpansion_01c1b200,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c1b2f0 = hkHavok201311r1Classes::hkaiSilhouetteMergerMergeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteMergerClass,
                   "hkaiSilhouetteMerger",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MergeType_0185f7c0,1,
                   (hkClassMember *)&PTR_s_mergeType_01c1b2e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSimpleSilhouetteMergerClass,
                   "hkaiSimpleSilhouetteMerger",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiConvexHullSilhouetteMergerClass,
                   "hkaiConvexHullSilhouetteMerger",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeCellClass,"hkaiNavVolumeCell",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01bfca40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfcb30 = hkHavok201311r1Classes::hkaiNavVolumeCellEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeEdgeClass,"hkaiNavVolumeEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01bfcb20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeClass,"hkaiNavVolume",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Constants_01447fef_7_0185f800,2,
                   (hkClassMember *)&PTR_s_cells_01c1b340,8,&DAT_0149a1c0,(hkCustomAttributes *)0x0,
                   0,10);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDirectedGraphExplicitCostNodeClass,
                   "hkaiDirectedGraphExplicitCostNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startEdgeIndex_01bfcb80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01bfcc18 = hkHavok201311r1Classes::hkaiDirectedGraphExplicitCostEdgeBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDirectedGraphExplicitCostEdgeClass,
                   "hkaiDirectedGraphExplicitCostEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cost_01428728_0x11_01bfcbe0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDirectedGraphExplicitCostClass,
                   "hkaiDirectedGraphExplicitCost",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Constants_01447fef_7_0185f860,2,
                   (hkClassMember *)&PTR_s_positions_01c1b480,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01bfcce8 = hkHavok201311r1Classes::hkaiNavVolumePathSearchParametersLineOfSightFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumePathSearchParametersClass,
                   "hkaiNavVolumePathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ElementSizes_0185f8c0,4,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01bfcc60,7,&DAT_0149a1e0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgeUtilsObbClass,
                   "hkaiUserEdgeUtilsObb",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01bfcd80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c1b670 = hkHavok201311r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  _DAT_01c1b698 = hkHavok201311r1Classes::hkaiUserEdgeUtilsUserEdgeSetupSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgeUtilsUserEdgeSetupClass,
                   "hkaiUserEdgeUtilsUserEdgeSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c1b520,0xb,&DAT_0149a220,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01bfcfa8 = hkHavok201311r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgeUtilsUserEdgePairClass,
                   "hkaiUserEdgeUtilsUserEdgePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01bfcde0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgeUtilsClass,"hkaiUserEdgeUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeDirection_0185f960,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgeSetupArrayClass,
                   "hkaiUserEdgeSetupArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeSetups_01c1b6e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiUserEdgePairArrayClass,
                   "hkaiUserEdgePairArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgePairs_01c1b720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeMediatorClass,
                   "hkaiNavVolumeMediator",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiGraphPathSearchParametersClass,
                   "hkaiGraphPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MemoryDefaultsSingleThreaded_0185f9e0,2,
                   (hkClassMember *)&PTR_s_maxOpenSetSizeBytes_01bfcfc0,2,&DAT_0149a270,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfd0d0 = hkHavok201311r1Classes::hkaiNavMeshPathSearchParametersOutputPathFlagsEnum;
  _DAT_01bfd0f8 = hkHavok201311r1Classes::hkaiNavMeshPathSearchParametersLineOfSightFlagsEnum;
  _DAT_01bfd170 =
       hkHavok201311r1Classes::hkaiNavMeshPathSearchParametersUserEdgeTraversalTestTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshPathSearchParametersClass,
                   "hkaiNavMeshPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OutputPathFlags_0185fa40,6,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01bfd020,0x13,&DAT_0149a280,
                   (hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiConvexSilhouetteSetClass,
                   "hkaiConvexSilhouetteSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexPool_01c1b760,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01bfd3d0 = hkHavok201311r1Classes::hkaiPathPathPointBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathPathPointClass,"hkaiPathPathPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01bfd320,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01c1b838 = hkHavok201311r1Classes::hkaiPathReferenceFrameEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPathClass,"hkaiPath",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PathPointBits_0185fb40,2,
                   (hkClassMember *)&PTR_s_points_01422eb1_0xd_01c1b800,2,&DAT_0149a2e8,
                   (hkCustomAttributes *)0x0,0,10);
  _DAT_01c1ba78 = hkHavok201311r1Classes::hkaiLineOfSightUtilInputBaseQueryModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilInputBaseClass,
                   "hkaiLineOfSightUtilInputBase",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_QueryMode_0185fba0,1,
                   (hkClassMember *)&PTR_s_startPoint_01c1b860,0xe,&DAT_0149a300,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilLineOfSightInputClass,
                   "hkaiLineOfSightUtilLineOfSightInput",
                   (hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilInputBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_goalPoint_01bfd400
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilDirectPathInputClass,
                   "hkaiLineOfSightUtilDirectPathInput",
                   (hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilInputBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_direction_01423248_8_01bfd460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiLineOfSightUtilLineOfSightOutputClass,
                   "hkaiLineOfSightUtilLineOfSightOutput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedEdgesOut_01bfd4a0,8,
                   &DAT_0149a360,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSimpleObstacleGeneratorClass,
                   "hkaiSimpleObstacleGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkaiObstacleGeneratorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localAabb_01c1baa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfd5f0 = hkHavok201311r1Classes::hkaiAstarEdgeFilterEdgeFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAstarEdgeFilterClass,"hkaiAstarEdgeFilter"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeFilterType_0185fbe0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01bfd5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteReferenceFrameClass,
                   "hkaiSilhouetteReferenceFrame",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01bfd620,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDynamicNavVolumeMediatorClass,
                   "hkaiDynamicNavVolumeMediator",
                   (hkClass *)hkHavok201311r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collection_014262e7_6_01c1bae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiInvertedAabbVolumeClass,
                   "hkaiInvertedAabbVolume",(hkClass *)hkHavok201311r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c1bb40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAdaptiveRangerClass,"hkaiAdaptiveRanger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_curRange_01bfd6a0,1,&DAT_0149a380,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPlaneVolumeClass,"hkaiPlaneVolume",
                   (hkClass *)hkHavok201311r1Classes::hkaiVolumeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planes_01c1bba0,4,&DAT_0149a390,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteGeneratorSectionContextClass,
                   "hkaiSilhouetteGeneratorSectionContext",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastRelativeTransform_01c1bc40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiMaterialPainterClass,"hkaiMaterialPainter"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_material_0141b19a_8_01c1bd20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiCuttingGeometryInfoClass,
                   "hkaiCuttingGeometryInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01c1bd80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfd6f0 = hkHavok201311r1Classes::hkaiSplitGenerationUtilsSplitAndGenerateOptionsEnum;
  _DAT_01bfd718 = hkHavok201311r1Classes::hkaiSplitGenerationUtilsSplitMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSplitGenerationUtilsSettingsClass,
                   "hkaiSplitGenerationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simplificationOptions_01bfd6e0,0xd,
                   &DAT_0149a3a0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSplitGenerationUtilsClass,
                   "hkaiSplitGenerationUtils",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitAndGenerateOptions_0185fc20,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiHierarchyUtilsClusterSettingsClass,
                   "hkaiHierarchyUtilsClusterSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_desiredFacesPerCluster_01c1bde0,4,
                   &DAT_0149a3f0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiHierarchyUtilsClass,"hkaiHierarchyUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Adjustment_0185fc80,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiVolumePathfindingUtilFindPathInputClass,
                   "hkaiVolumePathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01c1be80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiVolumePathfindingUtilFindPathOutputClass,
                   "hkaiVolumePathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedCells_01c1c000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiVolumePathfindingUtilClass,
                   "hkaiVolumePathfindingUtil",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bfda78 = hkHavok201311r1Classes::hkaiMovementPropertiesKinematicConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiMovementPropertiesClass,
                   "hkaiMovementProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_KinematicConstraintType_0185fcc0,1,
                   (hkClassMember *)&PTR_s_minVelocity_01bfd900,10,&DAT_0149a420,
                   (hkCustomAttributes *)0x0,0,7);
  _DAT_01c1c0b8 = hkHavok201311r1Classes::hkaiAvoidancePropertiesAvoidanceSolverTypeEnum;
  _DAT_01c1c0e0 = hkHavok201311r1Classes::hkaiAvoidancePropertiesNearbyBoundariesSearchTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAvoidancePropertiesClass,
                   "hkaiAvoidanceProperties",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AvoidanceSolverType_0185fd00,2,
                   (hkClassMember *)&PTR_s_movementProperties_01c1c080,0x11,&DAT_0149a480,
                   (hkCustomAttributes *)0x0,0,0xc);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAvoidancePairPropertiesPairDataClass,
                   "hkaiAvoidancePairPropertiesPairData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01bfdaa0,3,
                   &DAT_0149a500,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAvoidancePairPropertiesClass,
                   "hkaiAvoidancePairProperties",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_avoidancePairDataMap_01c1c340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAvoidanceSolverSphereObstacleClass,
                   "hkaiAvoidanceSolverSphereObstacle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01c1c380,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAvoidanceSolverBoundaryObstacleClass,
                   "hkaiAvoidanceSolverBoundaryObstacle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01bfdb20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDefaultAstarEdgeFilterClass,
                   "hkaiDefaultAstarEdgeFilter",
                   (hkClass *)hkHavok201311r1Classes::hkaiAstarEdgeFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeMaskLookupTable_01bfdb80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c1c6c0 = hkHavok201311r1Classes::hkaiCharacterAvoidanceEnabledMaskBitsEnum;
  _DAT_01c1c6e8 = hkHavok201311r1Classes::hkaiCharacterStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiCharacterClass,"hkaiCharacter",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_State_01470a75_0xc_0185fd60,3,
                   (hkClassMember *)&PTR_s_userData_01c1c3e0,0x15,&DAT_0149a520,
                   (hkCustomAttributes *)0x0,0,0x1c);
  _DAT_01c1c7f0 = hkHavok201311r1Classes::hkaiPointCloudSilhouetteGeneratorDetailLevelEnum;
  _DAT_01c1c818 = hkHavok201311r1Classes::hkaiPointCloudSilhouetteGeneratorPointCloudFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPointCloudSilhouetteGeneratorClass,
                   "hkaiPointCloudSilhouetteGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_DetailLevel_014885d8_0xa_0185fde0,2,
                   (hkClassMember *)&PTR_s_localAabb_01c1c740,8,&DAT_0149a5a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingSetNavMeshConnectionClass,
                   "hkaiStreamingSetNavMeshConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_faceIndex_01bfdbe0,4,&DAT_0149a5e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingSetGraphConnectionClass,
                   "hkaiStreamingSetGraphConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeIndex_01bfdc80,2,&DAT_0149a600,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingSetVolumeConnectionClass,
                   "hkaiStreamingSetVolumeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cellIndex_01bfdce0,2,&DAT_0149a610,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bfa8d4 = 0xffffffff;
  _DAT_01bfa8d8 = 0xffffffff;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiStreamingSetClass,"hkaiStreamingSet",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_thisUid_01c1c880,5,&DAT_01bfa8c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPhysicsBodySilhouetteGeneratorBaseClass,
                   "hkaiPhysicsBodySilhouetteGeneratorBase",
                   (hkClass *)hkHavok201311r1Classes::hkaiPointCloudSilhouetteGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_linearVelocityAndThreshold_01bfdd40,1,&DAT_0149a620,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiAabbTreeNavVolumeMediatorClass,
                   "hkaiAabbTreeNavVolumeMediator",
                   (hkClass *)hkHavok201311r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_navVolume_01c1c960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshPathRequestInfoClass,
                   "hkaiNavMeshPathRequestInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01c1c9c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumePathRequestInfoClass,
                   "hkaiNavVolumePathRequestInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01c1caa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c1cbb8 = hkHavok201311r1Classes::hkaiWorldCharacterCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiWorldCharacterStepSerializableContextClass
                   ,"hkaiWorldCharacterStepSerializableContext",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01c1cb80,6,&DAT_0149a640,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiWorldClass,"hkaiWorld",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StepThreading_0185fe40,3,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01c1cc80,0x1c,&DAT_0149a660,
                   (hkCustomAttributes *)0x0,0,0x1f);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeInstanceCellInstanceClass,
                   "hkaiNavVolumeInstanceCellInstance",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startEdgeIndex_01bfdd80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeInstanceClass,
                   "hkaiNavVolumeInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalCells_01c1d0e0,9,
                   &DAT_0149a6e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavMeshGenerationSnapshotClass,
                   "hkaiNavMeshGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01c1d260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01bfde68 = hkHavok201311r1Classes::hkaiReferenceFrameAndExtrusionUpVectorTransformMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiReferenceFrameAndExtrusionClass,
                   "hkaiReferenceFrameAndExtrusion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UpVectorTransformMethod_0185fec0,1,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01bfdde0,4,&DAT_0149a710,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiObstacleGeneratorClass,
                   "hkaiObstacleGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useSpheres_01c1d2c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiNavVolumeGenerationSnapshotClass,
                   "hkaiNavVolumeGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01c1d3e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPhysics2012BodySilhouetteGeneratorClass,
                   "hkaiPhysics2012BodySilhouetteGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkaiPhysicsBodySilhouetteGeneratorBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01c1d440
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPhysics2012ShapeVolumeClass,
                   "hkaiPhysics2012ShapeVolume",(hkClass *)hkHavok201311r1Classes::hkaiVolumeClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dispatcher_01c1d4a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiMoppNavMeshQueryMediatorClass,
                   "hkaiMoppNavMeshQueryMediator",
                   (hkClass *)hkHavok201311r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01c1d540,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiPhysics2012BodyObstacleGeneratorClass,
                   "hkaiPhysics2012BodyObstacleGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkaiObstacleGeneratorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocityThreshold_01c1d5c0,2,
                   &DAT_0149a724,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDuckUnderAnalyzerClass,
                   "hkaiDuckUnderAnalyzer",
                   (hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxHorizontalDistance_01bfde80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bfe020 = hkHavok201311r1Classes::hkaiTraversalTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiTraversalAnnotationLibraryAnnotationClass,
                   "hkaiTraversalAnnotationLibraryAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_tEquation_01bfdf20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiTraversalAnnotationLibraryClass,
                   "hkaiTraversalAnnotationLibrary",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01c1d620,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiDropDownAnalyzerClass,
                   "hkaiDropDownAnalyzer",
                   (hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minDropDistance_01bfe040,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalysisSettingsClass,
                   "hkaiTraversalAnalysisSettings",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01bfe0c0,6,
                   &DAT_0149a740,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiVaultAnalyzerClass,"hkaiVaultAnalyzer",
                   (hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minWallWidth_01bfe1c0,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiJumpAnalyzerClass,"hkaiJumpAnalyzer",
                   (hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxHorizontalDistance_01bfe300,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,
                   "hkaiTraversalAnalyzer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxPlanarAngle_01bfe3a0,4,
                   &DAT_0149a780,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiClimbUpAnalyzerClass,"hkaiClimbUpAnalyzer"
                   ,(hkClass *)hkHavok201311r1Classes::hkaiTraversalAnalyzerClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxUnderhang_01bfe440,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiIntervalPartitionLibraryPartitionRecordClass,
                   "hkaiIntervalPartitionLibraryPartitionRecord",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intervalDataOffset_01bfe520,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiIntervalPartitionLibraryClass,
                   "hkaiIntervalPartitionLibrary",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c1d700,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bfe5d0 = hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventReplayEventTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,
                   "hkaiSilhouetteRecorderReplayEvent",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplayEventType_0185ff00,1,
                   (hkClassMember *)&PTR_s_eventType_01bfe5c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderWorldConnectedEventClass
                   ,"hkaiSilhouetteRecorderWorldConnectedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01c1d760,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderInstanceLoadedEventClass
                   ,"hkaiSilhouetteRecorderInstanceLoadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01c1d7a0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c1d830 = hkHavok201311r1Classes::hkaiWorldStepThreadingEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiSilhouetteRecorderSilhouettesSteppedEventClass,
                   "hkaiSilhouetteRecorderSilhouettesSteppedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stepThreading_01c1d820,5,&DAT_0149a7a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaiSilhouetteRecorderInstanceUnloadedEventClass,
                   "hkaiSilhouetteRecorderInstanceUnloadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01bfe600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderVolumeLoadedEventClass,
                   "hkaiSilhouetteRecorderVolumeLoadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01c1d900,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderVolumeUnloadedEventClass
                   ,"hkaiSilhouetteRecorderVolumeUnloadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01bfe640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderGraphLoadedEventClass,
                   "hkaiSilhouetteRecorderGraphLoadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graph_01c1d960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderGraphUnloadedEventClass,
                   "hkaiSilhouetteRecorderGraphUnloadedEvent",
                   (hkClass *)hkHavok201311r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01bfe680,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaDirectionalReferenceFrameClass,
                   "hkaDirectionalReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkaParameterizedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_movementDir_01bfe6c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_01bfe700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_hkaReferenceFrameTypeEnum_0185ff40,1,
                   (hkClassMember *)&PTR_s_frameType_01bfe740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01bfe780,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01c1d9a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  _DAT_01c1dab0 = hkHavok201311r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_0185ff80,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c1daa0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01c1dc78 = hkHavok201311r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_0185ffc0,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01c1dba0,6,&DAT_0149a7c0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_01860000,1,
                   (hkClassMember *)&PTR_s_mapping_01c1dca0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaParameterizedAnimationReferenceFrameClass,
                   "hkaParameterizedAnimationReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkaDefaultAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ParameterType_01860040,1,
                   (hkClassMember *)&PTR_s_parameterValues_01bfe7c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAngularReferenceFrameClass,
                   "hkaAngularReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkaParameterizedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_topAngle_01bfe820,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01bfe880,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01bfe900,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaSkeletonMapperDataPartitionMappingRangeClass,
                   "hkaSkeletonMapperDataPartitionMappingRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startMappingIndex_01bfea00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c1de80 = hkHavok201311r1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_01860080,1,
                   (hkClassMember *)&PTR_s_skeletonA_01c1dce0,0xb,&DAT_0149a7e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkaAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01bfea60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaParameterizedReferenceFrameClass,
                   "hkaParameterizedReferenceFrame",
                   (hkClass *)hkHavok201311r1Classes::hkaDefaultAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeletons_01c1dea0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_01c1df80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01bfeb00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_01c1e060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaReferencePoseAnimationClass,
                   "hkaReferencePoseAnimation",(hkClass *)hkHavok201311r1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_01c1e0c0,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok201311r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bfeb60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01bfebc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01bfec20,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_01c1e100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01bfefb0 =
       hkHavok201311r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_01bfefd8 =
       hkHavok201311r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01bff000 =
       hkHavok201311r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01bff028 =
       hkHavok201311r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_018600c0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_01bfee60,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_01bff040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",
                   (hkClass *)hkHavok201311r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numFrames_01bff0a0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_01c1e140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonPartitionClass,
                   "hkaSkeletonPartition",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01bff2c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c1e1a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkaQuantizedAnimationTrackCompressionParamsClass,
                   "hkaQuantizedAnimationTrackCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationTolerance_01bff340,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaQuantizedAnimationClass,
                   "hkaQuantizedAnimation",(hkClass *)hkHavok201311r1Classes::hkaAnimationClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01bff3e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkaPredictiveCompressedAnimationTrackCompressionParamsClass,
                   "hkaPredictiveCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_staticTranslationTolerance_01bff460,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaPredictiveCompressedAnimationClass,
                   "hkaPredictiveCompressedAnimation",
                   (hkClass *)hkHavok201311r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StorageClass_01860120,3,
                   (hkClassMember *)&PTR_s_compressedData_01bff5a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01c1e2e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01bff760,0xc,
                   &DAT_0149a820,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hknpRagdollKeyFrameHierarchyUtilityControlDataClass,
                   "hknpRagdollKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01bff940,0xc,
                   &DAT_0149a880,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpRagdollDataClass,"hknpRagdollData",
                   (hkClass *)hkHavok201311r1Classes::hknpPhysicsSystemDataClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeleton_01c1e380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bffb58 = hkHavok201311r1Classes::hkbAiControlDriverInfoStateSourceEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlDriverInfoClass,
                   "hkbAiControlDriverInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StateSource_018601a0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01bffb20,0x10,&DAT_0149a8e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlModifierClass,
                   "hkbAiControlModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01c1e3e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierSteeringInfoClass,
                   "hkbAiSteeringModifierSteeringInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_requestedVelocity_01bffda0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierUserEdgeInfoClass,
                   "hkbAiSteeringModifierUserEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hasEntryInfoOut_01bffe80,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierUserEdgeEventClass,
                   "hkbAiSteeringModifierUserEdgeEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userdataId_01c1e420,3,&DAT_0149a960,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierEventMappingClass,
                   "hkbAiSteeringModifierEventMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPath_01c1e4a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierInternalUserEdgeInfoClass
                   ,"hkbAiSteeringModifierInternalUserEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entrySection_01bfffc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierClass,
                   "hkbAiSteeringModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_steeringInfo_01c1e540,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiSteeringModifierInternalStateClass,
                   "hkbAiSteeringModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_requestedVelocityInternal_01c1e660,3
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01c000c0,
                   4,&DAT_0149a970,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01c1e6e0,3,&DAT_0149a988
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01c1e760,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mirrorAxis_01c00160,3,&DAT_0149a9a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkModifierLegClass,
                   "hkbFootIkModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01c1e7a0,0x11,&DAT_0149a9c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01c001e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c1eca0 = hkHavok201311r1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_018601e0,1,(hkClassMember *)&PTR_s_gains_01c1ea60
                   ,0x13,&DAT_0149aa80,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01c00240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_01c1ed60,0xf,
                   &DAT_0149ab00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterControllerSetup_01c1efc0,
                   0x11,&DAT_0149ab60,(hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok201311r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_01c002a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01c002e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorSyncInfoSyncPointClass,
                   "hkbGeneratorSyncInfoSyncPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01c00320,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorSyncInfoActiveIntervalClass,
                   "hkbGeneratorSyncInfoActiveInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncPoints_01c1f280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorSyncInfoClass,
                   "hkbGeneratorSyncInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_syncPoints_01c1f2e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbReferencedGeneratorSyncInfoClass,
                   "hkbReferencedGeneratorSyncInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01c1f460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01c00380,10,&DAT_0149abc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CapabilityTypes_01860220,1,
                   (hkClassMember *)&PTR_s_nearbyCharacters_01c1f4a0,0x16,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMoveCharacterModifierInternalStateClass,
                   "hkbMoveCharacterModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_timeSinceLastModify_01c00520,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok201311r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_01c00560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01860260,3,
                   (hkClassMember *)&PTR_s_userData_01c005c0,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkControlDataClass,
                   "hkbFootIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01c1f820,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlenderGeneratorInternalStateClass,
                   "hkbBlenderGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childrenInternalStates_01c1f860,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPoseMatchingGeneratorInternalStateClass,
                   "hkbPoseMatchingGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentMatch_01c006c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGetWorldFromModelModifierInternalStateClass
                   ,"hkbGetWorldFromModelModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01c007a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbScriptConditionClass,"hkbScriptCondition",
                   (hkClass *)hkHavok201311r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionScript_01c00800,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbKeyFrameControlDataClass,
                   "hkbKeyFrameControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_hierarchyGain_01c00840,0xc,&DAT_0149ac20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyFrameControlData_01c1f9a0,2,
                   &DAT_0149ac7c,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c00a30 = hkHavok201311r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_01c00a58 = hkHavok201311r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect"
                   ,(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_018602e0,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_01c00a20,4,&DAT_0149ac90,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c1fa88 = hkHavok201311r1Classes::hkbDockingGeneratorBlendTypeEnum;
  _DAT_01c1fab0 = hkHavok201311r1Classes::hkbDockingGeneratorDockingFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDockingGeneratorClass,"hkbDockingGenerator"
                   ,(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendType_01860340,2,
                   (hkClassMember *)&PTR_s_dockingBone_01c1fa00,0xc,&DAT_0149acc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbComputeDirectionModifierInternalStateClass,
                   "hkbComputeDirectionModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pointOut_01c00ac0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDelayedModifierInternalStateClass,
                   "hkbDelayedModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_secondsElapsed_01c00b60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_01c00bc0,2,&DAT_0149ad00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorGraphDataClass,
                   "hkbBehaviorGraphData",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeDefaults_01c1fbe0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCombineTransformsModifierInternalStateClass
                   ,"hkbCombineTransformsModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01c00c20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c1fd10 = hkHavok201311r1Classes::hkbParametricMotionGeneratorMotionSpaceTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbParametricMotionGeneratorClass,
                   "hkbParametricMotionGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbProceduralBlenderGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MotionSpaceType_018603a0,1,
                   (hkClassMember *)&PTR_s_motionSpace_01c1fd00,7,&DAT_0149ad20,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_01c1fe20,3,
                   &DAT_0149ad3c,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_01c00c80,4,
                   &DAT_0149ad50,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterControllerModifierControlDataClass
                   ,"hkbCharacterControllerModifierControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_verticalGain_01c00d20,4,
                   &DAT_0149ad60,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c1ff00 =
       hkHavok201311r1Classes::hkbCharacterControllerModifierInitialVelocityCoordinatesEnum;
  _DAT_01c1ff28 = hkHavok201311r1Classes::hkbCharacterControllerModifierMotionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterControllerModifierClass,
                   "hkbCharacterControllerModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InitialVelocityCoordinates_018603e0,2,
                   (hkClassMember *)&PTR_s_controlData_01c1fea0,10,&DAT_0149ad80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01c20040,4,&DAT_0149adc0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01c200e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTimerModifierInternalStateClass,
                   "hkbTimerModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_secondsElapsed_01c00dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01c00e00,5,&DAT_0149ade0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventDrivenModifierInternalStateClass,
                   "hkbEventDrivenModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isActive_01c00ee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01c202a0,10
                   ,&DAT_0149ae20,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventBaseClass,"hkbEventBase",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_01860440,
                   1,(hkClassMember *)&PTR_s_id_0141d9ae_9_01c20440,2,&DAT_0149ae60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventClass,"hkbEvent",
                   (hkClass *)hkHavok201311r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sender_01c00f20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok201311r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventsFromRangeModifierInternalStateClass,
                   "hkbEventsFromRangeModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wasActiveInPreviousFrame_01c00f60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c00fb0 = hkHavok201311r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventInfoClass,"hkbEventInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01860480,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01c00fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c01090 = hkHavok201311r1Classes::hkbGeneratorTransitionEffectToGeneratorStateEnum;
  _DAT_01c01158 = hkHavok201311r1Classes::hkbGeneratorTransitionEffectStageEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorTransitionEffectInternalStateClass
                   ,"hkbGeneratorTransitionEffectInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_timeInTransition_01c00fe0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkControlsModifierLegClass,
                   "hkbFootIkControlsModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01c204a0,5,
                   &DAT_0149ae70,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01c20580,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01c01180,8,&DAT_0149aea0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c20618 = hkHavok201311r1Classes::hkbJigglerModifierJiggleCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_JiggleCoordinates_018604c0,1,
                   (hkClassMember *)&PTR_s_jigglerGroups_01c205e0,6,&DAT_0149aee0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c207e0 = hkHavok201311r1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_01860500,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01c206e0,0xc,&DAT_0149af00,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbScriptGeneratorClass,"hkbScriptGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01c208c0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkDriverInfoLegClass,
                   "hkbFootIkDriverInfoLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_kneeAxisLS_01c012c0,0xb,&DAT_0149af60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbFootIkDriverInfoClass,"hkbFootIkDriverInfo"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c20aa0,0xc,&DAT_0149afe0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbProjectStringDataClass,
                   "hkbProjectStringData",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationFilenames_01c01480,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01c20cb8 = hkHavok201311r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_01860540,1,
                   (hkClassMember *)&PTR_DAT_01c20c80,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_01c20ce0,0xc,&DAT_0149b040,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRotateCharacterModifierInternalStateClass,
                   "hkbRotateCharacterModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_angle_014e6065_0x18_01c01620,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbManualSelectorGeneratorInternalStateClass,
                   "hkbManualSelectorGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentGeneratorIndex_01c20ec0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNodeInternalStateInfoClass,
                   "hkbNodeInternalStateInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01c20f40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorGraphInternalStateClass,
                   "hkbBehaviorGraphInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeInternalStateInfos_01c21040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbCharacterControllerModifierInternalStateClass,
                   "hkbCharacterControllerModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01c01660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01c210a0,2,&DAT_0149b074,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok201311r1Classes::hkbSequencedDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01c21100,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01c016e0,2,
                   &DAT_0149b07c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok201311r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01c21140,2,
                   &DAT_0149b084,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01c01740,2,
                   &DAT_0149b090,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok201311r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01c211a0,2,
                   &DAT_0149b098,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01c017a0,2,
                   &DAT_0149b0a4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok201311r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01c21200,2,
                   &DAT_0149b0ac,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c01800,0xd,&DAT_0149b0c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01c01a20,7,&DAT_0149b160
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbWorldEnumsClass,"hkbWorldEnums",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SimulationState_01860580
                   ,2,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGetWorldFromModelModifierClass,
                   "hkbGetWorldFromModelModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01c01b40,2,
                   &DAT_0149b1e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorPartitionInfoClass,
                   "hkbGeneratorPartitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_boneMask_01c01ba0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok201311r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_018605e0,3,
                   (hkClassMember *)&PTR_s_transitionGenerator_01c21260,0x11,&DAT_0149b220,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01c01d68 = hkHavok201311r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01860660,1,
                   (hkClassMember *)&PTR_s_blendInTime_01c01c40,8,&DAT_0149b280,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_handleOut_01c21520,4,&DAT_0149b2b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbEvaluateExpressionModifierInternalStateClass,
                   "hkbEvaluateExpressionModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_internalExpressionsData_01c215c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkDriverInfoHandClass,
                   "hkbHandIkDriverInfoHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_elbowAxisLS_01c01d80,0xe,&DAT_0149b2e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c21638 = hkHavok201311r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkDriverInfoClass,"hkbHandIkDriverInfo"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01c21600,2,&DAT_0149b368,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c01fd0 = hkHavok201311r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_01c01ff8 = hkHavok201311r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_018606a0,2,
                   (hkClassMember *)&PTR_DAT_01c01fc0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c21670 = hkHavok201311r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_01860700,1,
                   (hkClassMember *)&PTR_s_variableMode_01c21660,0x22,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlendingTransitionEffectInternalStateClass,
                   "hkbBlendingTransitionEffectInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromPos_01c02020,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01c21bc0,4,&DAT_0149b380,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c21e78 = hkHavok201311r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_01860740,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01c21c60,0x13,&DAT_0149b3a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSequenceInternalStateClass,
                   "hkbSequenceInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextSampleEvents_01c02240,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_01c21f60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01c22000,3,&DAT_0149b408
                   ,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbExtrapolatingTransitionEffectInternalStateClass,
                   "hkbExtrapolatingTransitionEffectInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromGeneratorSyncInfo_01c22080,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingBone0_01c02340,4,
                   &DAT_0149b420,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbCharacterStringDataFileNameMeshNamePairClass,
                   "hkbCharacterStringDataFileNameMeshNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileName_01c023e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinNames_01c22240,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDockingGeneratorInternalStateClass,
                   "hkbDockingGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localTime_01c02440,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDampingModifierInternalStateClass,
                   "hkbDampingModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_dampedVector_01c024e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_partitionInfo_01c224c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c02690 = hkHavok201311r1Classes::hkbTwistModifierSetAngleMethodEnum;
  _DAT_01c026b8 = hkHavok201311r1Classes::hkbTwistModifierRotationAxisCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_01860780,2,
                   (hkClassMember *)&PTR_s_axisOfRotation_01c025e0,9,&DAT_0149b440,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c027e8 = hkHavok201311r1Classes::hkbWorldFromModelModeDataWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbWorldFromModelModeDataClass,
                   "hkbWorldFromModelModeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_018607e0,1,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_01c02760,4,&DAT_0149b480,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_01c02800,1,&DAT_0149b498,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01c22540,5,&DAT_0149b4a0
                   ,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01c02840,3,&DAT_0149b4c0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbProceduralBlenderGeneratorClass,
                   "hkbProceduralBlenderGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_blender_01c028c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetWorldFromModelModifierClass,
                   "hkbSetWorldFromModelModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translation_01c02900,4,&DAT_0149b500
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClipGeneratorInternalStateClass,
                   "hkbClipGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_extractedMotion_01c22620,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbComputeRotationToTargetModifierInternalStateClass,
                   "hkbComputeRotationToTargetModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01c029a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointIn_01c029e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_01c02ba0,4,&DAT_0149b540,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload"
                   ,(hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c02c40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c02c80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c02cc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNamedEventPayloadClass,
                   "hkbNamedEventPayload",(hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c02d00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c02d40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c02d80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c02dc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList"
                   ,(hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_01c227a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLookAtModifierInternalStateClass,
                   "hkbLookAtModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lookAtLastTargetWS_01c02e00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01c02e80,9,
                   &DAT_0149b580,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_closeToGroundEvent_01c227e0,7,
                   &DAT_0149b620,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c03038 = hkHavok201311r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_01c03060 = hkHavok201311r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_01860820,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c03000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c22900,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01c22980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_01c229c0,7,&DAT_0149b660,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok201311r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorSyncInfo_01c22ae0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineInternalStateClass,
                   "hkbStateMachineInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activeTransitions_01c22ca0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_retargetingSkeletonMappers_01c22e80,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_01c03080,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbComputeRotationFromAxisAngleModifierInternalStateClass
                   ,"hkbComputeRotationFromAxisAngleModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01c030c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c03188 = hkHavok201311r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01860880,1,
                   (hkClassMember *)&PTR_s_expression_01c03100,6,&DAT_0149b680,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressionsData_01c23020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbEvaluateExpressionModifierInternalExpressionDataClass,
                   "hkbEvaluateExpressionModifierInternalExpressionData",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_raisedEvent_01c03200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressions_01c23060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_01c230e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetWS_01c03260,0x14,&DAT_0149b6a0
                   ,(hkCustomAttributes *)0x0,0,3);
  _DAT_01c23300 = hkHavok201311r1Classes::hkbHandIkControlDataHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkControlDataClass,
                   "hkbHandIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HandleChangeMode_018608c0,1,
                   (hkClassMember *)&PTR_s_targetPosition_01c23160,0xc,&DAT_0149b780,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGetUpModifierInternalStateClass,
                   "hkbGetUpModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_timeSinceBegin_01c03580,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01c23340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01c03600,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c234f8 = hkHavok201311r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_01860900,2,
                   (hkClassMember *)&PTR_s_triggerInterval_01c23380,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineTransitionInfoReferenceClass,
                   "hkbStateMachineTransitionInfoReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromStateIndex_01c036a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionEffect_01c23520,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfoReference_01c23640,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_01c236c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineEventPropertyArrayClass,
                   "hkbStateMachineEventPropertyArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01c23740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_01c23780
                   ,10,&DAT_0149b800,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_01c03720,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineDelayedTransitionInfoClass,
                   "hkbStateMachineDelayedTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delayedTransition_01c23920,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c23b88 = hkHavok201311r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_01c23bb0 = hkHavok201311r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_01860960,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01c239c0,0x1c,
                   &DAT_0149b840,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c03780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableBoundsClass,"hkbVariableBounds",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01c23e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTransformVectorModifierInternalStateClass,
                   "hkbTransformVectorModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectorOut_01c037c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundNormal_01c03800,9,
                   &DAT_0149b8c0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c039e0 = hkHavok201311r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_01c03a08 = hkHavok201311r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_01c03a30 = hkHavok201311r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok201311r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_018609c0,2,
                   (hkClassMember *)&PTR_s_duration_01c03980,0x15,&DAT_0149b900,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_01860a20,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlControlDataBlendableClass,
                   "hkbAiControlControlDataBlendable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_desiredSpeed_01c03ce0,2,
                   &DAT_0149b960,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlControlDataNonBlendableClass,
                   "hkbAiControlControlDataNonBlendable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_canControl_01c03d40,2,&DAT_0149b970,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlControlDataClass,
                   "hkbAiControlControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_blendable_01c23e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c03f68 = hkHavok201311r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_01860a60,1,
                   (hkClassMember *)&PTR_s_worldFromModelRotation_01c03da0,0x12,&DAT_0149b980,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01c04108 = hkHavok201311r1Classes::hkbLayerGeneratorLayerInternalStateFadingStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLayerGeneratorLayerInternalStateClass,
                   "hkbLayerGeneratorLayerInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadingState_01860aa0,1,
                   (hkClassMember *)&PTR_s_weight_01423c13_3_01c04080,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c23f40 = hkHavok201311r1Classes::hkbLayerGeneratorLayerFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLayerGeneratorClass,"hkbLayerGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LayerFlagBits_01860ae0,1,
                   (hkClassMember *)&PTR_s_layers_014349d4_0xf_01c23ee0,6,&DAT_0149ba00,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c24040 = hkHavok201311r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldUpWS_01c23fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMessageLogClass,"hkbMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_01c041a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_01c04200,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbJigglerModifierInternalStateClass,
                   "hkbJigglerModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentVelocitiesWS_01c04240,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateChooserClass,"hkbStateChooser",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c04408 = hkHavok201311r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_01860b20,2,
                   (hkClassMember *)&PTR_s_memberPath_01c042e0,0xb,&DAT_0149ba20,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01c24060,4,&DAT_0149ba50,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_01c24100,4,
                   &DAT_0149ba70,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbMoveBoneAttachmentModifierClass,
                   "hkbMoveBoneAttachmentModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01c044a0,
                   3,&DAT_0149ba90,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01c04520,2,
                   &DAT_0149baa0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAttributeModifierClass,
                   "hkbAttributeModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_assignments_01c241a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01c04580,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlenderGeneratorChildInternalStateClass,
                   "hkbBlenderGeneratorChildInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isActive_01c04620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator"
                   ,(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_01860b80,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01c241e0,0x10,&DAT_0149bac0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbDefaultMessageLogClass,
                   "hkbDefaultMessageLog",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_01c04680,2,&DAT_0149bb08,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbModifierGeneratorClass,
                   "hkbModifierGenerator",(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01c24460,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLayerClass,"hkbLayer",
                   (hkClass *)hkHavok201311r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01c244c0,9,
                   &DAT_0149bb20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01c046e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01c24640,5,&DAT_0149bb60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_01c24720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClipGeneratorEchoClass,
                   "hkbClipGeneratorEcho",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetLocalTime_01c04740,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c24928 = hkHavok201311r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_01860bc0,2,
                   (hkClassMember *)&PTR_s_animationBundleName_01c24760,0x1c,&DAT_0149bb80,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLayerGeneratorInternalStateClass,
                   "hkbLayerGeneratorInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numActiveLayers_01c24bc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01c047c0,0xe,&DAT_0149bc00,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01c24c78 = hkHavok201311r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01c24c40,3,&DAT_0149bc90,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c24d20 = hkHavok201311r1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_01860c20,
                   1,(hkClassMember *)&PTR_s_upperBound_01c24cc0,3,&DAT_0149bca0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventData_01c24d40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_01c24d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_01c04a00,4,
                   &DAT_0149bcc0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_01c24e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbDetectCloseToGroundModifierInternalStateClass,
                   "hkbDetectCloseToGroundModifierInternalState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isCloseToGround_01c04aa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpFaceTargetModifierClass,
                   "hkbpFaceTargetModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_01c24e80,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpBalanceModifierStepInfoClass,
                   "hkbpBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01c04ae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpBalanceModifierClass,"hkbpBalanceModifier"
                   ,(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_01c24f20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpTargetClass,"hkbpTarget",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_01c04b40,6,
                   &DAT_0149bd00,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpRagdollInterfaceClass,
                   "hkbpRagdollInterface",
                   (hkClass *)hkHavok201311r1Classes::hkbRagdollInterfaceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ragdoll_01c04c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpCheckRagdollSpeedModifierClass,
                   "hkbpCheckRagdollSpeedModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventToSend_01451491_3_01c250e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c25198 = hkHavok201311r1Classes::hkbpTargetRigidBodyModifierTargetModeEnum;
  _DAT_01c252b0 = hkHavok201311r1Classes::hkbpTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_01c252d8 = hkHavok201311r1Classes::hkbpTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_01c25440 = hkHavok201311r1Classes::hkbpTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpTargetRigidBodyModifierClass,
                   "hkbpTargetRigidBodyModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01860c60,4,
                   (hkClassMember *)&PTR_s_targetOut_01c25160,0x22,&DAT_0149bd20,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpCheckBalanceModifierClass,
                   "hkbpCheckBalanceModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_01c256c0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpControlledReachModifierClass,
                   "hkbpControlledReachModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_01c04c80,10,&DAT_0149be00,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c25990 = hkHavok201311r1Classes::hkbpConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_01c259b8 = hkHavok201311r1Classes::hkbpConstrainRigidBodyModifierBoneToConstrainPlacementEnum
  ;
  _DAT_01c259e0 = hkHavok201311r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpConstrainRigidBodyModifierClass,
                   "hkbpConstrainRigidBodyModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PivotPlacement_01860d00,2,
                   (hkClassMember *)&PTR_s_targetIn_01c258e0,10,&DAT_0149be40,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01c25c70 = hkHavok201311r1Classes::hkbpMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpMoveBoneTowardTargetModifierClass,
                   "hkbpMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_01860d60,2,
                   (hkClassMember *)&PTR_s_targetIn_01c25a80,0x1d,&DAT_0149be80,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpReachTowardTargetModifierHandClass,
                   "hkbpReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_01c04e20,2,
                   &DAT_0149bf60,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpReachTowardTargetModifierClass,
                   "hkbpReachTowardTargetModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_01860dc0,1,
                   (hkClassMember *)&PTR_s_leftHand_01c25f20,0x13,&DAT_0149bf80,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpCatchFallModifierHandClass,
                   "hkbpCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_animShoulderIndex_01c04e80,3,&DAT_0149bff0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpCatchFallModifierClass,
                   "hkbpCatchFallModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_01860e00,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_01c26220,0x1f,&DAT_0149c020,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpBalanceRadialSelectorGeneratorClass,
                   "hkbpBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbRadialSelectorGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_01c26700,3
                   ,&DAT_0149c100,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpPhysicsInterfaceClass,
                   "hkbpPhysicsInterface",
                   (hkClass *)hkHavok201311r1Classes::hkbPhysicsInterfaceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01c04f00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpReachModifierHandClass,
                   "hkbpReachModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_01c04f80,5,&DAT_0149c120,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c268a8 = hkHavok201311r1Classes::hkbpReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbpReachModifierClass,"hkbpReachModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_01860e40,1,(hkClassMember *)&PTR_s_hands_01c26780
                   ,0xc,&DAT_0149c160,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbnpPhysicsInterfaceClass,
                   "hkbnpPhysicsInterface",
                   (hkClass *)hkHavok201311r1Classes::hkbPhysicsInterfaceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01c26960,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbnpRagdollInterfaceClass,
                   "hkbnpRagdollInterface",
                   (hkClass *)hkHavok201311r1Classes::hkbRagdollInterfaceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_physicsInterface_01c05060,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCameraShakeEventPayloadClass,
                   "hkbCameraShakeEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_amplitude_01c05100,2,&DAT_0149c1b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRagdollInterfaceClass,"hkbRagdollInterface"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c26c20 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26c48 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26c70 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26c98 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26cc0 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26ce8 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c26d10 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c26d38 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c26d60 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c26d88 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c26db0 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c26dd8 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_01c26a80,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c270b8 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c270e0 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c27108 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c27130 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c27158 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c27180 = hkHavok201311r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01c271a8 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c271d0 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c271f8 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c27220 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c27248 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01c27270 = hkHavok201311r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbReferencePoseGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Modes_01860e80,2,
                   (hkClassMember *)&PTR_s_hkVector4_01c26ea0,0x2b,&DAT_0149c1c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_01c05160,4,
                   &DAT_0149c280,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_01c05200,3
                   ,&DAT_0149c2b0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbNullPhysicsInterfaceClass,
                   "hkbNullPhysicsInterface",
                   (hkClass *)hkHavok201311r1Classes::hkbPhysicsInterfaceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbClientCharacterStateClass,
                   "hkbClientCharacterState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformableSkinIds_01c27560,0x15,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c05290 = hkHavok201311r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_01c052b8 = hkHavok201311r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAlignBoneModifierClass,
                   "hkbAlignBoneModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AlignModeABAM_01860ee0,2,
                   (hkClassMember *)&PTR_s_alignMode_01c05280,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c05450 = hkHavok201311r1Classes::hkbConstraintSetupTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbConstraintSetupClass,"hkbConstraintSetup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01860f40,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c05440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c05490 = hkHavok201311r1Classes::hkbRagdollControllerSetupTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRagdollControllerSetupClass,
                   "hkbRagdollControllerSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01860f80,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c05480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c05548 = hkHavok201311r1Classes::hkbShapeSetupTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbShapeSetupClass,"hkbShapeSetup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01860fc0,1,
                   (hkClassMember *)&PTR_s_capsuleHeight_01c054c0,4,&DAT_0149c2d0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c278f8 = hkHavok201311r1Classes::hkbRigidBodySetupTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRigidBodySetupClass,"hkbRigidBodySetup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01861000,1,
                   (hkClassMember *)&PTR_s_collisionFilterInfo_01c278c0,3,&DAT_0149c2f0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterControllerSetupClass,
                   "hkbCharacterControllerSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodySetup_01c27940,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok201311r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_01c05560,4,&DAT_0149c300,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c279a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorOutputListenerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storedPoses_01c27a40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPhysicsInterfaceClass,"hkbPhysicsInterface"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c05610 = hkHavok201311r1Classes::hkbSimulationControlCommandSimulationControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSimulationControlCommandClass,
                   "hkbSimulationControlCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01861040,1,
                   (hkClassMember *)&PTR_s_command_0142845a_0x11_01c05600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c05678 = hkHavok201311r1Classes::hkbCharacterControlCommandCharacterControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterControlCommandClass,
                   "hkbCharacterControlCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01861080,1,(hkClassMember *)&PTR_s_characterId_01c05640,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRaiseEventCommandClass,
                   "hkbRaiseEventCommand",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01c056c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetSelectedCharacterCommandClass,
                   "hkbSetSelectedCharacterCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c27b70 = hkHavok201311r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetWordVariableCommandClass,
                   "hkbSetWordVariableCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27ac0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetLocalTimeOfClipGeneratorCommandClass,
                   "hkbSetLocalTimeOfClipGeneratorCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetBehaviorCommandClass,
                   "hkbSetBehaviorCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27bc0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSetNodePropertyCommandClass,
                   "hkbSetNodePropertyCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27ce0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRebuildScriptsCommandClass,
                   "hkbRebuildScriptsCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCameraVariablesChangedCommandClass,
                   "hkbCameraVariablesChangedCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cameraVariableFloatNames_01c05840,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlPathToCommandClass,
                   "hkbAiControlPathToCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c058e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAiControlCancelPathCommandClass,
                   "hkbAiControlCancelPathCommand",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbToolNodeTypeClass,"hkbToolNodeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NodeType_014710c9_3_018610c0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterAddedInfoClass,
                   "hkbCharacterAddedInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27dc0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c059b8 = hkHavok201311r1Classes::hkbCharacterInfoEventEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterInfoClass,"hkbCharacterInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01861100,1,(hkClassMember *)&PTR_s_characterId_01c05980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterSteppedInfoClass,
                   "hkbCharacterSteppedInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05a00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterSkinInfoClass,
                   "hkbCharacterSkinInfo",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01c05ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01c05bc0 = hkHavok201311r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorInfoIdToNamePairClass,
                   "hkbBehaviorInfoIdToNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01c05b60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorInfoClass,"hkbBehaviorInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27f40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorEventsInfoClass,
                   "hkbBehaviorEventsInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05c00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbEventRaisedInfoClass,"hkbEventRaisedInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05c80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01c05d70 = hkHavok201311r1Classes::hkbWorldEnumsSimulationStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbSimulationStateInfoClass,
                   "hkbSimulationStateInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationState_01c05d60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbLinkedSymbolInfoClass,"hkbLinkedSymbolInfo"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01c05da0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c05e10 = hkHavok201311r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAuxiliaryNodeInfoClass,
                   "hkbAuxiliaryNodeInfo",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c05e00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbBehaviorGraphInternalStateInfoClass,
                   "hkbBehaviorGraphInternalStateInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c27fc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbCharacterSelectedInfoClass,
                   "hkbCharacterSelectedInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01c05ea0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c05f20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c05fa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c06020,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c060a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_01c280a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAssetBundleStringDataClass,
                   "hkbAssetBundleStringData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_bundleName_01c061a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c28280 = hkHavok201311r1Classes::hkbAssetBundleBundleTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAssetBundleClass,"hkbAssetBundle",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BundleType_01861140,1,
                   (hkClassMember *)&PTR_s_assets_01c28220,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",
                   (hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animatedSkeleton_01c06200,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbPinBonesGeneratorClass,
                   "hkbPinBonesGenerator",(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_referenceFrameGenerator_01c282a0,4,&DAT_0149c310,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01c28340,3,
                   &DAT_0149c320,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_01c283c0,3,&DAT_0149c32c,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok201311r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_01c28440,8,&DAT_0149c340,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbTestStateChooserClass,"hkbTestStateChooser"
                   ,(hkClass *)hkHavok201311r1Classes::hkbStateChooserClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_int_014887d5_5_01c06240,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok201311r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_01c28580,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c062d0 = hkHavok201311r1Classes::hkbParticleSystemEventPayloadSystemTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkbParticleSystemEventPayloadClass,
                   "hkbParticleSystemEventPayload",
                   (hkClass *)hkHavok201311r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SystemType_01861180,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c062c0,6,&DAT_0149c380,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c28660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01c063c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BONE_GROUP_SIZE_018611c0,1,
                   (hkClassMember *)&PTR_s_boneInfluences_01c286e0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclLocalRangeConstraintSetLocalConstraintClass
                   ,"hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01c06420,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c289e8 = hkHavok201311r1Classes::hclLocalRangeConstraintSetShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01861200,2,(hkClassMember *)&PTR_s_localConstraints_01c28960,
                   5,(void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinPNTOperatorClass,
                   "hclObjectSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01c28a40
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimulateOperatorClass,"hclSimulateOperator"
                   ,(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_01c06500,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c065a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c28b00 = hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum
  ;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,
                   "hclBoneSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01861260,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01c28aa0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok201311r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_01c06600,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_01c06640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexPairs_01c28b80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkConstraintSetMxBatchClass,
                   "hclStandardLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01c066a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkConstraintSetMxSingleClass,
                   "hclStandardLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01c06780,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkConstraintSetMxClass,
                   "hclStandardLinkConstraintSetMx",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01c28c20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction"
                   ,(hkClass *)hkHavok201311r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_01c06860,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformPOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01c28c80,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01c28ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkConstraintSetMxBatchClass,
                   "hclBendLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLengths_01c06980,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkConstraintSetMxSingleClass,
                   "hclBendLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLength_01c06ac0,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkConstraintSetMxClass,
                   "hclBendLinkConstraintSetMx",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01c28d60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01c06c00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c28dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_01c06ca0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_01c28e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMeshBoneDeformOperatorTriangleBonePairClass
                   ,"hclMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localBoneTransform_01c06d40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMeshBoneDeformOperatorClass,
                   "hclMeshBoneDeformOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01c28e60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclConvexPlanesShapeClass,
                   "hclConvexPlanesShape",(hkClass *)hkHavok201311r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_planeEquations_01c28f00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransformSetUsageClass,
                   "hclTransformSetUsage",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_018612a0,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01c06dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_01861300,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c06e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintMxFrameBatchDataClass,
                   "hclVolumeConstraintMxFrameBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c06e60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintMxFrameSingleDataClass,
                   "hclVolumeConstraintMxFrameSingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c06ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintMxApplyBatchDataClass,
                   "hclVolumeConstraintMxApplyBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c06f60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintMxApplySingleDataClass,
                   "hclVolumeConstraintMxApplySingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c06fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintMxClass,
                   "hclVolumeConstraintMx",(hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_frameBatchDatas_01c28fe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01c07060,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCompressibleLinkConstraintSetLinkClass,
                   "hclCompressibleLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01c07160,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCompressibleLinkConstraintSetClass,
                   "hclCompressibleLinkConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c29080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_01c290c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c07240,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCompressibleLinkConstraintSetMxBatchClass,
                   "hclCompressibleLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01c072c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCompressibleLinkConstraintSetMxSingleClass,
                   "hclCompressibleLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01c073c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCompressibleLinkConstraintSetMxClass,
                   "hclCompressibleLinkConstraintSetMx",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01c29120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok201311r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01c074c0,3,
                   &DAT_0149c3c4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok201311r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_01c07540,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c291e0 =
       hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,
                   "hclObjectSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01861340,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01c29180,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_01c29280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothStateTransformSetAccessClass,
                   "hclClothStateTransformSetAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01c29300,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c29360,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerFourBlendEntryBlockClass
                   ,"hclObjectSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c07660,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclObjectSpaceDeformerThreeBlendEntryBlockClass,
                   "hclObjectSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c076e0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerTwoBlendEntryBlockClass,
                   "hclObjectSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c07760,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerOneBlendEntryBlockClass,
                   "hclObjectSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c077e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockPClass,
                   "hclObjectSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07840,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockPNClass,
                   "hclObjectSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07880,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockPNTClass,
                   "hclObjectSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c078e0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockPNTBClass,
                   "hclObjectSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07960,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPClass
                   ,"hclObjectSpaceDeformerLocalBlockUnpackedP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07a00,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07a40,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNTClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07aa0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNTBClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c07b20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceDeformerClass,
                   "hclObjectSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_01861380,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01c29440,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclUpdateAllVertexFramesOperatorClass,
                   "hclUpdateAllVertexFramesOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertToNormalID_01c07bc0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01c07d80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c07e80 = hkHavok201311r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclRuntimeConversionInfoElementConversionClass
                   ,"hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_01c07e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_018613c0,1,
                   (hkClassMember *)&PTR_s_slotConversions_01c295c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c29788 = hkHavok201311r1Classes::hclClothDataPlatformEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Platform_01459703_6_01861400,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c29660,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinPOperatorClass,
                   "hclObjectSpaceSkinPOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01c297a0,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformPNOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01c29800,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinPNTBOperatorClass,
                   "hclObjectSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01c29860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinPNTBOperatorClass,
                   "hclBoneSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01c298c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinOperatorClass,
                   "hclBoneSpaceSkinOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transformSubset_01c29920,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c07eb0 = hkHavok201311r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferLayoutBufferElementClass,
                   "hclBufferLayoutBufferElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectorConversion_01c07ea0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c07f50 = hkHavok201311r1Classes::hclBufferLayoutSlotFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferLayoutSlotClass,"hclBufferLayoutSlot"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01c07f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c29a48 = hkHavok201311r1Classes::hclBufferLayoutTriangleFormatEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferLayoutClass,"hclBufferLayout",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SlotFlags_01861440,2,
                   (hkClassMember *)&PTR_s_elementsLayout_01c299c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexInputFromVertexOutput_01c07fa0
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformPNTOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01c29a60
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok201311r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01c08080,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinPOperatorClass,
                   "hclBoneSpaceSkinPOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01c29ac0,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c08160,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01c081e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint"
                   ,(hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_01c29b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformPNTOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01c29b80
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01c08260,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01c29be0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclConvexGeometryShapeClass,
                   "hclConvexGeometryShape",(hkClass *)hkHavok201311r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_tetrahedraGrid_01c29ce0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinOperatorClass,
                   "hclObjectSpaceSkinOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromSkinMeshTransforms_01c29e60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01c29f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkConstraintSetMxBatchClass,
                   "hclStretchLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01c08340,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkConstraintSetMxSingleClass,
                   "hclStretchLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01c083e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkConstraintSetMxClass,
                   "hclStretchLinkConstraintSetMx",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01c29fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerFourBlendEntryBlockClass,
                   "hclBoneSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c08480,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerThreeBlendEntryBlockClass,
                   "hclBoneSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c08500,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerTwoBlendEntryBlockClass,
                   "hclBoneSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c08580,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerOneBlendEntryBlockClass,
                   "hclBoneSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c085e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockPClass,
                   "hclBoneSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08640,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockPNClass,
                   "hclBoneSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08680,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockPNTClass,
                   "hclBoneSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c086e0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockPNTBClass,
                   "hclBoneSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08760,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08800,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08840,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNTClass
                   ,"hclBoneSpaceDeformerLocalBlockUnpackedPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c088a0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNTBClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c08920,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceDeformerClass,
                   "hclBoneSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_018614a0,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01c2a000,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessConstraintSetMxBatchClass,
                   "hclBendStiffnessConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightsA_01c089c0,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessConstraintSetMxSingleClass,
                   "hclBendStiffnessConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01c08c00,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessConstraintSetMxClass,
                   "hclBendStiffnessConstraintSetMx",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01c2a180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformPNOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01c2a200,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok201311r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01c2a260,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2a2a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclUpdateSomeVertexFramesOperatorTriangleClass
                   ,"hclUpdateSomeVertexFramesOperatorTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01c08e40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclUpdateSomeVertexFramesOperatorClass,
                   "hclUpdateSomeVertexFramesOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_involvedTriangles_01c2a3e0,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01c08e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_018614e0,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_01c2a620,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferUsageClass,"hclBufferUsage",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01861520,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01c08ee0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferDefinitionClass,"hclBufferDefinition"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2a6a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinPNOperatorClass,
                   "hclBoneSpaceSkinPNOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01c2a7a0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01c08f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorContext_01861580,1,
                   (hkClassMember *)&PTR_s_blendEntries_01c2a800,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformPOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01c2a920,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinPNTOperatorClass,
                   "hclBoneSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201311r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01c2a980
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclSimpleMeshBoneDeformOperatorTriangleBonePairClass,
                   "hclSimpleMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneOffset_01c08fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimpleMeshBoneDeformOperatorClass,
                   "hclSimpleMeshBoneDeformOperator",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_inputBufferIdx_01c2a9e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok201311r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01c09000,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01c090e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01c2aa80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok201311r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_01c09120,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c09200,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01c09260,4,
                   &DAT_0149c3e0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c2ac28 = hkHavok201311r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok201311r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_018615c0,1,
                   (hkClassMember *)&PTR_s_inputTrianglesSubset_01c2ab00,10,&DAT_0149c400,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01c2aca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01c09300,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c2ad00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataLandscapeCollisionDataClass,
                   "hclSimClothDataLandscapeCollisionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_landscapeRadius_01c09400,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataOverridableSimulationInfoClass,
                   "hclSimClothDataOverridableSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01c09500,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_01c09600,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataCollidableTransformMapClass,
                   "hclSimClothDataCollidableTransformMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01c096a0,3,
                   &DAT_0149c430,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataCollidablePinchingDataClass,
                   "hclSimClothDataCollidablePinchingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinchDetectionEnabled_01c09720,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataTransferMotionDataClass,
                   "hclSimClothDataTransferMotionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01c097a0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_01c2ad40,0x17,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTaperedCapsuleShapeClass,
                   "hclTaperedCapsuleShape",(hkClass *)hkHavok201311r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_small_01435468_0xe_01c09980,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01c09be0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c2b0e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessConstraintSetLinkClass,
                   "hclBendStiffnessConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01c09c80,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessConstraintSetClass,
                   "hclBendStiffnessConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c2b120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclAntiPinchConstraintSetPerParticleClass,
                   "hclAntiPinchConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01c09e20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclAntiPinchConstraintSetClass,
                   "hclAntiPinchConstraintSet",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01c2b180,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinPNOperatorClass,
                   "hclObjectSpaceSkinPNOperator",
                   (hkClass *)hkHavok201311r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01c2b260,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok201311r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c2b2c0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2b400,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c2b620 = hkHavok201311r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2b520,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c09e90 = hkHavok201311r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_01861600,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c09e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBendStiffnessSetupObjectClass,
                   "hclBendStiffnessSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2b740,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2b820,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_01c09ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_clothSetupDatas_01c2b960,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c2bb30 = hkHavok201311r1Classes::hclLocalRangeConstraintSetShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2b9e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBufferSetupObjectClass,
                   "hclBufferSetupObject",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c09f98 = hkHavok201311r1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c09f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c09ff8 = hkHavok201311r1Classes::hclSetupMeshEdgeChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshEdgeChannelClass,
                   "hclStorageSetupMeshEdgeChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c09fc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a058 = hkHavok201311r1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0a020,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0a080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh"
                   ,(hkClass *)hkHavok201311r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2bba0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2bd20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2be20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok201311r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_01c2bf00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c020,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclUpdateVertexFramesSetupObjectClass,
                   "hclUpdateVertexFramesSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c120,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_01c2c220,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01c2c2a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c2c330 = hkHavok201311r1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01861640,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c2c320,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject"
                   ,(hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c3a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c540,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01c2c5a0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01c2c680,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01c2c760,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c8a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2c9a0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMeshBoneDeformSetupObjectClass,
                   "hclMeshBoneDeformSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2cb20,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a0f0 = hkHavok201311r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_01861680,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a0e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclSimClothSetupObjectTransferMotionSetupDataClass,
                   "hclSimClothSetupObjectTransferMotionSetupData",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transferMotionTransformSetSetup_01c2cc40,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01c2ce20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2cf20,0x21,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c0a140,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a1d0 = hkHavok201311r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatType_018616c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a1c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2d460,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01c0a240,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok201311r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2d4e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2d560,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01c2d600,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hclStorageSetupMeshSectionSectionVertexSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok201311r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_01c0a280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok201311r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_01c0a2c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hclStorageSetupMeshSectionSectionEdgeSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionEdgeSelectionChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeIndices_01c0a300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01c0a340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01c0a380,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_01c2d660,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01c2d820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2d880,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexChannelType_01861700,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a3f0 = hkHavok201311r1Classes::hclEdgeSelectionInputEdgeSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclEdgeSelectionInputClass,
                   "hclEdgeSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeSelectionType_01861780,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a3e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2da00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c2dbb8 = hkHavok201311r1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok201311r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Direction_01459927_4_018617c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2db80,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hclClothSetupObjectClass,"hclClothSetupObject"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2dcc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRangeRealAttributeClass,
                   "hkRangeRealAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01c0a440,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01c0a4e0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01c0a5b8 = hkHavok201311r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkUiAttributeClass,"hkUiAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_01861800,1
                   ,(hkClassMember *)&PTR_s_visible_01c0a580,8,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,2);
  _DAT_01c0a720 = hkHavok201311r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_01861840,1,
                   (hkClassMember *)&PTR_s_visible_01c0a6c0,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01c0a750 = hkHavok201311r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_01861880,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a790 = hkHavok201311r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_018618c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a7d0 = hkHavok201311r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSemanticsAttributeClass,
                   "hkSemanticsAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_01861900,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a7c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_01c0a800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0a850 = hkHavok201311r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkArrayTypeAttributeClass,
                   "hkArrayTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ArrayType_01861940,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0a840,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_01c0a880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_01c0a8c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkPostFinishAttributeClass,
                   "hkPostFinishAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_postFinishFunction_01c0a900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkScriptableAttributeClass,
                   "hkScriptableAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01c0a940,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01c2ddc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0aa28 = hkHavok201311r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_01861980,1,
                   (hkClassMember *)&PTR_s_heading_01c0a9a0,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_01c0ab20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_01c2de00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkQTransformfClass,"hkQTransformf",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01c0ab80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSimplePropertyValueClass,
                   "hkSimplePropertyValue",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c0abe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSimplePropertyClass,"hkSimpleProperty",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01c2de60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkFloat16TransformClass,"hkFloat16Transform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01c2dee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0ac20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01c2df20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c0ac80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c2e0b0 = hkHavok201311r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_018619c0,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2df60,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0acc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok201311r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c2e100,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkAabbHalfClass,"hkAabbHalf",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c0ad00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkFloat16Class,"hkFloat16",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c0ad60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkFourTransposedPointsfClass,
                   "hkFourTransposedPointsf",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c0ada0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkPackedVector3Class,"hkPackedVector3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_values_01c0ade0,1,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkPackedVector8_3Class,"hkPackedVector8_3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_values_01c0ae20,1,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSetUint32Class,"hkSetUint32",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkIntRealPairClass,"hkIntRealPair",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01c0ae60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSetIntFloatPairClass,"hkSetIntFloatPair",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkSethkIntRealPairhkContainerHeapAllocatorhkMapOperationshkIntRealPairClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,
                   "hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c0aec0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkSethkIntRealPairhkContainerHeapAllocatorhkMapOperationshkIntRealPairClass,
                   "hkSethkIntRealPairhkContainerHeapAllocatorhkMapOperationshkIntRealPair",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c2e1e0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSweptTransformfClass,"hkSweptTransformf",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01c0af20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_01861a20,2,
                   (hkClassMember *)&PTR_s_threadId_01c0b000,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkStringObjectClass,"hkStringObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01c0b0a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_01861a80,1,
                   (hkClassMember *)&PTR_s_userData_01c2e240,5,&DAT_0149c440,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok201311r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01c0b0e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkBaseObjectClass,"hkBaseObject",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c0b140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c2e3a8 = hkHavok201311r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_01861ac0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2e320,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMotionStateClass,"hkMotionState",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01c2e3c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01c0b1a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkGeometryClass,"hkGeometry",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeometryType_0145df3f_9_01861b00,1,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c2e560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c2e648 = hkHavok201311r1Classes::hkClassMemberTypeEnum;
  _DAT_01c2e670 = hkHavok201311r1Classes::hkClassMemberTypeEnum;
  _DAT_01c2e6c0 = hkHavok201311r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkClassMemberClass,"hkClassMember",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01861b40,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2e5c0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01c0b240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkAabb16Class,"hkAabb16",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01c0b2a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01c0b340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkAabbUint32Class,"hkAabbUint32",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01c0b3a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRefCountedPropertiesEntryClass,
                   "hkRefCountedPropertiesEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01c2e740,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRefCountedPropertiesClass,
                   "hkRefCountedProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReferenceCountHandling_01861bc0,1,
                   (hkClassMember *)&PTR_s_entries_01c2e7c0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01c0b4a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkUFloat8Class,"hkUFloat8",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c0b500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryMeshVertexBufferClass,
                   "hkMemoryMeshVertexBuffer",
                   (hkClass *)hkHavok201311r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_format_0141a3d4_8_01c2e800,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c0b5a0 = hkHavok201311r1Classes::hkMeshTextureFormatEnum;
  _DAT_01c0b5f0 = hkHavok201311r1Classes::hkMeshTextureFilterModeEnum;
  _DAT_01c0b618 = hkHavok201311r1Classes::hkMeshTextureTextureUsageTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryMeshTextureClass,"hkMemoryMeshTexture"
                   ,(hkClass *)hkHavok201311r1Classes::hkMeshTextureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01c0b540,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshBoneIndexMappingClass,
                   "hkMeshBoneIndexMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01c0b660,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkIndexedTransformSetClass,
                   "hkIndexedTransformSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01c2e940,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c0b6b0 = hkHavok201311r1Classes::hkVertexFormatComponentTypeEnum;
  _DAT_01c0b700 = hkHavok201311r1Classes::hkVertexFormatComponentUsageEnum;
  _DAT_01c0b750 = hkHavok201311r1Classes::hkVertexFormatHintFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVertexFormatElementClass,
                   "hkVertexFormatElement",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dataType_01c0b6a0,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkVertexFormatClass,"hkVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComponentType_01861c00,4
                   ,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01c2ea40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01861ca0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMassPropertiesClass,"hkMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01c0b7a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshBodyClass,"hkMeshBody",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PickDataIdentifier_01861d00,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01c2eaa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinBindingClass,"hkSkinBinding",
                   (hkClass *)hkHavok201311r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skin_01426ae8_0xa_01c2eb40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshTextureClass,"hkMeshTexture",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Format_0146aed2_8_01861d40,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c2ebd0 = hkHavok201311r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01c2ec98 = hkHavok201311r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshSectionClass,"hkMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshSectionIndexType_01861dc0,2,
                   (hkClassMember *)&PTR_s_primitiveType_01c2ebc0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c2edc0 = hkHavok201311r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01c2ee10 = hkHavok201311r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01c2ed60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_01861e20,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinnedRefMeshShapeClass,
                   "hkSkinnedRefMeshShape",(hkClass *)hkHavok201311r1Classes::hkMeshShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skinnedMeshShape_01c2eea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinnedMeshShapeBoneSetClass,
                   "hkSkinnedMeshShapeBoneSet",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_boneBufferOffset_01c0b840,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinnedMeshShapeBoneSectionClass,
                   "hkSkinnedMeshShapeBoneSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshBuffer_01c2ef40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinnedMeshShapePartClass,
                   "hkSkinnedMeshShapePart",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startVertex_01c0b8a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkSkinnedMeshShapeClass,"hkSkinnedMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkStorageSkinnedMeshShapeClass,
                   "hkStorageSkinnedMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkSkinnedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonesBuffer_01c2efc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryMeshMaterialClass,
                   "hkMemoryMeshMaterial",(hkClass *)hkHavok201311r1Classes::hkMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialName_01c2f0a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkCompressedMassPropertiesClass,
                   "hkCompressedMassProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_centerOfMass_01c0b9c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMultipleVertexBufferVertexBufferInfoClass,
                   "hkMultipleVertexBufferVertexBufferInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01c2f1a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMultipleVertexBufferElementInfoClass,
                   "hkMultipleVertexBufferElementInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01c0baa0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMultipleVertexBufferLockedElementClass,
                   "hkMultipleVertexBufferLockedElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01c0bb00,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMultipleVertexBufferClass,
                   "hkMultipleVertexBuffer",
                   (hkClass *)hkHavok201311r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexFormat_01c2f220,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryMeshBodyClass,"hkMemoryMeshBody",
                   (hkClass *)hkHavok201311r1Classes::hkMeshBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c2f3e0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2f4c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_01c0bc20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c2f520,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c0be18 = hkHavok201311r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_01861e60,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c0bde0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c0be98 = hkHavok201311r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_01861ea0,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_01c0be60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c0bed0 = hkHavok201311r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexAnimationUsageMapClass,
                   "hkxVertexAnimationUsageMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c0bec0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexAnimationClass,"hkxVertexAnimation",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01c2f580,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_01c0bf40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxBlobClass,"hkxBlob",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c0bf80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01c2f620,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_01c0bfc0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01c2f6c0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c0c178 = hkHavok201311r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_01c0c1a0 = hkHavok201311r1Classes::hkxVertexDescriptionDataUsageEnum;
  _DAT_01c0c218 = hkHavok201311r1Classes::hkxVertexDescriptionDataHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_01c0c140,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexDescriptionClass,
                   "hkxVertexDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DataType_01861ee0,3,(hkClassMember *)&PTR_s_decls_01c2f700,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01c0c240,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedEdges_01c0c2c0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c0c310 = hkHavok201311r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01861f60,1,
                   (hkClassMember *)&PTR_s_indexType_01c0c300,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c0c418 = hkHavok201311r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_01861fa0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c0c3e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAttributeClass,"hkxAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01861fe0
                   ,1,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2f740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c0c518 = hkHavok201311r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_01c0c4e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c0c550 = hkHavok201311r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_01862020,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c0c540,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c0c700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_01c2f7a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexInts_01c0c760,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c2f818 = hkHavok201311r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01c2f7e0,3,&DAT_0149c460,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialPropertyClass,"hkxMaterialProperty"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01c0c7a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c2fa28 = hkHavok201311r1Classes::hkxMaterialUVMappingAlgorithmEnum;
  _DAT_01c2faa0 = hkHavok201311r1Classes::hkxMaterialTransparencyEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_01862060,4,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c2f860,0x10,&DAT_0149c480,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_01c0c800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01c0c8a0
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxBlobMeshShapeClass,"hkxBlobMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c2fae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c0c8e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_01c2fb40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok201311r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c2fb80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01c0c940,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01c0c9a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quaternions_014e06ac_4_01c0c9e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet"
                   ,(hkClass *)hkHavok201311r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01c2fbc0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_01c0ca20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c0cab8 = hkHavok201311r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_01c0ca80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01c2fc20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01c0cae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok201311r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c2fd20,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",
                   (hkClass *)hkHavok201311r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0cb40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01c2fea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxMaterialShaderSetClass,
                   "hkxMaterialShaderSet",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01c2ff00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ints_01483e16_0xf_01c0cba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c0cc38 = hkHavok201311r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01c0cc00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01c0cce8 = hkHavok201311r1Classes::hkxSplineControlTypeEnum;
  _DAT_01c0cd10 = hkHavok201311r1Classes::hkxSplineControlTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSplineControlPointClass,
                   "hkxSplineControlPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01c0cc60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSplineClass,"hkxSpline",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlType_01862100,1,
                   (hkClassMember *)&PTR_s_controlPoints_01c2ff40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01c2ffa0,0xf,&DAT_0149c4e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_01c0cd40,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c30200,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkRootLevelContainerClass,
                   "hkRootLevelContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01c30280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01c0ce60,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01862140,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok201311r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkResourceContainerClass,"hkResourceContainer"
                   ,(hkClass *)hkHavok201311r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_01c0d040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok201311r1Classes::hkResourceHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_01c302c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok201311r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c30340,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01c0d0a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndRemoveWeakConnectionsActionClass,
                   "hkndRemoveWeakConnectionsAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRelativeArea_01c0d220,1,
                   &LAB_0149c54c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndMaterialClass,"hkndMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_density_014255ca_9_01c0d260,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecalMapActionDecalMapClass,
                   "hkndDecalMapActionDecalMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_textureW_01c0d340,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecalMapActionDecorMapInfoClass,
                   "hkndDecalMapActionDecorMapInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intersectingMaps_01c0d420,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecalMapActionDecalMapDataClass,
                   "hkndDecalMapActionDecalMapData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decals_01c303e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecalMapActionClass,"hkndDecalMapAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecalMapType_01862180,1,
                   (hkClassMember *)&PTR_s_xResolution_01c0d460,0xc,&DAT_0149c560,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndVoronoiFractureClass,"hkndVoronoiFracture"
                   ,(hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01c30500,7,
                   &DAT_0149c5c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndIntegrityAnalyzerActionClass,
                   "hkndIntegrityAnalyzerAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_01c0d640,5,&DAT_0149c600,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebrisFractureInfoTemplateInfoClass,
                   "hkndDebrisFractureInfoTemplateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_debrisTemplateProviderId_01c0d720,2,
                   &DAT_0149c61c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebrisFractureInfoClass,
                   "hkndDebrisFractureInfo",(hkClass *)hkHavok201311r1Classes::hkndInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info0_01c30620,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebugGraphicsLineClass,
                   "hkndDebugGraphicsLine",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01c0d780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebugGraphicsTriangleClass,
                   "hkndDebugGraphicsTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01c0d800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebugGraphicsTextClass,
                   "hkndDebugGraphicsText",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c0d8a0,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebugGraphicsClass,"hkndDebugGraphics",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_texts_01c306a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFractureEngineClass,"hkndFractureEngine",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitResult_018621c0,3,
                   (hkClassMember *)&PTR_s_minShapeVolumeAfterSplit_01c0d920,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0db10 = hkHavok201311r1Classes::hkndDeformationProcessorSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDeformationProcessorClass,
                   "hkndDeformationProcessor",
                   (hkClass *)hkHavok201311r1Classes::hkndControllerProcessorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_SkinningType_01862240,1,
                   (hkClassMember *)&PTR_s_deformationRadius_01c0d9c0,0xc,&DAT_0149c640,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDestructionDemoConfigClass,
                   "hkndDestructionDemoConfig",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_01c0dba0,0x16,&DAT_0149c6a0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0e0c0 = hkHavok201311r1Classes::hkndFlexibleJointProcessorConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFlexibleJointProcessorClass,
                   "hkndFlexibleJointProcessor",
                   (hkClass *)hkHavok201311r1Classes::hkndControllerProcessorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_ConstrainToType_01862280,1,
                   (hkClassMember *)&PTR_s_inertiaMultiplier_01c0df20,0xc,&DAT_0149c7a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndInfoDataBlockClass,"hkndInfoDataBlock",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingDataBlockClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyId_01c0e100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndInfoClass,"hkndInfo",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingUnitClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkndDecorateFractureFaceRuntimeCompressedDecorationPlacementClass,
                   "hkndDecorateFractureFaceRuntimeCompressedDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boundingBoxIdx_01c0e160,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimeDecorationIdClass,
                   "hkndDecorateFractureFaceRuntimeDecorationId",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchy_014ebd2f_0xa_01c30720,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c308d0 =
       hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimePlacementCompressionTypesEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimeGlobalDecorationDataClass,
                   "hkndDecorateFractureFaceRuntimeGlobalDecorationData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templates_01c30780,9,&DAT_0149c800,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkndDecorateFractureFaceRuntimeConnectionDecorationInfoClass,
                   "hkndDecorateFractureFaceRuntimeConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_otherShapeId_01c0e1e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimeShapeDecorationInfoClass,
                   "hkndDecorateFractureFaceRuntimeShapeDecorationInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_01c30900,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimeClass,
                   "hkndDecorateFractureFaceRuntime",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlacementCompressionTypes_018622c0,1,
                   (hkClassMember *)&PTR_s_ndWorld_01c0e260,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01c0e2d0 = hkHavok201311r1Classes::hkndSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSplitByPhysicsIslandsActionClass,
                   "hkndSplitByPhysicsIslandsAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitMethod_01c0e2c0,2,&DAT_0149c830
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecomposeFractureClass,
                   "hkndDecomposeFracture",(hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c30980,4,&DAT_0149c840,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSetRigidBodyPropertiesModifierDataClass,
                   "hkndSetRigidBodyPropertiesModifierData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionData_01c30a20,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDestructionSystemDataBodyCloneClass,
                   "hkndDestructionSystemDataBodyClone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01c0e320,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDestructionSystemDataClass,
                   "hkndDestructionSystemData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rigidBodyMaterialsAddedSignal_01c30b40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDynamicFractureClass,"hkndDynamicFracture"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fractureEngine_01c30cc0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndBuildingProcessorClass,
                   "hkndBuildingProcessor",
                   (hkClass *)hkHavok201311r1Classes::hkndControllerProcessorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndGlueFixedPiecesActionClass,
                   "hkndGlueFixedPiecesAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_allowedVolumeIncrease_01c0e3a0,2,&DAT_0149c870,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSplitByPhysicsIslandsMethodClass,
                   "hkndSplitByPhysicsIslandsMethod",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitMethodEnum_01862300,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndAssetProcessingEnvironmentClass,
                   "hkndAssetProcessingEnvironment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rootLevelContainer_01c30d60,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndAssetProcessingDataBlockClass,
                   "hkndAssetProcessingDataBlock",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndAssetProcessingUnitClass,
                   "hkndAssetProcessingUnit",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndRandomSplitFractureClass,
                   "hkndRandomSplitFracture",(hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c30fa0,0xc,&DAT_0149c880,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFractureDataBlockClass,
                   "hkndFractureDataBlock",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingDataBlockClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_worldFromBody_01c31180,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0e488 = hkHavok201311r1Classes::hkndFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFractureClass,"hkndFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingUnitClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_RefitPhysicsType_01862340,1,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01c0e400,6,&DAT_0149c8e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndGeometryTriangleSourceClass,
                   "hkndGeometryTriangleSource",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometryFromSource_01c0e500,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndGeometryTriangleClass,
                   "hkndGeometryTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01c0e5e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndGeometryClass,"hkndGeometry",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c312a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFracturePieceClass,"hkndFracturePiece",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01862380,2,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c31320,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndControllerProcessorDataBlockClass,
                   "hkndControllerProcessorDataBlock",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingDataBlockClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyId_01c0e680,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndControllerProcessorClass,
                   "hkndControllerProcessor",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingUnitClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndPieFractureClass,"hkndPieFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01c31460,5,
                   &DAT_0149c920,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDeformableShapeGroupClass,
                   "hkndDeformableShapeGroup",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boneBufferStart_01c0e6c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDeformableShapeClass,"hkndDeformableShape"
                   ,(hkClass *)hkHavok201311r1Classes::hkndShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groups_01c31540,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndStaticShapeClass,"hkndStaticShape",
                   (hkClass *)hkHavok201311r1Classes::hkndShapeInstanceClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c316e0 = hkHavok201311r1Classes::hkndSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSplitInHalfFractureClass,
                   "hkndSplitInHalfFracture",(hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_018623e0,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c31680,3,&DAT_0149c980,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateFractureFaceInfoClass,
                   "hkndDecorateFractureFaceInfo",(hkClass *)hkHavok201311r1Classes::hkndInfoClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableDecorations_01c31700,3,&DAT_0149c9a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndMeshSimplifierActionClass,
                   "hkndMeshSimplifierAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_01c0e760,0x11,&DAT_0149c9c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShapeFlagClass,"hkndShapeFlag",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeFlagTypes_01862420,
                   1,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShapeTypeClass,"hkndShapeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeTypes_01862460,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0ea30 = hkHavok201311r1Classes::hkndShapeTypeShapeTypesEnum;
  _DAT_01c0ea58 = hkHavok201311r1Classes::hkndShapeFlagShapeFlagTypesEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShapeClass,"hkndShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01c0ea20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShapeInstanceClass,"hkndShapeInstance",
                   (hkClass *)hkHavok201311r1Classes::hkndShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_physicsShape_01c31780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndRemoveDebrisActionClass,
                   "hkndRemoveDebrisAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_01c0ea80,2,&DAT_0149ca34,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSplittingPlaneClass,"hkndSplittingPlane",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_properties_01c317c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndBodyCinfoClass,"hkndBodyCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&DAT_01c31800,5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndActionDataBlockClass,"hkndActionDataBlock"
                   ,(hkClass *)hkHavok201311r1Classes::hkndAssetProcessingDataBlockClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyId_01c0eae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndActionClass,"hkndAction",
                   (hkClass *)hkHavok201311r1Classes::hkndAssetProcessingUnitClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndWoodProcessorClass,"hkndWoodProcessor",
                   (hkClass *)hkHavok201311r1Classes::hkndControllerProcessorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_01c0eb40,5,
                   &DAT_0149ca40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkndDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkndDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorationsProviderId_01c0ec20,8,
                   &DAT_0149ca80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkndDecorateFractureFaceActionCornerDecorationInfoClass,
                   "hkndDecorateFractureFaceActionCornerDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_decorationsProviderId_01c0ed60,4,&DAT_0149cab0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateFractureFaceActionGeomSourceClass,
                   "hkndDecorateFractureFaceActionGeomSource",
                   (hkClass *)hkHavok201311r1Classes::hknpExternMeshShapeMeshClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c318e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateFractureFaceActionGeomShapeClass,
                   "hkndDecorateFractureFaceActionGeomShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c0ee00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c31a70 =
       hkHavok201311r1Classes::hkndDecorateFractureFaceRuntimePlacementCompressionTypesEnum;
  _DAT_01c31930 = hkHavok201311r1Classes::hkndDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_01c31958 = hkHavok201311r1Classes::hkndDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_01c31ac0 = hkHavok201311r1Classes::hkndDecorateFractureFaceActionProtrusionTestEnum;
  _DAT_01c319a8 = hkHavok201311r1Classes::hkndDecorateFractureFaceActionAlignmentEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateFractureFaceActionClass,
                   "hkndDecorateFractureFaceAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecorationPivot_018624a0,4,
                   (hkClassMember *)&PTR_s_decorateWhat_01c31920,0x1b,&DAT_0149cae0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c31de8 = hkHavok201311r1Classes::hkndWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndWoodFractureSplittingDataClass,
                   "hkndWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_01862540,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c31d60,0xc,&DAT_0149cb80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndWoodFractureClass,"hkndWoodFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01c31f40,3,&DAT_0149cbf0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateCornerInfoClass,
                   "hkndDecorateCornerInfo",(hkClass *)hkHavok201311r1Classes::hkndInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableCornerDecorations_01c31fc0,2,&DAT_0149cc00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDecorateCornerInfoContainerClass,
                   "hkndDecorateCornerInfoContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01c32020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndBreakableBodySnapshotClass,
                   "hkndBreakableBodySnapshot",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldFromBody_01c32060,9,
                   &DAT_0149cc20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDeformableBodySnapshotClass,
                   "hkndDeformableBodySnapshot",
                   (hkClass *)hkHavok201311r1Classes::hkndBreakableBodySnapshotClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_hierarchyFromPieceTransforms_01c321e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndHierarchyInstanceClass,
                   "hkndHierarchyInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fracturePiecesMergedSignal_01c32220,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c32410 = hkHavok201311r1Classes::hkndCutOutFractureSplitTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndCutOutFractureClass,"hkndCutOutFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitType_01862580,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c322c0,9,&DAT_0149cc80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndFlattenHierarchyActionClass,
                   "hkndFlattenHierarchyAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSetRigidBodyPropertiesActionClass,
                   "hkndSetRigidBodyPropertiesAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setCollisionFilter_01c0ee60,0xf,
                   &DAT_0149cce0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0f0f8 = hkHavok201311r1Classes::hkndConvexDecompositionActionDecompositionMethodEnum;
  _DAT_01c0f120 = hkHavok201311r1Classes::hkndConvexDecompositionActionReduceMethodEnum;
  _DAT_01c0f148 = hkHavok201311r1Classes::hkndConvexDecompositionActionRefineLevelEnum;
  _DAT_01c0f1c0 = hkHavok201311r1Classes::hkndConvexDecompositionActionHollowMethodEnum;
  _DAT_01c0f1e8 = hkHavok201311r1Classes::hkndSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndConvexDecompositionActionClass,
                   "hkndConvexDecompositionAction",
                   (hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecompositionMethod_018625c0,4,
                   (hkClassMember *)&PTR_s_tolerance_01c0f0c0,9,&DAT_0149cd40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndHierarchyClass,"hkndHierarchy",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fracturePieces_01c32440,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c0f250 = hkHavok201311r1Classes::hkndMeshOptimizerInfoOptimizationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndMeshOptimizerInfoClass,
                   "hkndMeshOptimizerInfo",(hkClass *)hkHavok201311r1Classes::hkndInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OptimizationType_01862660,1,
                   (hkClassMember *)&PTR_s_optimizationType_01c0f240,2,&DAT_0149cd80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSerializableArrayBitFieldClass,
                   "hkndSerializableArrayBitField",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkndBitFieldhkArrayunsignedinthkContainerHeapAllocatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkndBitFieldhkArrayunsignedinthkContainerHeapAllocatorClass,
                   "hkndBitFieldhkArrayunsignedinthkContainerHeapAllocator",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BitType_018626a0,1,
                   (hkClassMember *)&PTR_s_words_01c0f2a0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01c0f360 = hkHavok201311r1Classes::hkndDebrisFractureInsertTypeEnum;
  _DAT_01c0f3b0 = hkHavok201311r1Classes::hkndDebrisFracturePositionSourceEnum;
  _DAT_01c0f3d8 = hkHavok201311r1Classes::hkndDebrisFractureTypeGenerationEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndDebrisFractureClass,"hkndDebrisFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_018626e0,3,
                   (hkClassMember *)&PTR_s_debrisTemplateProviderId_01c0f300,8,&DAT_0149cda0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndBodyTimeoutRuntimeClass,
                   "hkndBodyTimeoutRuntime",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_queue_01c0f440,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c0f618 = hkHavok201311r1Classes::hkndExplosionForceActionExplosionCenterSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExplosionForceActionClass,
                   "hkndExplosionForceAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExplosionCenterSpace_01862760,1,
                   (hkClassMember *)&PTR_s_explosionCenter_01c0f540,6,&DAT_0149cde0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExplosionRuntimeShockWaveClass,
                   "hkndExplosionRuntimeShockWave",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c32540,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExplosionRuntimeExplosionCinfoClass,
                   "hkndExplosionRuntimeExplosionCinfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01c0f640,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExplosionRuntimeExplosionClass,
                   "hkndExplosionRuntimeExplosion",
                   (hkClass *)hkHavok201311r1Classes::hkndExplosionRuntimeExplosionCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01c0f720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExplosionRuntimeClass,
                   "hkndExplosionRuntime",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ndWorld_01c32660,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01c32790 = hkHavok201311r1Classes::hkndSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndSliceFractureClass,"hkndSliceFracture",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_018627a0,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c326e0,5,&DAT_0149ce40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c32910 = hkHavok201311r1Classes::hkndConnectionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndConnectionClass,"hkndConnection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018627e0,1,
                   (hkClassMember *)&PTR_s_pivot_01c327c0,10,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01c0f810 = hkHavok201311r1Classes::hkndShockWaveActionTriggerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShockWaveActionClass,"hkndShockWaveAction"
                   ,(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriggerType_01862820,1,
                   (hkClassMember *)&PTR_s_center_01c0f760,0xc,&DAT_0149ce80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndShareVerticesActionClass,
                   "hkndShareVerticesAction",(hkClass *)hkHavok201311r1Classes::hkndActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_01c0f940,1,&DAT_0149ced8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkndExactFractureEngineClass,
                   "hkndExactFractureEngine",
                   (hkClass *)hkHavok201311r1Classes::hkndFractureEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coordinateConversionAabb_01c32960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_01c0f980,0x16,&DAT_0149cee0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setCollisionFilter_01c0fd00,0xf,
                   &DAT_0149cfe0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok201311r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_01862860,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_01c329c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecorateFractureFaceInfoClass,
                   "hkdDecorateFractureFaceInfo",(hkClass *)hkHavok201311r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableDecorations_01c32a60,3,&DAT_0149d030,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c32b40 = hkHavok201311r1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_018628a0,1,
                   (hkClassMember *)&PTR_s_splitGeom_01c32ae0,0xc,&DAT_0149d060,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01c32cc0,3,&DAT_0149d0d0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_01c0ff60,8,&DAT_0149d0e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c32dc8 = hkHavok201311r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",
                   (hkClass *)hkHavok201311r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintRemovedReason_018628e0,1,
                   (hkClassMember *)&PTR_s_activationStrength_01c32d40,5,&DAT_0149d120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdFlexibleJointControllerWatchConstraintActionClass,
                   "hkdFlexibleJointControllerWatchConstraintAction",
                   (hkClass *)hkHavok201311r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01c100a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c10150 = hkHavok201311r1Classes::hkdMeshOptimizerInfoOptimizationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdMeshOptimizerInfoClass,
                   "hkdMeshOptimizerInfo",(hkClass *)hkHavok201311r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OptimizationType_01862920,1,
                   (hkClassMember *)&PTR_s_optimizationType_01c10140,2,&DAT_0149d140,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c101a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypesAndFlags_01476cac_7_01862960,1,
                   (hkClassMember *)&PTR_s_destructionWorld_01c32e20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,7);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGlueFixedPiecesActionClass,
                   "hkdGlueFixedPiecesAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_allowedVolumeIncrease_01c10220,2,&DAT_0149d150,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdPropertiesClass,"hkdProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01c32f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdObjectPropertiesPropertyClass,
                   "hkdObjectPropertiesProperty",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01c32f80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdObjectPropertiesClass,"hkdObjectProperties"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01c32fe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdStringObjectClass,"hkdStringObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01c10280,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdPropertyFlagSetClass,"hkdPropertyFlagSet",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_properties_01c33020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdStringArrayObjectClass,
                   "hkdStringArrayObject",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strings_014e0950_4_01c102c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebugLinesDebugLineClass,
                   "hkdDebugLinesDebugLine",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01c10300,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebugLinesDebugTextClass,
                   "hkdDebugLinesDebugText",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c10380,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebugLinesClass,"hkdDebugLines",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_texts_01c33060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdTransformObjectClass,"hkdTransformObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c10400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c105e0 = hkHavok201311r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok201311r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_018629a0,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_01c10440,0xe,&DAT_0149d160,
                   (hkCustomAttributes *)0x0,0,5);
  _DAT_01c33120 = hkHavok201311r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_018629e0,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01c330c0,3,&DAT_0149d1c0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c106e0 = hkHavok201311r1Classes::hkdDecalMapActionDecalMapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecalMapActionDecalMapClass,
                   "hkdDecalMapActionDecalMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_textureW_01c10680,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecalMapActionDecorMapInfoClass,
                   "hkdDecalMapActionDecorMapInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intersectingMaps_01c10720,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecalMapActionDecalMapDataClass,
                   "hkdDecalMapActionDecalMapData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decals_01c33140,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecalMapActionClass,"hkdDecalMapAction",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecalMapType_01862a20,1,
                   (hkClassMember *)&PTR_s_xResolution_01c331e0,0xd,&DAT_0149d1e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_01c33400,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_01c10760,7,&DAT_0149d240,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdFlattenHierarchyActionClass,
                   "hkdFlattenHierarchyAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecomposeFractureClass,
                   "hkdDecomposeFracture",(hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splittingGeometry_01c33460,3,&DAT_0149d270,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",
                   (hkClass *)hkHavok201311r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxRecursionLevels_01c10880,1,
                   &DAT_0149d284,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c109c0 = hkHavok201311r1Classes::hkdShockWaveActionTriggerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)&PTR_s_TriggerType_01862a60,1,
                   (hkClassMember *)&PTR_s_phantom_014e9b36_2_01c108c0,0xb,&DAT_0149d2a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok201311r1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_01c10a80,4,&DAT_0149d300
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSplitInHalfControllerClass,
                   "hkdSplitInHalfController",(hkClass *)hkHavok201311r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_01c10b20,2,&DAT_0149d320,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c334f0 = hkHavok201311r1Classes::hkdBodyBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01862aa0,1,
                   (hkClassMember *)&PTR_s_bodyType_01c334e0,6,&DAT_0149d330,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01c33668 = hkHavok201311r1Classes::hkdShapeConnectivityEnum;
  _DAT_01c337a8 = hkHavok201311r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01c337d0 = hkHavok201311r1Classes::hkdShapeFlexibleJointTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01862ae0,3,
                   (hkClassMember *)&PTR_s_parentName_01c335e0,0xe,&DAT_0149d360,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidBodyId_01862b60,1,
                   (hkClassMember *)&PTR_s_bodyId_01c10b80,5,&DAT_0149d3c0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok201311r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c10c60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok201311r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_01c10ca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok201311r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c33820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_01862ba0,4,
                   (hkClassMember *)&PTR_s_inheritanceType_01c10d00,3,&DAT_0149d420,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdInfoClass,"hkdInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdControllerSmallArraySerializeOverrideTypeClass,
                   "hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c10d80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableBodyControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ControllerType_01862c40,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c33860,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_01c33900,6,
                   &DAT_0149d440,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c10e10 = hkHavok201311r1Classes::hkdGraphicsShapeGraphicsShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGraphicsShapeClass,"hkdGraphicsShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GraphicsShapeType_01862cc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c10e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGraphicsBodyClass,"hkdGraphicsBody",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splitLargestVolumesFirst_01c33a00,0xc,&DAT_0149d4a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_01c10e60,1,&DAT_0149d4fc,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok201311r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01c10ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c10f18 = hkHavok201311r1Classes::hkdExplosionForceActionExplosionCenterSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExplosionCenterSpace_01862d00,1,
                   (hkClassMember *)&PTR_s_explosionCenter_01c10ee0,6,&DAT_0149d520,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c33c90 = hkHavok201311r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_01862d40,1,
                   (hkClassMember *)&PTR_s_splitGeometry_01c33be0,6,&DAT_0149d580,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok201311r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_01c10fe0,5,
                   &DAT_0149d5c0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c33e08 = hkHavok201311r1Classes::hkdCutOutFractureSplitTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitType_01862d80,1,
                   (hkClassMember *)&PTR_s_setFrameShapeFixed_01c33ce0,9,&DAT_0149d600,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_01c110c0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdShapeInstanceInfoClass,
                   "hkdShapeInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01862dc0,1,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01c33e60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c11140,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_01c33f60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableShapeConnectionListClass,
                   "hkdBreakableShapeConnectionList",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connections_0141a342_0xe_01c34080,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableShapeActionListClass,
                   "hkdBreakableShapeActionList",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_actions_014263d2_4_01c340c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c34160 = hkHavok201311r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_01c34138 = hkHavok201311r1Classes::hkdShapeConnectivityEnum;
  _DAT_01c34188 = hkHavok201311r1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypeAndFlags_0145b82d_4_01862e00,3,
                   (hkClassMember *)&PTR_s_typeAndFlags_01c34100,0xd,&DAT_0149d640,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecorateCornerInfoClass,
                   "hkdDecorateCornerInfo",(hkClass *)hkHavok201311r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableCornerDecorations_01c34320,2,&DAT_0149d688,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecorateCornerInfoContainerClass,
                   "hkdDecorateCornerInfoContainer",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01c34380,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok201311r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_01c11180,7,
                   &DAT_0149d6a0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c112b0 = hkHavok201311r1Classes::hkdSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSplitByPhysicsIslandsActionClass,
                   "hkdSplitByPhysicsIslandsAction",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitMethod_01c112a0,2,&DAT_0149d6d0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDeformableBreakableShapeSkinShapeSectionClass,
                   "hkdDeformableBreakableShapeSkinShapeSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexBuffer_01c11300,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDeformableBreakableShapeBoneDeformationDataClass,
                   "hkdDeformableBreakableShapeBoneDeformationData",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01c11360,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDeformableBreakableShapeBoneInfoClass,
                   "hkdDeformableBreakableShapeBoneInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBindPoseTransform_01c343c0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDeformableBreakableShapePhysicsSkinShapeClass,
                   "hkdDeformableBreakableShapePhysicsSkinShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bones_01c34420,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDeformableBreakableShapePhysicsSkinInstanceClass,
                   "hkdDeformableBreakableShapePhysicsSkinInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBoneTransforms_01c34520,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDeformableBreakableShapeDeformationPropertyClass,
                   "hkdDeformableBreakableShapeDeformationProperty",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectionIndex_01c113c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok201311r1Classes::hkdCompoundBreakableShapeClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_physicsSkinInstance_01c345a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_01c11440,0x11,&DAT_0149d6e0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebrisFractureInfoTemplateInfoClass,
                   "hkdDebrisFractureInfoTemplateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templateDebris_01c34600,2,
                   &DAT_0149d754,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebrisFractureInfoClass,
                   "hkdDebrisFractureInfo",(hkClass *)hkHavok201311r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info0_01c34660,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c34740 = hkHavok201311r1Classes::hkdDebrisFractureInsertTypeEnum;
  _DAT_01c347b8 = hkHavok201311r1Classes::hkdDebrisFracturePositionSourceEnum;
  _DAT_01c347e0 = hkHavok201311r1Classes::hkdDebrisFractureTypeGenerationEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_01862e80,3,
                   (hkClassMember *)&PTR_s_templateDebris_01c346e0,9,&DAT_0149d760,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok201311r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01c11700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRelativeArea_01c11740,1,
                   &LAB_0149d790,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c11790 = hkHavok201311r1Classes::hkdBuildingControllerShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdBuildingControllerClass,
                   "hkdBuildingController",(hkClass *)hkHavok201311r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&DAT_01862f00,1,
                   (hkClassMember *)&PTR_s_physicsShapeType_01c11780,1,&DAT_0149d798,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok201311r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01c117c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSplitByPhysicsIslandsMethodClass,
                   "hkdSplitByPhysicsIslandsMethod",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitMethodEnum_01862f40,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok201311r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_01c34860,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdScriptedFractureClass,"hkdScriptedFracture"
                   ,(hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_scriptPath_01c348a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c11838 = hkHavok201311r1Classes::hkdConvexDecompositionActionDecompositionMethodEnum;
  _DAT_01c11860 = hkHavok201311r1Classes::hkdConvexDecompositionActionReduceMethodEnum;
  _DAT_01c11888 = hkHavok201311r1Classes::hkdConvexDecompositionActionRefineLevelEnum;
  _DAT_01c11900 = hkHavok201311r1Classes::hkdConvexDecompositionActionHollowMethodEnum;
  _DAT_01c11950 = hkHavok201311r1Classes::hkdSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdConvexDecompositionActionClass,
                   "hkdConvexDecompositionAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecompositionMethod_01862f80,4,
                   (hkClassMember *)&PTR_s_tolerance_01c11800,10,&DAT_0149d7a0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01c349d0 = hkHavok201311r1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01863020,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01c34920,8,&DAT_0149d7e0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_01c119a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_01c34a60,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_018630a0,1,
                   (hkClassMember *)&PTR_s_vertexIndices_01c119e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c11a40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_018630e0,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01c34b40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok201311r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01c34c20,9,
                   &DAT_0149d820,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkdDecorateFractureFaceActionCompressedDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionCompressedDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boundingBoxIdx_01c11ac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionGlobalDecorationDataClass,
                   "hkdDecorateFractureFaceActionGlobalDecorationData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templates_01c34da0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkdDecorateFractureFaceActionConnectionDecorationInfoClass,
                   "hkdDecorateFractureFaceActionConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_owningAction_01c34ec0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionShapeDecorationInfoClass,
                   "hkdDecorateFractureFaceActionShapeDecorationInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_01c34f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_01c34fc0,8,
                   &DAT_0149d860,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkdDecorateFractureFaceActionCornerDecorationInfoClass,
                   "hkdDecorateFractureFaceActionCornerDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_decorations_01c35100,4,&DAT_0149d890,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c351b0 = hkHavok201311r1Classes::hkdDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_01c351d8 = hkHavok201311r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_01c35228 = hkHavok201311r1Classes::hkdDecorateFractureFaceActionAlignmentEnum;
  _DAT_01c35318 = hkHavok201311r1Classes::hkdDecorateFractureFaceActionPlacementCompressionTypesEnum
  ;
  _DAT_01c35368 = hkHavok201311r1Classes::hkdDecorateFractureFaceActionProtrusionTestEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok201311r1Classes::hkdActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_01863120,5,
                   (hkClassMember *)&PTR_s_decorateWhat_01c351a0,0x1d,&DAT_0149d8c0,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkdDecorateFractureFaceActionForwarderClass,
                   "hkdDecorateFractureFaceActionForwarder",
                   (hkClass *)hkHavok201311r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01c35640,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdShapeTypeClass,"hkcdShapeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeTypeEnum_01863200,1
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdShapeDispatchTypeClass,
                   "hkcdShapeDispatchType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeDispatchTypeEnum_01863240,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdShapeInfoCodecTypeClass,
                   "hkcdShapeInfoCodecType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeInfoCodecTypeEnum_01863280,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c11b78 = hkHavok201311r1Classes::hkcdShapeDispatchTypeShapeDispatchTypeEnumEnum;
  _DAT_01c11bc8 = hkHavok201311r1Classes::hkcdShapeInfoCodecTypeShapeInfoCodecTypeEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdShapeClass,"hkcdShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01c11b40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage4Class,
                   "hkcdStaticTreeDefaultTreeStorage4",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage5Class,
                   "hkcdStaticTreeDefaultTreeStorage5",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage6Class,
                   "hkcdStaticTreeDefaultTreeStorage6",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage32Class,
                   "hkcdStaticTreeDefaultTreeStorage32",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01c35680,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01c356c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01c35700,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01c35740,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDefaultTreePtrStorageClass,
                   "hkcdDynamicTreeDefaultTreePtrStorage",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDefaultTree48StorageClass,
                   "hkcdDynamicTreeDefaultTree48Storage",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDefaultTree32StorageClass,
                   "hkcdDynamicTreeDefaultTree32Storage",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDefaultTreeInt16StorageClass,
                   "hkcdDynamicTreeDefaultTreeInt16Storage",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01c11be0
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01c11c60
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorage16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01c11ce0
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorageInt16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01c11d60
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeDynamicStorage4",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeDynamicStorage5",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeDynamicStorage6",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c35780,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c357c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c35800,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRaw",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c35840,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeCodecRawUlong",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeCodecRawUint",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeCodec32",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c35880,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodec18Class,
                   "hkcdDynamicTreeCodec18",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c358c0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecInt16IntAabbClass,
                   "hkcdDynamicTreeCodecInt16IntAabb",
                   (hkClass *)hkHavok201311r1Classes::hkAabb16Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecInt16Class,
                   "hkcdDynamicTreeCodecInt16",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_DAT_01c35920,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0
                  );
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,
                   "hkcdDynamicTreeCodecRawunsignedlong",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c359c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,
                   "hkcdDynamicTreeCodecRawunsignedint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c35a40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicAabbTreeClass,"hkcdDynamicAabbTree"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01c35ac0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticPvsBlockHeaderClass,
                   "hkcdStaticPvsBlockHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01c11de0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticPvsClass,"hkcdStaticPvs",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_cells_01c35b20,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkcdStaticMeshTreeBaseSectionSharedVerticesClass,
                   "hkcdStaticMeshTreeBaseSectionSharedVertices",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c11e40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseSectionPrimitivesClass,
                   "hkcdStaticMeshTreeBaseSectionPrimitives",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c11e80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseSectionDataRunsClass,
                   "hkcdStaticMeshTreeBaseSectionDataRuns",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c11ec0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseSectionClass,
                   "hkcdStaticMeshTreeBaseSection",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018632c0,1,
                   (hkClassMember *)&PTR_s_codecParms_01c35c20,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBasePrimitiveClass,
                   "hkcdStaticMeshTreeBasePrimitive",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01863300,1,
                   (hkClassMember *)&PTR_s_indices_014236bd_0x11_01c11f00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseClass,
                   "hkcdStaticMeshTreeBase",
                   (hkClass *)
                   hkHavok201311r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CompressionMode_01863340,1,
                   (hkClassMember *)&PTR_s_numPrimitiveKeys_01c35e00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeDefaultDataRunClass,
                   "hkcdStaticMeshTreeDefaultDataRun",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshort",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c11f40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3AxisClass,
                   "hkcdStaticTreeCodec3Axis",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_DAT_01c11fc0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeCodec3Axis4",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c12000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeCodec3Axis5",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01c12040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeCodec3Axis6",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01c120a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeCodecRaw",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c35f00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeDynamicStorage16",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDynamicStorageInt16Class,
                   "hkcdDynamicTreeDynamicStorageInt16",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlong"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c35f40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlong",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUint"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c35fa0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUint",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c36000,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16Class
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01c36060,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16Class,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16Class
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeCentroidMetricClass,
                   "hkcdDynamicTreeCentroidMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeBalanceMetricClass,
                   "hkcdDynamicTreeBalanceMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeAnisotropicMetricClass,
                   "hkcdDynamicTreeAnisotropicMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkcdStaticAabbTreeClass,"hkcdStaticAabbTree",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01c360c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkmsCharacterControlsClass,
                   "hkmsCharacterControls",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_forwardVelocity_01c12100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01863380,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01c36120,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36240,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c121b8 = hkHavok201311r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_018633c0,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01c12180,5,&DAT_0149d970,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDeformableFixedConstraintDataAtomsClass,
                   "hkpDeformableFixedConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c36280,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDeformableFixedConstraintDataClass,
                   "hkpDeformableFixedConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36300,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01863400,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01c36340,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36460,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01c364e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCogWheelConstraintDataAtomsClass,
                   "hkpCogWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c365a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCogWheelConstraintDataClass,
                   "hkpCogWheelConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c36640,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c366a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c12260,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRackAndPinionConstraintDataAtomsClass,
                   "hkpRackAndPinionConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c366e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRackAndPinionConstraintDataClass,
                   "hkpRackAndPinionConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01863440,1,
                   (hkClassMember *)&PTR_s_atoms_01c36740,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01863480,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01c36780,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c368a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c122e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018634c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01c368e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_buildJacobianFunc_01c369c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01c36a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01c12380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinearClearanceConstraintDataAtomsClass,
                   "hkpLinearClearanceConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01863500,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01c36a80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinearClearanceConstraintDataClass,
                   "hkpLinearClearanceConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01863540,1,
                   (hkClassMember *)&PTR_s_atoms_01c36c00,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01863580,1,
                   (hkClassMember *)&PTR_s_rotations_01c36c40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRagdollLimitsDataClass,
                   "hkpRagdollLimitsData",(hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c36ce0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018635c0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01c36d20,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_01863600,1,
                   (hkClassMember *)&PTR_s_atoms_01c36e60,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01c36f28 = hkHavok201311r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01863640,1,
                   (hkClassMember *)&PTR_s_atoms_01c36ea0,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01c123e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpFixedConstraintDataAtomsClass,
                   "hkpFixedConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c36f80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpFixedConstraintDataClass,
                   "hkpFixedConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c37020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01c37060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c370c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c12450 = hkHavok201311r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_01863680,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c12440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c12490 = hkHavok201311r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018636c0,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c12480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSetupStabilizationAtomClass,
                   "hkpSetupStabilizationAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enabled_01424664_7_01c124c0,4,
                   &DAT_0149d990,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkp3dAngConstraintAtomClass,
                   "hkp3dAngConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_padding_01c12560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDeformableLinConstraintAtomClass,
                   "hkpDeformableLinConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01c125a0,5,
                   &DAT_0149d9c0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDeformableAngConstraintAtomClass,
                   "hkpDeformableAngConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01c12680,5,
                   &DAT_0149da00,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c37110 = hkHavok201311r1Classes::hkpConstraintAtomSolvingMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_solvingMethod_01c37100,6,
                   &DAT_0149da40,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01c12760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01c127c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01c12820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01c12880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01c128e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinConstraintAtomClass,
                   "hkpLinConstraintAtom",(hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01c12940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01c129a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01c12a40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_freeRotationAxis_01c12ae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAngConstraintAtomClass,
                   "hkpAngConstraintAtom",(hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_firstConstrainedAxis_01c12b40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c12bc0,5,&DAT_0149da60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c12ca0,7,&DAT_0149da80,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c12e48 = hkHavok201311r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01863740,1,
                   (hkClassMember *)&PTR_s_isEnabled_01c12dc0,9,&DAT_0149daa0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c12f40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c37200,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c37340,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c13020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01c37420,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fixedPivotAinWorld_01c130c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRackAndPinionConstraintAtomClass,
                   "hkpRackAndPinionConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinionRadiusOrScrewPitch_01c13160,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCogWheelConstraintAtomClass,
                   "hkpCogWheelConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cogWheelRadiusA_01c13260,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01c37520,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c37580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_01863780,1,
                   (hkClassMember *)&PTR_s_userData_01c13360,1,&DAT_0149dacc,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01c375c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c37640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok201311r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_01c133a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018637c0,1,
                   (hkClassMember *)&PTR_s_rotations_01c37680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c37700,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01c13480,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01c37740,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01c13620,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01c377c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpExternMeshShapeTreeClass,
                   "hknpExternMeshShapeTree",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompressedMeshShapeTreeDataRunDataClass,
                   "hknpCompressedMeshShapeTreeDataRunData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c137a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompressedMeshShapeTreeDataRunClass,
                   "hknpCompressedMeshShapeTreeDataRun",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBasehknpCompressedMeshShapeTreeDataRunDataClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompressedMeshShapeTreeClass,
                   "hknpCompressedMeshShapeTree",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hknpCompressedMeshShapeTreeDataRunClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBasehknpCompressedMeshShapeTreeDataRunDataClass
                   ,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBasehknpCompressedMeshShapeTreeDataRunData"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c37800,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hknpCompressedMeshShapeTreeDataRunClass
                   ,
                   "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hknpCompressedMeshShapeTreeDataRun"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_TriangleMaterial_01863800,1,
                   (hkClassMember *)&PTR_s_packedVertices_01c37880,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpDynamicCompoundShapeTreeClass,
                   "hknpDynamicCompoundShapeTree",
                   (hkClass *)hkHavok201311r1Classes::hkcdDynamicTreeDefaultTree32StorageClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpStaticCompoundShapeTreeClass,
                   "hknpStaticCompoundShapeTree",
                   (hkClass *)hkHavok201311r1Classes::hkcdStaticTreeDefaultTreeStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpDynamicCompoundShapeClass,
                   "hknpDynamicCompoundShape",
                   (hkClass *)hkHavok201311r1Classes::hknpCompoundShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c37900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleVelocityDamperClass,
                   "hknpVehicleVelocityDamper",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMotionPropertiesLibraryClass,
                   "hknpMotionPropertiesLibrary",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entryAddedSignal_01c37940,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpExternMeshShapeMeshClass,
                   "hknpExternMeshShapeMesh",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpExternMeshShapeClass,"hknpExternMeshShape"
                   ,(hkClass *)hkHavok201311r1Classes::hknpCompositeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01c379e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hknpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hknpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01c137e0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleFrictionDescriptionClass,
                   "hknpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01c37a80,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleFrictionStatusAxisStatusClass,
                   "hknpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01c13980,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleFrictionStatusClass,
                   "hknpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01c37b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBodyReferenceClass,"hknpBodyReference",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01c13b00,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c13b78 = hkHavok201311r1Classes::hknpMotionPropertiesFlagsEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMotionPropertiesClass,
                   "hknpMotionProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsEnum_014b34f6_7_01863840,3,
                   (hkClassMember *)&PTR_s_isExclusive_01c13b40,0x13,&DAT_0149dae0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c37ba0 = hkHavok201311r1Classes::hknpMaterialFlagsEnumEnum;
  _DAT_01c37c40 = hkHavok201311r1Classes::hknpMaterialCombinePolicyEnum;
  _DAT_01c37c68 = hkHavok201311r1Classes::hknpMaterialCombinePolicyEnum;
  _DAT_01c37cb8 = hkHavok201311r1Classes::hknpMaterialTriggerVolumeTypeEnum;
  _DAT_01c37d58 = hkHavok201311r1Classes::hknpMaterialMassChangerCategoryEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMaterialClass,"hknpMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsEnum_014b34f6_7_018638c0,4,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c37b40,0x15,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpRefMaterialClass,"hknpRefMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_material_0141b19a_8_01c37ea0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMaterialDescriptorClass,
                   "hknpMaterialDescriptor",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c37ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpSpringActionClass,"hknpSpringAction",
                   (hkClass *)hkHavok201311r1Classes::hknpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01c13e40,8,&DAT_0149db40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMinMaxQuadTreeMinMaxLevelClass,
                   "hknpMinMaxQuadTreeMinMaxLevel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMaxData_01c13f80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMinMaxQuadTreeClass,"hknpMinMaxQuadTree",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_coarseTreeData_01c37f60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleWheelCollideClass,
                   "hknpVehicleWheelCollide",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WheelCollideType_01863960,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_01c14000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpScaledConvexShapeBaseClass,
                   "hknpScaledConvexShapeBase",(hkClass *)hkHavok201311r1Classes::hknpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShape_01c38000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpScaledConvexShapeClass,
                   "hknpScaledConvexShape",
                   (hkClass *)hkHavok201311r1Classes::hknpScaledConvexShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleEngineClass,"hknpVehicleEngine",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpShapeTagCodecClass,"hknpShapeTagCodec",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpConstraintCollisionFilterClass,
                   "hknpConstraintCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hknpPairCollisionFilterClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_subscribedWorld_01c14060,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompositeShapeClass,"hknpCompositeShape",
                   (hkClass *)hkHavok201311r1Classes::hknpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeWeldingMap_01c38080,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleBrakeClass,"hknpVehicleBrake",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpShapeInstanceClass,"hknpShapeInstance",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018639a0,1,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01c380e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompoundShapeClass,"hknpCompoundShape",
                   (hkClass *)hkHavok201311r1Classes::hknpCompositeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instances_01c381c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDriverInputStatusClass,
                   "hknpVehicleDriverInputStatus",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDriverInputClass,
                   "hknpVehicleDriverInput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c140b0 = hkHavok201311r1Classes::hknpCollisionFilterFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCollisionFilterClass,"hknpCollisionFilter"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FilterType_014886e2_4_018639e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c140a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c38250 = hkHavok201311r1Classes::hknpShapeFlagsEnumEnum;
  _DAT_01c382a0 = hkHavok201311r1Classes::hknpCollisionDispatchTypeEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpShapeClass,"hknpShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsEnum_014b34f6_7_01863a20,4,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01c38240,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpShapeMassPropertiesClass,
                   "hknpShapeMassProperties",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_compressedMassProperties_01c38340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkFreeListArrayhknpMaterialhknpMaterialId8hknpMaterialFreeListArrayOperationsClass
                   ,"hkFreeListArrayhknpMaterialhknpMaterialId8hknpMaterialFreeListArrayOperations",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01c38380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkFreeListArrayhknpMotionPropertieshknpMotionPropertiesId8hknpMotionPropertiesFreeListArrayOperationsClass
                   ,
                   "hkFreeListArrayhknpMotionPropertieshknpMotionPropertiesId8hknpMotionPropertiesFreeListArrayOperations"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01c383e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkFreeListArrayhknpShapeInstancehkHandleshort32767hknpShapeInstanceIdDiscriminant8hknpShapeInstanceClass
                   ,
                   "hkFreeListArrayhknpShapeInstancehkHandleshort32767hknpShapeInstanceIdDiscriminant8hknpShapeInstance"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01c38440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c38640 = hkHavok201311r1Classes::hknpWorldCinfoLeavingBroadPhaseBehaviorEnum;
  _DAT_01c38910 = hkHavok201311r1Classes::hknpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpWorldCinfoClass,"hknpWorldCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SimulationType_01863ac0,
                   3,(hkClassMember *)&PTR_s_bodyBufferCapacity_01c384a0,0x21,&DAT_0149db80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMotionCinfoClass,"hknpMotionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_motionPropertiesId_01c140e0,0xb,&DAT_0149dc60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpConvexPolytopeShapeFaceClass,
                   "hknpConvexPolytopeShapeFace",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minHalfAngle_01c142a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpConvexPolytopeShapeClass,
                   "hknpConvexPolytopeShape",(hkClass *)hkHavok201311r1Classes::hknpConvexShapeClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planes_01c389e0
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpTyremarkPointClass,"hknpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01c14320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpTyremarksWheelClass,"hknpTyremarksWheel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01c38a60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpTyremarksInfoClass,"hknpTyremarksInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01c38ae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpActionClass,"hknpAction",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ApplyActionResult_01863b40,1,
                   (hkClassMember *)&PTR_s_userData_01c14380,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpUnaryActionClass,"hknpUnaryAction",
                   (hkClass *)hkHavok201311r1Classes::hknpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_body_0141caf1_0xa_01c143c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBinaryActionClass,"hknpBinaryAction",
                   (hkClass *)hkHavok201311r1Classes::hknpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bodyA_01c14400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleRayCastWheelCollideClass,
                   "hknpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleWheelCollideClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01c14460
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBodyQualityLibraryClass,
                   "hknpBodyQualityLibrary",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_qualityModifiedSignal_01c38b60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCircularSurfaceVelocityClass,
                   "hknpCircularSurfaceVelocity",
                   (hkClass *)hkHavok201311r1Classes::hknpSurfaceVelocityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocityIsLocalSpace_01c144a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBroadPhaseConfigLayerClass,
                   "hknpBroadPhaseConfigLayer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_collideWithLayerMask_01c14520,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBroadPhaseConfigClass,
                   "hknpBroadPhaseConfig",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpDefaultBroadPhaseConfigClass,
                   "hknpDefaultBroadPhaseConfig",
                   (hkClass *)hkHavok201311r1Classes::hknpBroadPhaseConfigClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_layers_014349d4_0xf_01c38bc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultAerodynamicsClass,
                   "hknpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleAerodynamicsClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01c14580,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultSteeringClass,
                   "hknpVehicleDefaultSteering",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01c14660,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpWorkLoadClass,"hknpWorkLoad",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01c146e0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpRefWorldCinfoClass,"hknpRefWorldCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01c38c00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpPhysicsSceneDataClass,
                   "hknpPhysicsSceneData",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_systemDatas_01c38c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleInstanceWheelInfoClass,
                   "hknpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01c38ca0,0x12,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleInstanceClass,"hknpVehicleInstance"
                   ,(hkClass *)hkHavok201311r1Classes::hknpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c38f80,0x1b,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c39448 = hkHavok201311r1Classes::hknpBodyFlagsEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBodyClass,"hknpBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagsEnum_014b34f6_7_01863b80,1,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01c393c0,0x14,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c397e0 = hkHavok201311r1Classes::hknpBodyFlagsEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBodyCinfoClass,"hknpBodyCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c396e0,0xb,&DAT_0149dce0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDataWheelComponentParamsClass,
                   "hknpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01c14740,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDataClass,"hknpVehicleData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01c398a0,0x13,&DAT_0149dd20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleAerodynamicsClass,
                   "hknpVehicleAerodynamics",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCharacterProxyCinfoClass,
                   "hknpCharacterProxyCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01c39ba0,0x15
                   ,&DAT_0149dd80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCentrifugalForceActionClass,
                   "hknpCentrifugalForceAction",
                   (hkClass *)hkHavok201311r1Classes::hknpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hknpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hknpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01c148e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultBrakeClass,
                   "hknpVehicleDefaultBrake",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleBrakeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelBrakingProperties_01c39f00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCapsuleShapeClass,"hknpCapsuleShape",
                   (hkClass *)hkHavok201311r1Classes::hknpConvexPolytopeShapeClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01c14960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMaterialLibraryClass,"hknpMaterialLibrary"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialAddedSignal_01c39f60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpHeightFieldShapeClass,
                   "hknpHeightFieldShape",(hkClass *)hkHavok201311r1Classes::hknpCompositeShapeClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c3a000,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompressedMeshShapeClass,
                   "hknpCompressedMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hknpCompositeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quadIsFlat_01c3a1a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpDestructionShapePropertiesClass,
                   "hknpDestructionShapeProperties",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldFromShape_01c149c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCompressedHeightFieldShapeClass,
                   "hknpCompressedHeightFieldShape",
                   (hkClass *)hkHavok201311r1Classes::hknpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01c14a40,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpPhysicsSystemDataClass,
                   "hknpPhysicsSystemData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materials_014249e3_5_01c3a220,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpStaticCompoundShapeClass,
                   "hknpStaticCompoundShape",
                   (hkClass *)hkHavok201311r1Classes::hknpCompoundShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c3a340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpWorldSnapshotClass,"hknpWorldSnapshot",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01c3a380,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c14b58 = hkHavok201311r1Classes::hknpBodyQualityFlagsEnumEnum;
  _DAT_01c14b80 = hkHavok201311r1Classes::hknpBodyQualityFlagsEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpBodyQualityClass,"hknpBodyQuality",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagsEnum_014b34f6_7_01863bc0,1,
                   (hkClassMember *)&PTR_s_priority_01c14b20,5,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCharacterRigidBodyCinfoClass,
                   "hknpCharacterRigidBodyCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionFilterInfo_01c3a460,0x11,
                   &DAT_0149de00,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hknpVehicleSuspensionSuspensionWheelParametersClass,
                   "hknpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01c14c00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleSuspensionClass,
                   "hknpVehicleSuspension",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelParams_01c3a720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c14c90 = hkHavok201311r1Classes::hknpSurfaceVelocitySpaceEnum;
  _DAT_01c14cb8 = hkHavok201311r1Classes::hknpLinearSurfaceVelocityProjectMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpLinearSurfaceVelocityClass,
                   "hknpLinearSurfaceVelocity",
                   (hkClass *)hkHavok201311r1Classes::hknpSurfaceVelocityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ProjectMethod_01863c00,1,
                   (hkClassMember *)&PTR_s_space_01c14c80,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDriverInputAnalogStatusClass,
                   "hknpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01c14d60
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultAnalogDriverInputClass,
                   "hknpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleDriverInputClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01c14e00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultEngineClass,
                   "hknpVehicleDefaultEngine",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01c14ea0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpDisableCollisionFilterClass,
                   "hknpDisableCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hknpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMaterialPaletteClass,"hknpMaterialPalette"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entries_01c3a760,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpGroupCollisionFilterClass,
                   "hknpGroupCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hknpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01c15040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpConstraintCinfoClass,"hknpConstraintCinfo"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_constraintData_01c3a7a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpSparseCompactMapunsignedshortClass,
                   "hknpSparseCompactMapunsignedshort",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_secondaryKeyMask_01c150a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultTransmissionClass,
                   "hknpVehicleDefaultTransmission",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleTransmissionClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01c15140,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleTransmissionClass,
                   "hknpVehicleTransmission",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpMotionClass,"hknpMotion",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMassAndMassFactor_01c15260,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hknpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hknpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01c154e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultSuspensionClass,
                   "hknpVehicleDefaultSuspension",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleSuspensionClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01c3a820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpConvexShapeClass,"hknpConvexShape",
                   (hkClass *)hkHavok201311r1Classes::hknpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c15560,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpShapeTypeClass,"hknpShapeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&DAT_01863c40,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpCollisionDispatchTypeClass,
                   "hknpCollisionDispatchType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01863c80,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hknpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
                   "hknpPairCollisionFilterMapPairFilterKeyOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c155a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpPairCollisionFilterClass,
                   "hknpPairCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hknpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01c3a860,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpSphereShapeClass,"hknpSphereShape",
                   (hkClass *)hkHavok201311r1Classes::hknpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleDefaultVelocityDamperClass,
                   "hknpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok201311r1Classes::hknpVehicleVelocityDamperClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_normalSpinDamping_01c15620,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpSurfaceVelocityClass,"hknpSurfaceVelocity"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Space_01421dfc_5_01863cc0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hknpVehicleSteeringClass,"hknpVehicleSteering"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01c156d8 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01c156a0,7,&DAT_0149de60
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_01c157c0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok201311r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_01863d00,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01c3a8c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01c3a9c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01c3aa60,5,&DAT_0149de80
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01c3ab40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok201311r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01c3ac20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter"
                   ,(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_01863d40,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01c15960,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c159a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape"
                   ,(hkClass *)hkHavok201311r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01c3acc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01c15aa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok201311r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01c15ae0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeBaseClass,"hkpShapeBase",
                   (hkClass *)hkHavok201311r1Classes::hkcdShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01c15b80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_01c15bc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c3ad00,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialIndices_01c3ae40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01c3aec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01c3af20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok201311r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01c15c40,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable"
                   ,(hkClass *)hkHavok201311r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01c15cc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01c15d00,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01c15e40,6,
                   &DAT_0149dea0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01c15f40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  _DAT_01c3b078 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_01c3b0a0 = hkHavok201311r1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialType_01863d80,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_01c3afa0,0x16,&DAT_0149dec0,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape"
                   ,(hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok201311r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01c15fe0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01c16080,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01c3b320,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01c16100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_01c16160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01c161a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok201311r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01c3b380,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok201311r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01c3b420,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01c3b480,7,&DAT_0149df20,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01863dc0,1,
                   (hkClassMember *)&PTR_s_cylRadius_01c16280,6,&DAT_0149df40,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c163b8 = hkHavok201311r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_01863e00,1,
                   (hkClassMember *)&PTR_s_prepad_01c16380,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpSampledHeightFieldShapeCoarseMinMaxLevelClass,
                   "hkpSampledHeightFieldShapeCoarseMinMaxLevel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMaxData_01c16400,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c3b6f0 = hkHavok201311r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok201311r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01863e40,1,
                   (hkClassMember *)&PTR_s_coarseTreeData_01c3b5a0,0xd,&DAT_0149df60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c3b7c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01c16480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpNamedMeshMaterialClass,
                   "hkpNamedMeshMaterial",(hkClass *)hkHavok201311r1Classes::hkpMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01c164c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_01863e80,1,
                   (hkClassMember *)&PTR_s_vertexA_01c16500,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01c16610 = hkHavok201311r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_01c16638 = hkHavok201311r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01c16560,0xf,&DAT_0149dfa0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c3b970 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_01863ec0,2,
                   (hkClassMember *)&PTR_s_scaling_01c3b8c0,7,&DAT_0149dfe0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01c167c0,4,
                   &DAT_0149e000,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c3ba90 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01c3b9e0,5,
                   &DAT_0149e010,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c3bac0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01863f20,1,
                   (hkClassMember *)&PTR_s_childInfo_01c3bba0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_01863f60,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok201311r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01c16860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01c168c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c3bca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok201311r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_01863fe0,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01c16920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01c3bd00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionFilters_01c3bd60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c16998 = hkHavok201311r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_01864020,1,
                   (hkClassMember *)&PTR_s_disableWelding_01c16960,2,&DAT_0149e028,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c169d0 = hkHavok201311r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_01864060,1,
                   (hkClassMember *)&PTR_s_bvTreeType_01c169c0,1,&DAT_0149e034,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01c3bda0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok201311r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01c16a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok201311r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01c3be40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok201311r1Classes::hkpShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01c16a60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape"
                   ,(hkClass *)hkHavok201311r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01c16aa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01c16b00,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_typeAndFlags_01c16b60,7,
                   &DAT_0149e040,(hkCustomAttributes *)0x0,0,3);
  _DAT_01c16da8 = hkHavok201311r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_01c16c80,0xb,&DAT_0149e060,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01c3be80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c3c050 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeClass,
                   "hkpExtendedMeshShape",(hkClass *)hkHavok201311r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018640a0,
                   4,(hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01c3bf00,0xd,&DAT_0149e0a0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01c3c120,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok201311r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok201311r1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_01c16e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok201311r1Classes::hkpShapePhantomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01c16e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok201311r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CloneConstraintMode_01864140,1,
                   (hkClassMember *)&PTR_s_rigidBodies_01c3c260,7,&DAT_0149e0e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01c3c380,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleBreakableMaterialClass,
                   "hkpSimpleBreakableMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass
                   ,"hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01c16ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c3c4b0 = hkHavok201311r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_01c3c500 = hkHavok201311r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_01864180,5,
                   (hkClassMember *)&PTR_s_owner_01c3c400,0xc,&DAT_0149e100,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01c16f60,4,&DAT_0149e130,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01c3c5e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_factorA_014e26e8_4_01c17000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass,
                   "hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_displacementA_01c17060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c170c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01c17120,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok201311r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok201311r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01c3c680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok201311r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c3c6e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok201311r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01c3c760,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01c17160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c3c7a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01c171d0 = hkHavok201311r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_01864260,1,
                   (hkClassMember *)&PTR_s_responseType_01c171c0,4,&DAT_0149e140,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion"
                   ,(hkClass *)hkHavok201311r1Classes::hkpKeyframedRigidMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
                   "hkpPairCollisionFilterMapPairFilterKeyOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c17260,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPairCollisionFilterClass,
                   "hkpPairCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01c3c8c0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok201311r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok201311r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok201311r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01c3c920,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_018642a0,2,(hkClassMember *)&PTR_s_world_01c3c960,
                   6,&DAT_0149e150,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c3ca70 = hkHavok201311r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_01864300,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c3ca60,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok201311r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpBreakableMultiMaterialInverseMappingDescriptorClass,
                   "hkpBreakableMultiMaterialInverseMappingDescriptor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01c172e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableMultiMaterialInverseMappingClass,
                   "hkpBreakableMultiMaterialInverseMapping",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_descriptors_01c3cc40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableMultiMaterialClass,
                   "hkpBreakableMultiMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_subMaterials_01c3cca0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok201311r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01c17340,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStaticCompoundShapeBreakableMaterialClass,
                   "hkpStaticCompoundShapeBreakableMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok201311r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01c173a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c3cd00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01c3cde0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData"
                   ,(hkClass *)hkHavok201311r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c3cee0,9,&DAT_0149e180,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok201311r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableBodyControllerClass,
                   "hkpBreakableBodyController",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_breakingImpulse_01c17420,1,
                   &DAT_0149e1b4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controller_01c3d060,4,&DAT_0149e1c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableMaterialClass,
                   "hkpBreakableMaterial",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01c3d100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass,
                   "hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01c17460,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01c3d180,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c3d2e8 = hkHavok201311r1Classes::hkpWorldCinfoBroadPhaseTypeEnum;
  _DAT_01c3d310 = hkHavok201311r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01c3d4c8 = hkHavok201311r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01c3d9c8 = hkHavok201311r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_01864340,5,
                   (hkClassMember *)&PTR_s_gravity_01c3d260,0x36,&DAT_0149e1e0,
                   (hkCustomAttributes *)0x0,0,0x12);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c17500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c17580,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01c3dae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok201311r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01864420,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01c3db40,0x16,&DAT_0149e340,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableShapeClass,"hkpBreakableShape",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_physicsShape_01c3dec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok201311r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01c3df20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpListShapeBreakableMaterialClass,
                   "hkpListShapeBreakableMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01c3df60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c3dfe0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintCollisionFilterClass,
                   "hkpConstraintCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpPairCollisionFilterClass,0,(hkClass **)0x0,
                   1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpExtendedMeshShapeBreakableMaterialClass,
                   "hkpExtendedMeshShapeBreakableMaterial",
                   (hkClass *)hkHavok201311r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01c3e100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",
                   (hkClass *)hkHavok201311r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintInstance_01c3e160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",
                   (hkClass *)hkHavok201311r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok201311r1Classes::hkpShapePhantomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01c17620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBvCompressedMeshShapeTreeDataRunClass,
                   "hkpBvCompressedMeshShapeTreeDataRun",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBvCompressedMeshShapeTreeClass,
                   "hkpBvCompressedMeshShapeTree",
                   (hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01c17680,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeKeyTableBlockClass,
                   "hkpShapeKeyTableBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_slots_01c3e1a0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpShapeKeyTableClass,"hkpShapeKeyTable",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_lists_01c3e200,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01c177a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c3e298 = hkHavok201311r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBvCompressedMeshShapeClass,
                   "hkpBvCompressedMeshShape",(hkClass *)hkHavok201311r1Classes::hkpBvTreeShapeClass
                   ,0,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_PerPrimitiveDataMode_01864460,3,
                   (hkClassMember *)&PTR_s_convexRadius_01c3e260,8,&DAT_0149e3a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01c17820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01c17880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c3e400 = hkHavok201311r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_018644e0,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01c3e3a0,3,&DAT_0149e3d0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStaticCompoundShapeInstanceClass,
                   "hkpStaticCompoundShapeInstance",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c3e420,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpStaticCompoundShapeClass,
                   "hkpStaticCompoundShape",(hkClass *)hkHavok201311r1Classes::hkpBvTreeShapeClass,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_Config_014910fd_0xe_01864520,1,
                   (hkClassMember *)&PTR_s_numBitsForChildShapeKey_01c3e500,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedint",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01c178c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,
                   "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRun"
                   ,(hkClass *)hkHavok201311r1Classes::hkcdStaticMeshTreeBaseClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_TriangleMaterial_01864560,1,
                   (hkClassMember *)&PTR_s_packedVertices_01c3e620,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok201311r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01c17940,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCharacterRigidBodyCinfoClass,
                   "hkpCharacterRigidBodyCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilterInfo_01c3e6a0,0x10,&DAT_0149e3e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMouseSpringActionClass,
                   "hkpMouseSpringAction",(hkClass *)hkHavok201311r1Classes::hkpUnaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionInRbLocal_01c179e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok201311r1Classes::hkpBinaryActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01c17b20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01c3e920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01c3e980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01c3ea00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01c3ea80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_noGroupCollisionEnabled_01c17ba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCharacterControllerCinfoClass,
                   "hkpCharacterControllerCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass
                   ,"hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01c3eac0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01c3eb20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01c3eb60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01c17c00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok201311r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01c17c40,8,&DAT_0149e440,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok201311r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01c17d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok201311r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_01c17e20,6,
                   &DAT_0149e480,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01c3ebc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01c3ec40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodyBindings_01c3eca0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01c3ed60 = hkHavok201311r1Classes::hkpTriggerVolumeOperationEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTriggerVolumeEventInfoClass,
                   "hkpTriggerVolumeEventInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_sortValue_01c3ed00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTriggerVolumeClass,"hkpTriggerVolume",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,3,
                   (hkClassEnum *)&PTR_s_EventType_0147b634_6_018645a0,2,
                   (hkClassMember *)&PTR_s_overlappingBodies_01c3ed80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok201311r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_01c17f20,7,
                   &DAT_0149e4a0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01c180a0 = hkHavok201311r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01864600,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01c18040,4,&DAT_01864660,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01c3ee20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01c3ee60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok201311r1Classes::hkpSerializedTrack1nInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectorIndex_01c180e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01c3ef98 = hkHavok201311r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01864680,1,
                   (hkClassMember *)&PTR_s_bodyA_01c3eec0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok201311r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01c18140,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok201311r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01c3f100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",
                   (hkClass *)hkHavok201311r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01c3f140,0x13,&DAT_0149e4e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok201311r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_01c181e0,8,
                   &DAT_0149e560,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok201311r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01c18320,1,
                   &DAT_0149e5c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok201311r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01c3f440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01c18360,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleSuspensionClass,
                   "hkpVehicleSuspension",(hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelParams_01c3f480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleVelocityDamperClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_normalSpinDamping_01c183e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01c18460,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01c3f4c0,0x13,&DAT_0149e5e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01c18600,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01c18720,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok201311r1Classes::hkpVehicleBrakeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01c3f7c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01c187a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01c18820,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01c3f820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01c188a0
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01c18940,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01c189e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpMultithreadedVehicleManagerClass,
                   "hkpMultithreadedVehicleManager",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_01c18a20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01c18a60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201311r1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_01c3f860,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01c3f900,
                   5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_01c3f9e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WheelCollideType_018646c0,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_01c18b40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01c18ba0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01c3fa20,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01c18d40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01c3faa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01c3fb20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01c3fba0,0x12,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok201311r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01c3fe80,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok201311r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201311r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok201311r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok201311r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_01986fc0,6,"hk_2013.1.1-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok201311r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


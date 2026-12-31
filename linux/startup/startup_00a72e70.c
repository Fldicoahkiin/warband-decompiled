// _INIT_229  Linux 0xa72e70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_229(void)

{
  float local_3c [3];
  
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPhysicsShapeVolumeClass,
                   "hkaiPhysicsShapeVolume",(hkClass *)hkHavok201131r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dispatcher_01aed420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01aed4d0 = hkHavok201131r1Classes::hkaiRigidBodySilhouetteGeneratorDetailLevelEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiRigidBodySilhouetteGeneratorClass,
                   "hkaiRigidBodySilhouetteGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_DetailLevel_014885d8_0xa_018153c0,1,
                   (hkClassMember *)&PTR_s_detailLevel_01aed4c0,5,&DAT_0147f460,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiMoppNavMeshQueryMediatorClass,
                   "hkaiMoppNavMeshQueryMediator",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01aed5a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ad7eb8 = hkHavok201131r1Classes::hkaiNavVolumeGenerationSettingsMaterialFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkaiNavVolumeGenerationSettingsMaterialConstructionInfoClass,
                   "hkaiNavVolumeGenerationSettingsMaterialConstructionInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01ad7e80,3,&DAT_0147f490,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavVolumeGenerationSettingsChunkSettingsClass,
                   "hkaiNavVolumeGenerationSettingsChunkSettings",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxChunkSizeX_01ad7f00,3,
                   &DAT_0147f4b0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavVolumeGenerationSettingsMergingSettingsClass,
                   "hkaiNavVolumeGenerationSettingsMergingSettings",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeWeight_01ad7f80,9,
                   &DAT_0147f4e0,(hkCustomAttributes *)0x0,0,3);
  _DAT_01aed798 =
       hkHavok201131r1Classes::hkaiNavVolumeGenerationSettingsCellWidthToResolutionRoundingEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeGenerationSettingsClass,
                   "hkaiNavVolumeGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialFlagsBits_01815400,2,
                   (hkClassMember *)&PTR_s_volumeAabb_01aed620,0x18,&DAT_0147f540,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshSimplificationUtilsSettingsClass,
                   "hkaiNavMeshSimplificationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBorderSimplifyArea_01ad8100,0x15,
                   &DAT_0147f5e0,(hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStaticTreeClass,"hkaiStaticTree",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01aed9e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiEdgeGeometryEdgeClass,
                   "hkaiEdgeGeometryEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01ad8460,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiEdgeGeometryFaceClass,
                   "hkaiEdgeGeometryFace",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01ad8500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiEdgeGeometryClass,"hkaiEdgeGeometry",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edges_01aeda40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ad8598 = hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialConstructionPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialConstructionPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01ad8560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingParametersClass,
                   "hkaiNavMeshGenerationSettingsEdgeMatchingParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxStepHeight_01ad85c0,0xc,&DAT_0147f680,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsOverrideSettingsClass,
                   "hkaiNavMeshGenerationSettingsOverrideSettings",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_volume_01425a3a_9_01aedae0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsRegionPruningSettingsClass,
                   "hkaiNavMeshGenerationSettingsRegionPruningSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRegionArea_01ad87a0,4,&DAT_0147f6e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsWallClimbingSettingsClass,
                   "hkaiNavMeshGenerationSettingsWallClimbingSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_excludeWalkableFaces_01ad8840,1,&DAT_0147f6fc,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aeddb0 = hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingMetricEnum;
  _DAT_01aedef0 = hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  _DAT_01aedfb8 = hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsCharacterWidthUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshGenerationSettingsClass,
                   "hkaiNavMeshGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructionFlagsBits_01815460,3,
                   (hkClassMember *)&PTR_s_maxHorizontalRange_01aedbc0,0x21,&DAT_0147f700,
                   (hkCustomAttributes *)0x0,0,0x15);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDynamicTreeClass,"hkaiDynamicTree",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01aee100,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAvoidancePairPropertiesPairDataClass,
                   "hkaiAvoidancePairPropertiesPairData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01ad8880,3,
                   &DAT_0147f7b0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAvoidancePairPropertiesClass,
                   "hkaiAvoidancePairProperties",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_avoidancePairDataMap_01aee160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAvoidanceSolverMovementPropertiesClass,
                   "hkaiAvoidanceSolverMovementProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minVelocity_01ad8900,8,&DAT_0147f7e0
                   ,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAvoidanceSolverAvoidancePropertiesClass,
                   "hkaiAvoidanceSolverAvoidanceProperties",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_movementProperties_01aee1a0,7,
                   &DAT_0147f820,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiLocalSteeringInputClass,
                   "hkaiLocalSteeringInput",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_currentPosition_01ad8a40,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeCellClass,"hkaiNavVolumeCell",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01ad8ca0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ad8d90 = hkHavok201131r1Classes::hkaiNavVolumeCellEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeEdgeClass,"hkaiNavVolumeEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01ad8d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeExternalEdgeInfoClass,
                   "hkaiNavVolumeExternalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeIndex_01ad8de0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeClass,"hkaiNavVolume",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Constants_01447fef_7_018154e0,2,
                   (hkClassMember *)&PTR_s_cells_01aee2c0,10,&DAT_0147f860,(hkCustomAttributes *)0x0
                   ,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeGenerationSnapshotClass,
                   "hkaiNavVolumeGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01aee460,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ad8e70 = hkHavok201131r1Classes::hkaiNavVolumeCostModifierCostModifierTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeCostModifierClass,
                   "hkaiNavVolumeCostModifier",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CostModifierType_01815540,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ad8e60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshCutterSavedConnectivityClass,
                   "hkaiNavMeshCutterSavedConnectivity",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01aee4c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshCutterMeshInfoClass,
                   "hkaiNavMeshCutterMeshInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_originalNumFaces_01ad8ea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aee678 = hkHavok201131r1Classes::hkaiNavMeshCutterClearanceResetMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshCutterClass,"hkaiNavMeshCutter",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ClearanceResetMethod_018155a0,1,
                   (hkClassMember *)&PTR_s_meshInfos_01aee500,10,&DAT_0147f8a0,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgeUtilsObbClass,
                   "hkaiUserEdgeUtilsObb",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01ad8f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aee7a0 = hkHavok201131r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgeUtilsUserEdgeSetupClass,
                   "hkaiUserEdgeUtilsUserEdgeSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aee6a0,8,&DAT_0147f8e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ad9168 = hkHavok201131r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgeUtilsUserEdgePairClass,
                   "hkaiUserEdgeUtilsUserEdgePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01ad8fa0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgeUtilsClass,"hkaiUserEdgeUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeDirection_018155e0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgeSetupArrayClass,
                   "hkaiUserEdgeSetupArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeSetups_01aee7e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiUserEdgePairArrayClass,
                   "hkaiUserEdgePairArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgePairs_01aee820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshFaceClass,"hkaiNavMeshFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startEdgeIndex_01ad9180,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  _DAT_01ad9378 = hkHavok201131r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshEdgeClass,"hkaiNavMeshEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01ad92a0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshClass,"hkaiNavMesh",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_01815640,4,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01aee860,10,&DAT_0147f920,
                   (hkCustomAttributes *)0x0,0,0xc);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDynamicNavVolumeMediatorClass,
                   "hkaiDynamicNavVolumeMediator",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collection_014262e7_6_01aeea00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumeMediatorClass,
                   "hkaiNavVolumeMediator",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumePathSearchParametersClass,
                   "hkaiNavVolumePathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MemoryDefaultsSingleThreaded_018156e0,2,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01ad9440,6,&DAT_0147f960,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiConvexSilhouetteSetClass,
                   "hkaiConvexSilhouetteSet",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_vertexPool_01ad9540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ad9600 = hkHavok201131r1Classes::hkaiAstarOutputParametersSearchStatusEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAstarOutputParametersClass,
                   "hkaiAstarOutputParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SearchStatus_01815740,1,
                   (hkClassMember *)&PTR_s_numIterations_01ad95a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aeea70 = hkHavok201131r1Classes::hkaiSilhouetteMergerMergeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteMergerClass,
                   "hkaiSilhouetteMerger",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MergeType_01815780,1,
                   (hkClassMember *)&PTR_s_mergeType_01aeea60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSimpleSilhouetteMergerClass,
                   "hkaiSimpleSilhouetteMerger",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiConvexHullSilhouetteMergerClass,
                   "hkaiConvexHullSilhouetteMerger",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathFollowingPropertiesClass,
                   "hkaiPathFollowingProperties",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_repathDistance_01ad9620,4,
                   &DAT_0147f980,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteReferenceFrameClass,
                   "hkaiSilhouetteReferenceFrame",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01ad96c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01aeed78 = hkHavok201131r1Classes::hkaiCharacterAvoidanceEnabledMaskBitsEnum;
  _DAT_01aeedc8 = hkHavok201131r1Classes::hkaiCharacterStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiCharacterClass,"hkaiCharacter",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_State_01470a75_0xc_018157c0,3,
                   (hkClassMember *)&PTR_s_userData_01aeeac0,0x15,&DAT_0147f9a0,
                   (hkCustomAttributes *)0x0,0,0x17);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteGenerationParametersClass,
                   "hkaiSilhouetteGenerationParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_extraExpansion_01aeee20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiVolumePathfindingUtilFindPathInputClass,
                   "hkaiVolumePathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01aeef00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiVolumePathfindingUtilFindPathOutputClass,
                   "hkaiVolumePathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedCells_01aef080,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiVolumePathfindingUtilClass,
                   "hkaiVolumePathfindingUtil",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01aef188 = hkHavok201131r1Classes::hkaiPointCloudSilhouetteGeneratorPointCloudFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPointCloudSilhouetteGeneratorClass,
                   "hkaiPointCloudSilhouetteGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_PointCloudFlagBits_01815840,1,
                   (hkClassMember *)&PTR_s_localAabb_01aef100,6,&DAT_0147fa20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDefaultNavVolumeCostModifierClass,
                   "hkaiDefaultNavVolumeCostModifier",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavVolumeCostModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_cellMaskLookupTable_01ad9740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiGraphPathSearchParametersClass,
                   "hkaiGraphPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MemoryDefaultsSingleThreaded_01815880,2,
                   (hkClassMember *)&PTR_s_maxOpenSetSizeBytes_01ad97a0,2,&DAT_0147fa40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiOverlapManagerSectionGeneratorDataClass,
                   "hkaiOverlapManagerSectionGeneratorData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_context_01aef200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiOverlapManagerSectionClass,
                   "hkaiOverlapManagerSection",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_generatorDataMap_01aef260,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiOverlapManagerClass,"hkaiOverlapManager",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_UpdateFlags_018158e0,1,
                   (hkClassMember *)&PTR_s_faceExtrusion_01aef300,7,&DAT_0147fa60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStreamingCollectionInstanceInfoClass,
                   "hkaiStreamingCollectionInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instancePtr_01aef420,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStreamingCollectionClass,
                   "hkaiStreamingCollection",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isTemporary_01aef520,3,&DAT_0147fa80
                   ,(hkCustomAttributes *)0x0,0,2);
  _DAT_01ad9810 = hkHavok201131r1Classes::hkaiNavMeshCostModifierCostModifierTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshCostModifierClass,
                   "hkaiNavMeshCostModifier",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CostModifierType_01815920,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ad9800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteGeneratorSectionContextClass,
                   "hkaiSilhouetteGeneratorSectionContext",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastRelativeTransform_01aef5a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ad98f0 = hkHavok201131r1Classes::hkaiPathPathPointBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathPathPointClass,"hkaiPathPathPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01ad9840,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01aef678 = hkHavok201131r1Classes::hkaiPathReferenceFrameEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathClass,"hkaiPath",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PathPointBits_01815980,2,
                   (hkClassMember *)&PTR_s_points_01422eb1_0xd_01aef640,2,&DAT_0147fa8c,
                   (hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathfindingUtilFindPathInputClass,
                   "hkaiPathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01aef6a0,0xd,
                   &DAT_0147faa0,(hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathfindingUtilFindPathOutputClass,
                   "hkaiPathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedEdges_01aef8c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathfindingUtilFindGraphPathInputClass,
                   "hkaiPathfindingUtilFindGraphPathInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startNodeKey_01aef940,6,
                   &DAT_0147fae0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPathfindingUtilClass,"hkaiPathfindingUtil"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NearestFeatureType_018159e0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshPathRequestInfoClass,
                   "hkaiNavMeshPathRequestInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01aefa40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavVolumePathRequestInfoClass,
                   "hkaiNavVolumePathRequestInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01aefb20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aefc38 =
       hkHavok201131r1Classes::hkaiWorldCharacterStepCallbackContextCharacterCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiWorldCharacterStepCallbackContextClass,
                   "hkaiWorldCharacterStepCallbackContext",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CharacterCallbackType_01815a20,1,
                   (hkClassMember *)&PTR_s_world_01aefc00,4,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiWorldClass,"hkaiWorld",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StepThreading_01815a60,2,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01aefca0,0x1d,&DAT_0147fb00,
                   (hkCustomAttributes *)0x0,0,0x1c);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiReferenceFrameAndExtrusionClass,
                   "hkaiReferenceFrameAndExtrusion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01ad9920,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStreamingManagerSectionInfoClass,
                   "hkaiStreamingManagerSectionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_uid_014ac5d1_0xf_01af0140,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStreamingManagerClass,
                   "hkaiStreamingManager",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sections_01af0220,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiPlaneVolumeClass,"hkaiPlaneVolume",
                   (hkClass *)hkHavok201131r1Classes::hkaiVolumeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planes_01af0260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshInstanceClass,"hkaiNavMeshInstance"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DebugValues_01815ac0,2,
                   (hkClassMember *)&PTR_s_originalFaces_01af02c0,0x12,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDirectedGraphExplicitCostNodeClass,
                   "hkaiDirectedGraphExplicitCostNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeStartIndex_01ad99a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ad9a38 = hkHavok201131r1Classes::hkaiDirectedGraphExplicitCostEdgeBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDirectedGraphExplicitCostEdgeClass,
                   "hkaiDirectedGraphExplicitCostEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cost_01428728_0x11_01ad9a00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiDirectedGraphExplicitCostExternalEdgeInfoClass,
                   "hkaiDirectedGraphExplicitCostExternalEdgeInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeIndex_01ad9a80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDirectedGraphExplicitCostClass,
                   "hkaiDirectedGraphExplicitCost",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeBits_01815b20,1,
                   (hkClassMember *)&PTR_s_positions_01af05a0,7,&DAT_0147fb80,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiStaticTreeNavMeshQueryMediatorClass,
                   "hkaiStaticTreeNavMeshQueryMediator",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01af06c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiReferenceFrameClass,"hkaiReferenceFrame",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01ad9b00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiMaterialPainterClass,"hkaiMaterialPainter"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_material_0141b19a_8_01af0720,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshQueryMediatorClass,
                   "hkaiNavMeshQueryMediator",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAabbTreeNavVolumeMediatorClass,
                   "hkaiAabbTreeNavVolumeMediator",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_navVolume_01af0780,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiVolumeClass,"hkaiVolume",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDynamicNavMeshQueryMediatorClass,
                   "hkaiDynamicNavMeshQueryMediator",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collection_014262e7_6_01af07e0,4,&DAT_0147fba0,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01af08e0 = hkHavok201131r1Classes::hkaiSilhouetteGeneratorGeneratorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteGeneratorClass,
                   "hkaiSilhouetteGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeneratorType_01815b60,2,
                   (hkClassMember *)&PTR_s_userData_01af0880,7,&DAT_0147fbc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshGenerationSnapshotClass,
                   "hkaiNavMeshGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01af09a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiAgentTraversalInfoClass,
                   "hkaiAgentTraversalInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_diameter_01ad9b80,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiDefaultNavMeshCostModifierClass,
                   "hkaiDefaultNavMeshCostModifier",
                   (hkClass *)hkHavok201131r1Classes::hkaiNavMeshCostModifierClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeMaskLookupTable_01ad9be0,2,
                   &DAT_0147fbe0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ad9cc8 = hkHavok201131r1Classes::hkaiNavMeshPathSearchParametersOutputPathFlagsEnum;
  _DAT_01ad9cf0 = hkHavok201131r1Classes::hkaiNavMeshPathSearchParametersLineOfSightFlagsEnum;
  _DAT_01ad9d40 =
       hkHavok201131r1Classes::hkaiNavMeshPathSearchParametersUserEdgeTraversalTestTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiNavMeshPathSearchParametersClass,
                   "hkaiNavMeshPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OutputPathFlags_01815bc0,5,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01ad9c40,0xe,&DAT_0147fc00,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiInvertedAabbVolumeClass,
                   "hkaiInvertedAabbVolume",(hkClass *)hkHavok201131r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01af0a00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ad9e90 = hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventReplayEventTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,
                   "hkaiSilhouetteRecorderReplayEvent",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplayEventType_01815ca0,1,
                   (hkClassMember *)&PTR_s_eventType_01ad9e80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderWorldConnectedEventClass
                   ,"hkaiSilhouetteRecorderWorldConnectedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01af0a60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderInstanceLoadedEventClass
                   ,"hkaiSilhouetteRecorderInstanceLoadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01af0ac0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af0b50 = hkHavok201131r1Classes::hkaiWorldStepThreadingEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiSilhouetteRecorderSilhouettesSteppedEventClass,
                   "hkaiSilhouetteRecorderSilhouettesSteppedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stepThreading_01af0b40,4,&DAT_0147fc50,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaiSilhouetteRecorderInstanceUnloadedEventClass,
                   "hkaiSilhouetteRecorderInstanceUnloadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01ad9ec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderVolumeLoadedEventClass,
                   "hkaiSilhouetteRecorderVolumeLoadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01af0be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderVolumeUnloadedEventClass
                   ,"hkaiSilhouetteRecorderVolumeUnloadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01ad9f00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderGraphLoadedEventClass,
                   "hkaiSilhouetteRecorderGraphLoadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graph_01af0c40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderGraphUnloadedEventClass,
                   "hkaiSilhouetteRecorderGraphUnloadedEvent",
                   (hkClass *)hkHavok201131r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01ad9f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_01815ce0,1,
                   (hkClassMember *)&PTR_s_mapping_01af0c80,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok201131r1Classes::hkaAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01ad9f80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af0cd0 = hkHavok201131r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_01815d20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01af0cc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01ada020,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01af0dc0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkaPredictiveCompressedAnimationTrackCompressionParamsClass,
                   "hkaPredictiveCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_staticTranslationTolerance_01ada060,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaPredictiveCompressedAnimationClass,
                   "hkaPredictiveCompressedAnimation",
                   (hkClass *)hkHavok201131r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StorageClass_01815d60,3,
                   (hkClassMember *)&PTR_s_compressedData_01ada1a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeletons_01af0ec0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_01af0fa0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01ada4b0 =
       hkHavok201131r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_01ada4d8 =
       hkHavok201131r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01ada500 =
       hkHavok201131r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01ada528 =
       hkHavok201131r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_01815de0,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_01ada360,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_01ada540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",
                   (hkClass *)hkHavok201131r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numFrames_01ada5a0,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ada7c0,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_01af1080,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_01af10c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01af1120,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01adaa00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af12f0 = hkHavok201131r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_01815e40,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01af1240,5,&DAT_0147fc70,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok201131r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01adaa60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01adaac0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_01af1320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkaQuantizedAnimationTrackCompressionParamsClass,
                   "hkaQuantizedAnimationTrackCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationTolerance_01adab20,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaQuantizedAnimationClass,
                   "hkaQuantizedAnimation",(hkClass *)hkHavok201131r1Classes::hkaAnimationClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01adabc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_01adac40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01adac80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01adad00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af14a8 = hkHavok201131r1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_01815e80,1,
                   (hkClassMember *)&PTR_s_skeletonA_01af1380,8,&DAT_0147fca0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01af14c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01adae00,0xc,
                   &DAT_0147fcc0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01af15e8 = hkHavok201131r1Classes::hkbDockingGeneratorBlendTypeEnum;
  _DAT_01af1610 = hkHavok201131r1Classes::hkbDockingGeneratorDockingFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDockingGeneratorClass,"hkbDockingGenerator"
                   ,(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendType_01815ec0,2,
                   (hkClassMember *)&PTR_s_dockingBone_01af1560,0xc,&DAT_0147fd20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_01af1740,3,
                   &DAT_0147fd5c,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorGraphDataClass,
                   "hkbBehaviorGraphData",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeDefaults_01af17c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload"
                   ,(hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01adafe0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01adb020,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01adb060,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNamedEventPayloadClass,
                   "hkbNamedEventPayload",(hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01adb0a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01adb0e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01adb120,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01adb160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList"
                   ,(hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_01af18e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01af1920,5,&DAT_0147fd70,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_01af1a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbClipGeneratorEchoClass,
                   "hkbClipGeneratorEcho",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetLocalTime_01adb1a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af1bb8 = hkHavok201131r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_01815f20,2,
                   (hkClassMember *)&PTR_s_animationName_01af1a40,0x19,&DAT_0147fda0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok201131r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_01815f80,3,
                   (hkClassMember *)&PTR_s_transitionGenerator_01af1e40,0x11,&DAT_0147fe20,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01adb220,0xd,&DAT_0147fe80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01adb440,10,&DAT_0147ff20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01adb5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableBoundsClass,"hkbVariableBounds",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01af2100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01adb620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_01816000,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_01adb680,4,
                   &DAT_0147ff80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_01af2160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01af21c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_01af2360,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01af23e0,2,&DAT_0147ffb4,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok201131r1Classes::hkbSequencedDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01af2440,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01adb720,2,
                   &DAT_0147ffbc,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok201131r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01af2480,2,
                   &DAT_0147ffc4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01adb780,2,
                   &DAT_0147ffd0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok201131r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01af24e0,2,
                   &DAT_0147ffd8,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01adb7e0,2,
                   &DAT_0147ffe4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok201131r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01af2540,2,
                   &DAT_0147ffec,(hkCustomAttributes *)0x0,0,0);
  _DAT_01adba08 = hkHavok201131r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_01816040,1,
                   (hkClassMember *)&PTR_s_worldFromModelRotation_01adb840,0x12,&DAT_01480000,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mirrorAxis_01adbb20,2,&DAT_01480080,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_01af25a0,0xf,
                   &DAT_014800a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingBone0_01adbb80,4,
                   &DAT_014800f0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbWorldEnumsClass,"hkbWorldEnums",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SimulationState_01816080
                   ,2,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateChooserClass,"hkbStateChooser",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_01af2800,7,&DAT_01480120,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_01af2920,2,&DAT_01480140,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkControlsModifierLegClass,
                   "hkbFootIkControlsModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01af2980,5,
                   &DAT_01480150,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01af2a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbModifierGeneratorClass,
                   "hkbModifierGenerator",(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01af2ac0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01af2b20,10
                   ,&DAT_01480180,(hkCustomAttributes *)0x0,0,1);
  _DAT_01af2d20 = hkHavok201131r1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_018160e0,
                   1,(hkClassMember *)&PTR_s_upperBound_01af2cc0,3,&DAT_014801c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventData_01af2d40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_01af2d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01af2e20,4,&DAT_014801d0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af30d8 = hkHavok201131r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_01816120,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01af2ec0,0x13,&DAT_01480200,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMoveBoneAttachmentModifierClass,
                   "hkbMoveBoneAttachmentModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01adbc20,
                   3,&DAT_01480270,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok201131r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_01adbca0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetWS_01adbce0,0x14,&DAT_01480280
                   ,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_01adc000,4,&DAT_01480360,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGetWorldFromModelModifierClass,
                   "hkbGetWorldFromModelModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01adc0a0,2,
                   &DAT_014803a0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01adc110 = hkHavok201131r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventInfoClass,"hkbEventInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01816160,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01adc100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbScriptGeneratorClass,"hkbScriptGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01af31c0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_01adc140,2,&DAT_014803c8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_handleOut_01af33a0,4,&DAT_014803e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_01af3440,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01adc1a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af3518 = hkHavok201131r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_018161a0,1,
                   (hkClassMember *)&PTR_DAT_01af34e0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok201131r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorSyncInfo_01af3540,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01adc328 = hkHavok201131r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_018161e0,2,
                   (hkClassMember *)&PTR_s_memberPath_01adc200,0xb,&DAT_01480400,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01af36c0,3,&DAT_01480430,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01adc4e8 = hkHavok201131r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01816240,1,
                   (hkClassMember *)&PTR_s_blendInTime_01adc3c0,8,&DAT_01480440,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01af3740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01adc500,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_retargetingSkeletonMappers_01af3780,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01af3920,4,&DAT_01480470,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventBaseClass,"hkbEventBase",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_01816280,
                   1,(hkClassMember *)&PTR_s_id_0141d9ae_9_01af39c0,2,&DAT_01480484,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventClass,"hkbEvent",
                   (hkClass *)hkHavok201131r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sender_01adc5a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok201131r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNodeInternalStateInfoClass,
                   "hkbNodeInternalStateInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01af3a20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorGraphInternalStateClass,
                   "hkbBehaviorGraphInternalState",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeInternalStateInfos_01af3b20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkModifierLegClass,
                   "hkbFootIkModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01af3b80,0x11,&DAT_014804a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01adc5e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01af4080 = hkHavok201131r1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_018162c0,1,(hkClassMember *)&PTR_s_gains_01af3e40
                   ,0x13,&DAT_01480560,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01adc640,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af42b8 = hkHavok201131r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_01816300,2,
                   (hkClassMember *)&PTR_s_triggerInterval_01af4140,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineTransitionInfoReferenceClass,
                   "hkbStateMachineTransitionInfoReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromStateIndex_01adc6e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionEffect_01af42e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfoReference_01af4400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_01af4480,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineEventPropertyArrayClass,
                   "hkbStateMachineEventPropertyArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01af4500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_01af4540
                   ,10,&DAT_014805e0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_01adc760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineDelayedTransitionInfoClass,
                   "hkbStateMachineDelayedTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delayedTransition_01af46e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01af4948 = hkHavok201131r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_01af4970 = hkHavok201131r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_01816360,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01af4780,0x1c,
                   &DAT_01480620,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01adc7c0,2,
                   &DAT_014806a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAttributeModifierClass,
                   "hkbAttributeModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_assignments_01af4be0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMessageLogClass,"hkbMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_01adc820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBlenderGeneratorChildInternalStateClass,
                   "hkbBlenderGeneratorChildInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isActive_01adc880,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator"
                   ,(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_018163c0,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01af4c20,0x10,&DAT_014806c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01adc8e0,
                   4,&DAT_01480710,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_01adc980,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_01af4ea0,4,
                   &DAT_01480730,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01adc9c0,8,&DAT_01480760,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_01af4f40,0x14,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok201131r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_01adcb00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01816400,3,
                   (hkClassMember *)&PTR_s_userData_01adcb60,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  _DAT_01af5298 = hkHavok201131r1Classes::hkbJigglerModifierJiggleCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_JiggleCoordinates_01816480,1,
                   (hkClassMember *)&PTR_s_jigglerGroups_01af5260,6,&DAT_014807a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_01adcc60,4,
                   &DAT_014807c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01af5360,3,&DAT_014807d0
                   ,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGeneratorSyncInfoSyncPointClass,
                   "hkbGeneratorSyncInfoSyncPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01adcd00,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGeneratorSyncInfoClass,
                   "hkbGeneratorSyncInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_syncPoints_01af53e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReferencedGeneratorSyncInfoClass,
                   "hkbReferencedGeneratorSyncInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01af5520,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01adcd60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDefaultMessageLogClass,
                   "hkbDefaultMessageLog",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af5570 = hkHavok201131r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_018164c0,1,
                   (hkClassMember *)&PTR_s_variableMode_01af5560,0x21,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbProjectStringDataClass,
                   "hkbProjectStringData",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationFilenames_01adcda0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_01af5aa0,0xc,&DAT_014807e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01adcf50 = hkHavok201131r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_01adcf78 = hkHavok201131r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01816500,2,
                   (hkClassMember *)&PTR_DAT_01adcf40,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01af5c80,5,&DAT_01480820
                   ,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetWorldFromModelModifierClass,
                   "hkbSetWorldFromModelModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translation_01adcfa0,4,&DAT_01480840
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af5dc0 = hkHavok201131r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldUpWS_01af5d60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01add0c8 = hkHavok201131r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01816560,1,
                   (hkClassMember *)&PTR_s_expression_01add040,6,&DAT_01480880,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressionsData_01af5de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkbEvaluateExpressionModifierInternalExpressionDataClass,
                   "hkbEvaluateExpressionModifierInternalExpressionData",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_raisedEvent_01add140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressions_01af5e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_01add1a0,1,&DAT_0148089c,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01af5ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_closeToGroundEvent_01af5ee0,7,
                   &DAT_014808a0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01af6100 = hkHavok201131r1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_018165a0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01af6000,0xc,&DAT_014808e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok201131r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_01add1e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkDriverInfoHandClass,
                   "hkbHandIkDriverInfoHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_elbowAxisLS_01add220,0xe,&DAT_01480940,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01af6218 = hkHavok201131r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkDriverInfoClass,"hkbHandIkDriverInfo"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01af61e0,2,&DAT_014809c8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkControlDataClass,
                   "hkbFootIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01af6240,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01add460,9,
                   &DAT_014809e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01add5e0,3,&DAT_01480a80
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01add660,7,&DAT_01480ac0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01add7b8 = hkHavok201131r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_01add7e0 = hkHavok201131r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_018165e0,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01add780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01af6280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01add810 = hkHavok201131r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_01add838 = hkHavok201131r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect"
                   ,(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_01816640,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_01add800,3,&DAT_01480b40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01add880,5,&DAT_01480b60,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01add9e8 = hkHavok201131r1Classes::hkbWorldFromModelModeDataWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbWorldFromModelModeDataClass,
                   "hkbWorldFromModelModeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_018166a0,1,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_01add960,4,&DAT_01480b90,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af64a0 = hkHavok201131r1Classes::hkbHandIkControlDataHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkControlDataClass,
                   "hkbHandIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HandleChangeMode_018166e0,1,
                   (hkClassMember *)&PTR_s_targetPosition_01af6300,0xc,&DAT_01480bc0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_01adda00,2,&DAT_01480c30,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointIn_01adda60,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkDriverInfoLegClass,
                   "hkbFootIkDriverInfoLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_kneeAxisLS_01addc20,0xb,&DAT_01480c60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFootIkDriverInfoClass,"hkbFootIkDriverInfo"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01af64e0,0xc,&DAT_01480ce0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterControllerModifierControlDataClass
                   ,"hkbCharacterControllerModifierControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_verticalGain_01addde0,4,
                   &DAT_01480d30,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af6720 =
       hkHavok201131r1Classes::hkbCharacterControllerModifierInitialVelocityCoordinatesEnum;
  _DAT_01af6748 = hkHavok201131r1Classes::hkbCharacterControllerModifierMotionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterControllerModifierClass,
                   "hkbCharacterControllerModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InitialVelocityCoordinates_01816720,2,
                   (hkClassMember *)&PTR_s_controlData_01af66c0,10,&DAT_01480d60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01af6860,3,&DAT_01480d9c
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01af68e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01addf30 = hkHavok201131r1Classes::hkbTwistModifierSetAngleMethodEnum;
  _DAT_01addf58 = hkHavok201131r1Classes::hkbTwistModifierRotationAxisCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_01816780,2,
                   (hkClassMember *)&PTR_s_axisOfRotation_01adde80,9,&DAT_01480dc0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01ade000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ade0a0 = hkHavok201131r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_01ade0c8 = hkHavok201131r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_01ade0f0 = hkHavok201131r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok201131r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_018167e0,2,
                   (hkClassMember *)&PTR_s_duration_01ade040,0x15,&DAT_01480e00,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundNormal_01ade3a0,9,
                   &DAT_01480e60,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01ade520,0xe,&DAT_01480ea0,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01af6958 = hkHavok201131r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01af6920,3,&DAT_01480f30,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkbCharacterStringDataFileNameMeshNamePairClass,
                   "hkbCharacterStringDataFileNameMeshNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileName_01ade760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinNames_01af69a0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterDataCharacterControllerInfoClass,
                   "hkbCharacterDataCharacterControllerInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_capsuleHeight_01af6c20,4,
                   &DAT_01480f40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterControllerInfo_01af6cc0,
                   0x10,&DAT_01480f60,(hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCameraShakeEventPayloadClass,
                   "hkbCameraShakeEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_amplitude_01ade7c0,2,&DAT_01480fb0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok201131r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_01ade820,4,&DAT_01480fc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReachModifierHandClass,
                   "hkbReachModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_01ade8c0,5,&DAT_01480fe0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af7068 = hkHavok201131r1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_01816840,1,(hkClassMember *)&PTR_s_hands_01af6f40
                   ,0xc,&DAT_01481020,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_01ade9a0,2,
                   &DAT_01481068,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_01816880,1,
                   (hkClassMember *)&PTR_s_leftHand_01af7120,0x13,&DAT_01481080,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_overrideCharacterDataFilename_01adea00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01af7420,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01adec00 = hkHavok201131r1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_018168c0,1,
                   (hkClassMember *)&PTR_s_variableName_01adeb00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01af7500,0x19,
                   &DAT_01481100,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_01af7900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_01adec80,4,
                   &DAT_01481180,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbClientCharacterStateClass,
                   "hkbClientCharacterState",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformableSkinIds_01af79e0,0x15,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01aded30 = hkHavok201131r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_01aded58 = hkHavok201131r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAlignBoneModifierClass,
                   "hkbAlignBoneModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AlignModeABAM_01816900,2,
                   (hkClassMember *)&PTR_s_alignMode_01aded20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01af7d40,3,
                   &DAT_014811a4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_01af7dc0,3,&DAT_014811b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok201131r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_01af7e40,7,&DAT_014811c0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01adeef0 = hkHavok201131r1Classes::hkbSimulationControlCommandSimulationControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSimulationControlCommandClass,
                   "hkbSimulationControlCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01816960,1,
                   (hkClassMember *)&PTR_s_command_0142845a_0x11_01adeee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01adef58 = hkHavok201131r1Classes::hkbCharacterControlCommandCharacterControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterControlCommandClass,
                   "hkbCharacterControlCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_018169a0,1,(hkClassMember *)&PTR_s_characterId_01adef20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRaiseEventCommandClass,
                   "hkbRaiseEventCommand",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01adefa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetSelectedCharacterCommandClass,
                   "hkbSetSelectedCharacterCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af8010 = hkHavok201131r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetWordVariableCommandClass,
                   "hkbSetWordVariableCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af7f60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetLocalTimeOfClipGeneratorCommandClass,
                   "hkbSetLocalTimeOfClipGeneratorCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf060,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetBehaviorCommandClass,
                   "hkbSetBehaviorCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af8060,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSetNodePropertyCommandClass,
                   "hkbSetNodePropertyCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af8180,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbRebuildScriptsCommandClass,
                   "hkbRebuildScriptsCommand",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf0e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbToolNodeTypeClass,"hkbToolNodeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NodeType_014710c9_3_018169e0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterAddedInfoClass,
                   "hkbCharacterAddedInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af8260,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01adf158 = hkHavok201131r1Classes::hkbCharacterInfoEventEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterInfoClass,"hkbCharacterInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01816a20,1,(hkClassMember *)&PTR_s_characterId_01adf120,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterSteppedInfoClass,
                   "hkbCharacterSteppedInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf1a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterSkinInfoClass,
                   "hkbCharacterSkinInfo",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01adf280,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01adf360 = hkHavok201131r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorInfoIdToNamePairClass,
                   "hkbBehaviorInfoIdToNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01adf300,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorInfoClass,"hkbBehaviorInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af83e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorEventsInfoClass,
                   "hkbBehaviorEventsInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf3a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbEventRaisedInfoClass,"hkbEventRaisedInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf420,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01adf510 = hkHavok201131r1Classes::hkbWorldEnumsSimulationStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbSimulationStateInfoClass,
                   "hkbSimulationStateInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationState_01adf500,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbLinkedSymbolInfoClass,"hkbLinkedSymbolInfo"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01adf540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01adf5b0 = hkHavok201131r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAuxiliaryNodeInfoClass,
                   "hkbAuxiliaryNodeInfo",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01adf5a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBehaviorGraphInternalStateInfoClass,
                   "hkbBehaviorGraphInternalStateInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01af8460,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCharacterSelectedInfoClass,
                   "hkbCharacterSelectedInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01adf640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animatedSkeleton_01adf6c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af8578 = hkHavok201131r1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_01af8690 = hkHavok201131r1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_01af86b8 = hkHavok201131r1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_01af8820 = hkHavok201131r1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01816a60,4,
                   (hkClassMember *)&PTR_s_targetOut_01af8540,0x22,&DAT_01481200,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01af8c40 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8c68 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8c90 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8cb8 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8ce0 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8d08 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af8d30 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af8d58 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af8d80 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af8da8 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af8dd0 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af8df8 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_01af8aa0,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01af90d8 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af9100 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af9128 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af9150 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af9178 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af91a0 = hkHavok201131r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01af91c8 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af91f0 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af9218 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af9240 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af9268 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01af9290 = hkHavok201131r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbReferencePoseGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Modes_01816b00,2,
                   (hkClassMember *)&PTR_s_hkBool_01459109_6_01af8ec0,0x2b,&DAT_014812e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_01af9580,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_01af9620,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventToSend_01451491_3_01af9840,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_01adf700,6,
                   &DAT_01481390,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01adf800,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_01af98c0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_01adf860,10,&DAT_014813c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok201131r1Classes::hkbRadialSelectorGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_01af9a80,3
                   ,&DAT_014813f0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_01adfa00,3
                   ,&DAT_01481400,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbTestStateChooserClass,"hkbTestStateChooser"
                   ,(hkClass *)hkHavok201131r1Classes::hkbStateChooserClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_int_014887d5_5_01adfa80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01adfb10 = hkHavok201131r1Classes::hkbParticleSystemEventPayloadSystemTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbParticleSystemEventPayloadClass,
                   "hkbParticleSystemEventPayload",
                   (hkClass *)hkHavok201131r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SystemType_01816b60,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01adfb00,6,&DAT_01481420,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01af9bb0 = hkHavok201131r1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_01af9bd8 = hkHavok201131r1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_01af9c00 = hkHavok201131r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PivotPlacement_01816ba0,2,
                   (hkClassMember *)&PTR_s_targetIn_01af9b00,10,&DAT_01481480,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01af9e90 = hkHavok201131r1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_01816c00,2,
                   (hkClassMember *)&PTR_s_targetIn_01af9ca0,0x1d,&DAT_014814c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_animShoulderIndex_01adfc00,3,&DAT_014815a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbCatchFallModifierClass,
                   "hkbCatchFallModifier",(hkClass *)hkHavok201131r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_01816c60,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_01afa140,0x1f,&DAT_014815c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01afa620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok201131r1Classes::hkbGeneratorOutputListenerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storedPoses_01afa6c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01adfc80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01adfd00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01adfd80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01adfe00,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_01afa740,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afa8c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok201131r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_01adff00,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_01afa940,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01adff40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01adffc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint"
                   ,(hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_01afa9a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinPOperatorClass,
                   "hclBoneSpaceSkinPOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01afaa20,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferDefinitionClass,"hclBufferDefinition"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afaa60,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_01ae0040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexPairs_01afab60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferUsageClass,"hclBufferUsage",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01816ca0,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01ae00a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01ae0100,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01afac00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerFourBlendEntryBlockClass
                   ,"hclObjectSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae0140,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclObjectSpaceDeformerThreeBlendEntryBlockClass,
                   "hclObjectSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae01c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerTwoBlendEntryBlockClass,
                   "hclObjectSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae0240,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerOneBlendEntryBlockClass,
                   "hclObjectSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae02c0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerLocalBlockPClass,
                   "hclObjectSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0320,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerLocalBlockPNClass,
                   "hclObjectSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0360,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerLocalBlockPNTClass,
                   "hclObjectSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae03c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerLocalBlockPNTBClass,
                   "hclObjectSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0440,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceDeformerClass,
                   "hclObjectSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_01816d00,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01afac40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afaee8 = hkHavok201131r1Classes::hclClothDataPlatformEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Platform_01459703_6_01816d40,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afadc0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok201131r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01ae04e0,3,
                   &DAT_0148169c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexInputFromVertexOutput_01ae0560
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinPNTBOperatorClass,
                   "hclObjectSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01afaf00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01ae0640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorContext_01816d80,1,
                   (hkClassMember *)&PTR_s_blendEntries_01afaf40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinPOperatorClass,
                   "hclObjectSpaceSkinPOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01afb060,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01afb0a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinOperatorClass,
                   "hclBoneSpaceSkinOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_outputBufferIndex_01afb0e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintMxFrameBatchDataClass,
                   "hclVolumeConstraintMxFrameBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01ae06a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintMxFrameSingleDataClass,
                   "hclVolumeConstraintMxFrameSingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01ae0720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintMxApplyBatchDataClass,
                   "hclVolumeConstraintMxApplyBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01ae07a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintMxApplySingleDataClass,
                   "hclVolumeConstraintMxApplySingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01ae0820,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintMxClass,
                   "hclVolumeConstraintMx",(hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_frameBatchDatas_01afb160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok201131r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_01ae08a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerFourBlendEntryBlockClass,
                   "hclBoneSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae09c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerThreeBlendEntryBlockClass,
                   "hclBoneSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae0a40,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerTwoBlendEntryBlockClass,
                   "hclBoneSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae0ac0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerOneBlendEntryBlockClass,
                   "hclBoneSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01ae0b20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerLocalBlockPClass,
                   "hclBoneSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0b80,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerLocalBlockPNClass,
                   "hclBoneSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0bc0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerLocalBlockPNTClass,
                   "hclBoneSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0c20,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerLocalBlockPNTBClass,
                   "hclBoneSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae0ca0,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceDeformerClass,
                   "hclBoneSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_01816dc0,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01afb200,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRecalculateSomeNormalsOperatorClass,
                   "hclRecalculateSomeNormalsOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_01ae0d40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkConstraintSetMxBatchClass,
                   "hclBendLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLengths_01ae0dc0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkConstraintSetMxSingleClass,
                   "hclBendLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLength_01ae0f00,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkConstraintSetMxClass,
                   "hclBendLinkConstraintSetMx",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01afb380,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinPNOperatorClass,
                   "hclObjectSpaceSkinPNOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01afb3e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessConstraintSetLinkClass,
                   "hclBendStiffnessConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01ae1040,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessConstraintSetClass,
                   "hclBendStiffnessConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01afb420,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction"
                   ,(hkClass *)hkHavok201131r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_01ae11e0,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01ae1300,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01afb480,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinPNTOperatorClass,
                   "hclObjectSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01afb580
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01ae13e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BONE_GROUP_SIZE_01816e00,1,
                   (hkClassMember *)&PTR_s_boneInfluences_01afb5c0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceSkinOperatorClass,
                   "hclObjectSpaceSkinOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromSkinMeshTransforms_01afb840,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01ae1440,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclHingeConstraintSetHingeClass,
                   "hclHingeConstraintSetHinge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01ae1540,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclHingeConstraintSetClass,
                   "hclHingeConstraintSet",(hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hinges_01afb8e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01ae1660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_01816e40,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_01afb920,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclSimpleMeshBoneDeformOperatorTriangleBonePairClass,
                   "hclSimpleMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneOffset_01ae16c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimpleMeshBoneDeformOperatorClass,
                   "hclSimpleMeshBoneDeformOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_inputBufferIdx_01afb9a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_01afba40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothStateTransformSetAccessClass,
                   "hclClothStateTransformSetAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01afbac0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afbb20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01afbc00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01ae1720,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01afbc80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessConstraintSetMxBatchClass,
                   "hclBendStiffnessConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightsA_01ae17c0,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessConstraintSetMxSingleClass,
                   "hclBendStiffnessConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01ae1a00,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessConstraintSetMxClass,
                   "hclBendStiffnessConstraintSetMx",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01afbcc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCompressibleLinkConstraintSetMxBatchClass,
                   "hclCompressibleLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01ae1c40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCompressibleLinkConstraintSetMxSingleClass,
                   "hclCompressibleLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01ae1d40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCompressibleLinkConstraintSetMxClass,
                   "hclCompressibleLinkConstraintSetMx",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01afbd40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclUpdateSomeVertexFramesOperatorTriangleClass
                   ,"hclUpdateSomeVertexFramesOperatorTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01ae1e40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclUpdateSomeVertexFramesOperatorClass,
                   "hclUpdateSomeVertexFramesOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_involvedTriangles_01afbda0,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinPNTBOperatorClass,
                   "hclBoneSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01afbfe0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afc080 = hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum
  ;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,
                   "hclBoneSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01816e80,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01afc020,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_01ae1e80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_01afc100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afc160,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae1f20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok201131r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01afc2a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinPNOperatorClass,
                   "hclBoneSpaceSkinPNOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01afc2e0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkConstraintSetMxBatchClass,
                   "hclStretchLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01ae1f80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkConstraintSetMxSingleClass,
                   "hclStretchLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01ae2020,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkConstraintSetMxClass,
                   "hclStretchLinkConstraintSetMx",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01afc320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01ae20c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01afc380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae21d0 = hkHavok201131r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferLayoutBufferElementClass,
                   "hclBufferLayoutBufferElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectorConversion_01ae21c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae2270 = hkHavok201131r1Classes::hclBufferLayoutSlotFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferLayoutSlotClass,"hclBufferLayoutSlot"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01ae2260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afc448 = hkHavok201131r1Classes::hclBufferLayoutTriangleFormatEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferLayoutClass,"hclBufferLayout",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SlotFlags_01816ec0,2,
                   (hkClassMember *)&PTR_s_elementsLayout_01afc3c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformPOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01afc460,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformPNOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01afc4a0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01afc4e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01ae22c0,4,
                   &DAT_014816c0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01afc688 = hkHavok201131r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01816f20,1,
                   (hkClassMember *)&PTR_s_inputTrianglesSubset_01afc560,10,&DAT_014816e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRecalculateAllNormalsOperatorClass,
                   "hclRecalculateAllNormalsOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bufferIdx_01ae2360,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinPNTOperatorClass,
                   "hclBoneSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01afc700
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclAntiPinchConstraintSetPerParticleClass,
                   "hclAntiPinchConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01ae23a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclAntiPinchConstraintSetClass,
                   "hclAntiPinchConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01afc740,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformPNTOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01afc820
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae2400,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTaperedCapsuleShapeClass,
                   "hclTaperedCapsuleShape",(hkClass *)hkHavok201131r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_small_01435468_0xe_01ae2460,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimulateOperatorClass,"hclSimulateOperator"
                   ,(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_01ae26c0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  _DAT_01afc8c0 =
       hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,
                   "hclObjectSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01816f60,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01afc860,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkConstraintSetMxBatchClass,
                   "hclStandardLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01ae27a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkConstraintSetMxSingleClass,
                   "hclStandardLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01ae2880,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkConstraintSetMxClass,
                   "hclStandardLinkConstraintSetMx",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01afc960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01ae2960,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae2a60 = hkHavok201131r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRuntimeConversionInfoElementConversionClass
                   ,"hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_01ae2a00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_01816fa0,1,
                   (hkClassMember *)&PTR_s_slotConversions_01afc9c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_01816fe0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae2a80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae2ae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01ae2b60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01afca60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclLocalRangeConstraintSetLocalConstraintClass
                   ,"hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01ae2c00,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_01817020,1,
                   (hkClassMember *)&PTR_s_localConstraints_01afcaa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok201131r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01ae2ce0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclUpdateAllVertexFramesOperatorClass,
                   "hclUpdateAllVertexFramesOperator",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertToNormalID_01ae2dc0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCompressibleLinkConstraintSetLinkClass,
                   "hclCompressibleLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01ae2f80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCompressibleLinkConstraintSetClass,
                   "hclCompressibleLinkConstraintSet",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01afcb40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataLandscapeCollisionDataClass,
                   "hclSimClothDataLandscapeCollisionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_landscapeRadius_01ae3060,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataSimulationInfoClass,
                   "hclSimClothDataSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01ae3160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_01ae3200,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataCollidableTransformMapClass,
                   "hclSimClothDataCollidableTransformMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01ae32a0,3,
                   &DAT_01481710,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataCollidablePinchingDataClass,
                   "hclSimClothDataCollidablePinchingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinchDetectionEnabled_01ae3320,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_01afcb80,0x17,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok201131r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01ae33a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclConvexGeometryShapeClass,
                   "hclConvexGeometryShape",(hkClass *)hkHavok201131r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_tetrahedraGrid_01afcf20,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransformSetUsageClass,
                   "hclTransformSetUsage",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01817060,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01ae3480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformPNTOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01afd0a0
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok201131r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_01ae34c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformPOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01afd0e0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMeshBoneDeformOperatorTriangleBonePairClass
                   ,"hclMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localBoneTransform_01ae35a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMeshBoneDeformOperatorClass,
                   "hclMeshBoneDeformOperator",(hkClass *)hkHavok201131r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01afd120,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformPNOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201131r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01afd1c0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afd200,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afd320,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject"
                   ,(hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afd460,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ae3630 = hkHavok201131r1Classes::hclEdgeSelectionInputEdgeSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclEdgeSelectionInputClass,
                   "hclEdgeSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeSelectionType_018170c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae3620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae3690 = hkHavok201131r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_01817100,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae3680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afd638 = hkHavok201131r1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Direction_01459927_4_01817140,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afd600,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01ae36e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexChannelType_01817180,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBufferSetupObjectClass,
                   "hclBufferSetupObject",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_clothSetupDatas_01afd740,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok201131r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_01afd7c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afd8f0 = hkHavok201131r1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01817200,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01afd8e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae3720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afd960,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01afdae0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afdbe0,0x1f,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe0c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01afe1a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok201131r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe220,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclUpdateVertexFramesSetupObjectClass,
                   "hclUpdateVertexFramesSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe2a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01afe3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afe400,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afe5a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ae37d8 = hkHavok201131r1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae37a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae3838 = hkHavok201131r1Classes::hclSetupMeshEdgeChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshEdgeChannelClass,
                   "hclStorageSetupMeshEdgeChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae3800,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae3898 = hkHavok201131r1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae3860,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae38c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh"
                   ,(hkClass *)hkHavok201131r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe6c0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_01ae3920,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe840,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01afe8a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afe9d8 = hkHavok201131r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01afe900,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ae39b0 = hkHavok201131r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_01817240,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae39a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_01afeb20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afeba0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok201131r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01afed20,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclHingeSetupObjectClass,"hclHingeSetupObject"
                   ,(hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01afee60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01afef40,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01aff020,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01aff100,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01aff240,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01aff340,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclClothSetupObjectClass,"hclClothSetupObject"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01aff3c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01aff4c0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclMeshBoneDeformSetupObjectClass,
                   "hclMeshBoneDeformSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01aff5e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01aff700,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclRecalculateNormalsSetupObjectClass,
                   "hclRecalculateNormalsSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01aff820,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclBendStiffnessSetupObjectClass,
                   "hclBendStiffnessSetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01aff8a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ae3a10 = hkHavok201131r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatType_01817280,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae3a00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok201131r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01aff980,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hclStorageSetupMeshSectionSectionVertexSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok201131r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_01ae3a80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok201131r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_01ae3ac0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hclStorageSetupMeshSectionSectionEdgeSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionEdgeSelectionChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeIndices_01ae3b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01ae3b40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01ae3b80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_01affa20,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01ae3be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01affc68 = hkHavok201131r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_018172c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01affbe0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkPackedVector3Class,"hkPackedVector3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_values_01ae3c40,1,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkFloat16Class,"hkFloat16",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01ae3c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ae3cc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok201131r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01ae3d00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01affd08 = hkHavok201131r1Classes::hkClassMemberTypeEnum;
  _DAT_01affd30 = hkHavok201131r1Classes::hkClassMemberTypeEnum;
  _DAT_01affd80 = hkHavok201131r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkClassMemberClass,"hkClassMember",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01817300,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01affc80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkFourTransposedPointsClass,
                   "hkFourTransposedPoints",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01ae3d60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01ae3da0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkAabbHalfClass,"hkAabbHalf",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01ae3e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01afff50 = hkHavok201131r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_01817380,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01affe00,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkBaseObjectClass,"hkBaseObject",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRefCountedPropertiesEntryClass,
                   "hkRefCountedPropertiesEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01afffa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRefCountedPropertiesClass,
                   "hkRefCountedProperties",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entries_01b00020,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01ae3e60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01ae3f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae3fa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok201131r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b00060,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01ae3fe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkAabbUint32Class,"hkAabbUint32",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01ae4040,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkQTransformClass,"hkQTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01ae4140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSetUint32Class,"hkSetUint32",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,
                   "hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01ae41a0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkFloat16TransformClass,"hkFloat16Transform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01b00140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_018173e0,1,
                   (hkClassMember *)&PTR_s_userData_01ae4200,5,&DAT_01481720,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae42e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01b00180,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01ae4340,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkGeometryClass,"hkGeometry",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b001c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRangeRealAttributeClass,
                   "hkRangeRealAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01ae43e0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01ae4480,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01ae4558 = hkHavok201131r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkUiAttributeClass,"hkUiAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_01817420,1
                   ,(hkClassMember *)&PTR_s_visible_01ae4520,8,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,2);
  _DAT_01ae46c0 = hkHavok201131r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_01817460,1,
                   (hkClassMember *)&PTR_s_visible_01ae4660,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01ae46f0 = hkHavok201131r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_018174a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae46e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae4730 = hkHavok201131r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_018174e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae4720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae4770 = hkHavok201131r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSemanticsAttributeClass,
                   "hkSemanticsAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_01817520,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae4760,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_01ae47a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae47f0 = hkHavok201131r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkArrayTypeAttributeClass,
                   "hkArrayTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ArrayType_01817560,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae47e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_01ae4820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_01ae4860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkPostFinishAttributeClass,
                   "hkPostFinishAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_postFinishFunction_01ae48a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_018175a0,2,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01ae48e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01b00220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae49c8 = hkHavok201131r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_01817600,1,
                   (hkClassMember *)&PTR_s_heading_01ae4940,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01ae4af8 = hkHavok201131r1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_01ae4ac0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_01b00260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMotionStateClass,"hkMotionState",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01b002c0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_01817640,2,
                   (hkClassMember *)&PTR_s_threadId_01ae4b20,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshBoneIndexMappingClass,
                   "hkMeshBoneIndexMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01ae4bc0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkIndexedTransformSetClass,
                   "hkIndexedTransformSet",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01b00460,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMultipleVertexBufferVertexBufferInfoClass,
                   "hkMultipleVertexBufferVertexBufferInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01b00560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMultipleVertexBufferElementInfoClass,
                   "hkMultipleVertexBufferElementInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01ae4c00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMultipleVertexBufferLockedElementClass,
                   "hkMultipleVertexBufferLockedElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01ae4c60,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMultipleVertexBufferClass,
                   "hkMultipleVertexBuffer",
                   (hkClass *)hkHavok201131r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexFormat_01b005e0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryMeshVertexBufferClass,
                   "hkMemoryMeshVertexBuffer",
                   (hkClass *)hkHavok201131r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_format_0141a3d4_8_01b007a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSkinnedRefMeshShapeClass,
                   "hkSkinnedRefMeshShape",(hkClass *)hkHavok201131r1Classes::hkMeshShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skinnedMeshShape_01b008e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae4d90 = hkHavok201131r1Classes::hkVertexFormatComponentTypeEnum;
  _DAT_01ae4de0 = hkHavok201131r1Classes::hkVertexFormatComponentUsageEnum;
  _DAT_01ae4e30 = hkHavok201131r1Classes::hkVertexFormatHintFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVertexFormatElementClass,
                   "hkVertexFormatElement",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dataType_01ae4d80,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkVertexFormatClass,"hkVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComponentType_018176a0,4
                   ,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01b00980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01817740,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae4ee0 = hkHavok201131r1Classes::hkMeshTextureFormatEnum;
  _DAT_01ae4f30 = hkHavok201131r1Classes::hkMeshTextureFilterModeEnum;
  _DAT_01ae4f58 = hkHavok201131r1Classes::hkMeshTextureTextureUsageTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryMeshTextureClass,"hkMemoryMeshTexture"
                   ,(hkClass *)hkHavok201131r1Classes::hkMeshTextureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01ae4e80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryMeshMaterialClass,
                   "hkMemoryMeshMaterial",(hkClass *)hkHavok201131r1Classes::hkMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialName_01b009e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMassPropertiesClass,"hkpMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01ae4fa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSkinnedMeshShapeBoneSectionClass,
                   "hkSkinnedMeshShapeBoneSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshBuffer_01b00ae0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSkinnedMeshShapePartClass,
                   "hkSkinnedMeshShapePart",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startVertex_01ae5040,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkSkinnedMeshShapeClass,"hkSkinnedMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkStorageSkinnedMeshShapeClass,
                   "hkStorageSkinnedMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkSkinnedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneSections_01b00b60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b00bf0 = hkHavok201131r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01b00cb8 = hkHavok201131r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshSectionClass,"hkMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshSectionIndexType_018177a0,2,
                   (hkClassMember *)&PTR_s_primitiveType_01b00be0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b00de0 = hkHavok201131r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01b00e30 = hkHavok201131r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01b00d80,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_01817800,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01b00ec0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryMeshBodyClass,"hkMemoryMeshBody",
                   (hkClass *)hkHavok201131r1Classes::hkMeshBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b00f60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshBodyClass,"hkMeshBody",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PickDataIdentifier_01817840,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMeshTextureClass,"hkMeshTexture",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Format_0146aed2_8_01817880,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_01ae5160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01ae5200
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01b01040,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxBlobMeshShapeClass,"hkxBlobMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b01080,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01ae5240,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_01b010e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok201131r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b01120,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexInts_01ae52a0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_01ae52e0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxBlobClass,"hkxBlob",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ae5400,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b01198 = hkHavok201131r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01b01160,3,&DAT_01481740,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialPropertyClass,"hkxMaterialProperty"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01ae5440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_01817900,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b011e0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_01ae54a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae5500,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_01b01360,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_01ae5560,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01ae56f0 = hkHavok201131r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_01817960,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae56e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ae57f8 = hkHavok201131r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_018179a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae57c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01b013a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01ae58c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01ae5958 = hkHavok201131r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_01ae5920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01b01440,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01ae59b8 = hkHavok201131r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_018179e0,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_01ae5980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_01ae59e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01b014e0,0xd,&DAT_01481760,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedEdges_01ae5a20,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",
                   (hkClass *)hkHavok201131r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ae5a60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01b01700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01ae5ac0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ints_01483e16_0xf_01ae5b00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ae5b98 = hkHavok201131r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01ae5b60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b01760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae5bf8 = hkHavok201131r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_01817a20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae5bc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quaternions_014e06ac_4_01ae5c40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet"
                   ,(hkClass *)hkHavok201131r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01b017c0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAttributeClass,"hkxAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01817a60
                   ,1,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b01820,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxMaterialShaderSetClass,
                   "hkxMaterialShaderSet",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01b01880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01ae5c80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok201131r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b018c0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_01ae5ce0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b019e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ae5ed8 = hkHavok201131r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_01ae5ea0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01ae5f38 = hkHavok201131r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_01ae5f60 = hkHavok201131r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_01ae5f00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxVertexDescriptionClass,
                   "hkxVertexDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DataType_01817aa0,2,(hkClassMember *)&PTR_s_decls_01b01a40,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01ae5fe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ae6070 = hkHavok201131r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01817b00,1,
                   (hkClassMember *)&PTR_s_indexType_01ae6060,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b01a80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkRootLevelContainerClass,
                   "hkRootLevelContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01b01b00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01ae6140,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01ae6320,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01817b40,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok201131r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkResourceContainerClass,"hkResourceContainer"
                   ,(hkClass *)hkHavok201131r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_01ae64a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok201131r1Classes::hkResourceHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_01b01b40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok201131r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b01bc0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok201131r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_01b01c60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae6600 = hkHavok201131r1Classes::hkdShockWaveActionTriggerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok201131r1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)&PTR_s_TriggerType_01817b80,1,
                   (hkClassMember *)&PTR_s_phantom_014e9b36_2_01ae6500,10,&DAT_014817e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok201131r1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_01ae66a0,4,&DAT_01481820
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGlueFixedPiecesActionClass,
                   "hkdGlueFixedPiecesAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_allowedVolumeIncrease_01ae6740,2,&DAT_01481840,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_01ae67a0,7,&DAT_01481860,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok201131r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_01ae68c0,5,
                   &DAT_014818a0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_01ae69a0,2,&DAT_014818c8,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",
                   (hkClass *)hkHavok201131r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRelativeArea_01ae6a00,1,
                   &LAB_014818d4,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae6a50 = hkHavok201131r1Classes::hkdGraphicsShapeGraphicsShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGraphicsShapeClass,"hkdGraphicsShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GraphicsShapeType_01817bc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ae6a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGraphicsBodyClass,"hkdGraphicsBody",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01ae6b00 = hkHavok201131r1Classes::hkdDecalMapActionDecalMapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecalMapActionDecalMapClass,
                   "hkdDecalMapActionDecalMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_textureW_01ae6aa0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecalMapActionDecorMapInfoClass,
                   "hkdDecalMapActionDecorMapInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intersectingMaps_01ae6b40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecalMapActionDecalMapDataClass,
                   "hkdDecalMapActionDecalMapData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decals_01b01ca0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecalMapActionClass,"hkdDecalMapAction",
                   (hkClass *)hkHavok201131r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecalMapType_01817c00,1,
                   (hkClassMember *)&PTR_s_xResolution_01b01d40,0xd,&DAT_014818e0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae6bb8 = hkHavok201131r1Classes::hkdConvexDecompositionActionDecompositionMethodEnum;
  _DAT_01ae6be0 = hkHavok201131r1Classes::hkdConvexDecompositionActionReduceMethodEnum;
  _DAT_01ae6c08 = hkHavok201131r1Classes::hkdConvexDecompositionActionRefineLevelEnum;
  _DAT_01ae6c80 = hkHavok201131r1Classes::hkdConvexDecompositionActionHollowMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdConvexDecompositionActionClass,
                   "hkdConvexDecompositionAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecompositionMethod_01817c40,4,
                   (hkClassMember *)&PTR_s_tolerance_01ae6b80,8,&DAT_01481940,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01ae6cc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypesAndFlags_01476cac_7_01817ce0,1,
                   (hkClassMember *)&PTR_s_destructionWorld_01b01f60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,7);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecomposeFractureClass,
                   "hkdDecomposeFracture",(hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splittingGeometry_01b02080,3,&DAT_01481970,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splitLargestVolumesFirst_01b02100,0xc,&DAT_014819a0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ae6d78 = hkHavok201131r1Classes::hkdExplosionForceActionExplosionCenterSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExplosionCenterSpace_01817d20,1,
                   (hkClassMember *)&PTR_s_explosionCenter_01ae6d40,6,&DAT_01481a00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01b022e0,9,
                   &DAT_01481a60,(hkCustomAttributes *)0x0,0,4);
  _DAT_01b02588 = hkHavok201131r1Classes::hkdCutOutFractureSplitTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitType_01817d60,1,
                   (hkClassMember *)&PTR_s_setFrameShapeFixed_01b02460,9,&DAT_01481aa0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok201131r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01ae6e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_01ae6e80,0x10,&DAT_01481ae0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDeformableBreakableShapeSkinShapeSectionClass,
                   "hkdDeformableBreakableShapeSkinShapeSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexBuffer_01ae7100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDeformableBreakableShapeBoneDeformationDataClass,
                   "hkdDeformableBreakableShapeBoneDeformationData",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01ae7160,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDeformableBreakableShapeBoneInfoClass,
                   "hkdDeformableBreakableShapeBoneInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBindPoseTransform_01b025e0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDeformableBreakableShapePhysicsSkinShapeClass,
                   "hkdDeformableBreakableShapePhysicsSkinShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bones_01b02640,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDeformableBreakableShapePhysicsSkinInstanceClass,
                   "hkdDeformableBreakableShapePhysicsSkinInstance",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBoneTransforms_01b02740,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDeformableBreakableShapeDeformationPropertyClass,
                   "hkdDeformableBreakableShapeDeformationProperty",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectionIndex_01ae71c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok201131r1Classes::hkdCompoundBreakableShapeClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_physicsSkinInstance_01b027c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_01ae7240,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_01b02820,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_01817da0,1,
                   (hkClassMember *)&PTR_s_vertexIndices_01ae7280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01ae72e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_01817de0,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01b02900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01ae7360,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_01b029e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableShapeConnectionListClass,
                   "hkdBreakableShapeConnectionList",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connections_0141a342_0xe_01b02b00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableShapeActionListClass,
                   "hkdBreakableShapeActionList",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_actions_014263d2_4_01b02b40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b02bb8 = hkHavok201131r1Classes::hkdShapeConnectivityEnum;
  _DAT_01b02c08 = hkHavok201131r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01b02be0 = hkHavok201131r1Classes::hkdShapeFlexibleJointTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypeAndFlags_0145b82d_4_01817e20,3,
                   (hkClassMember *)&PTR_s_typeAndFlags_01b02b80,0xd,&DAT_01481b60,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_01ae73a0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdShapeInstanceInfoClass,
                   "hkdShapeInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01817ea0,1,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01b02da0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok201131r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_01817ee0,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_01b02ea0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_01b02f40,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae7430 = hkHavok201131r1Classes::hkdBuildingControllerShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBuildingControllerClass,
                   "hkdBuildingController",(hkClass *)hkHavok201131r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&DAT_01817f20,1,
                   (hkClassMember *)&PTR_s_physicsShapeType_01ae7420,1,&DAT_01481ba8,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b02fb0 = hkHavok201131r1Classes::hkdBodyBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01817f60,1,
                   (hkClassMember *)&PTR_s_bodyType_01b02fa0,6,&DAT_01481bb0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebrisFractureInfoTemplateInfoClass,
                   "hkdDebrisFractureInfoTemplateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templateDebris_01b030a0,2,
                   &DAT_01481bcc,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebrisFractureInfoClass,
                   "hkdDebrisFractureInfo",(hkClass *)hkHavok201131r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info0_01b03100,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b031e0 = hkHavok201131r1Classes::hkdDebrisFractureInsertTypeEnum;
  _DAT_01b03258 = hkHavok201131r1Classes::hkdDebrisFracturePositionSourceEnum;
  _DAT_01b03280 = hkHavok201131r1Classes::hkdDebrisFractureTypeGenerationEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_01817fa0,3,
                   (hkClassMember *)&PTR_s_templateDebris_01b03180,9,&DAT_01481be0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSplitInHalfControllerClass,
                   "hkdSplitInHalfController",(hkClass *)hkHavok201131r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b03360 = hkHavok201131r1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_01818020,1,
                   (hkClassMember *)&PTR_s_splitGeom_01b03300,0xc,&DAT_01481c20,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01b034e0,3,&DAT_01481c90,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok201131r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01ae7460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b03700 = hkHavok201131r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01b035e8 = hkHavok201131r1Classes::hkdShapeConnectivityEnum;
  _DAT_01b03728 = hkHavok201131r1Classes::hkdShapeFlexibleJointTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01818060,3,
                   (hkClassMember *)&PTR_s_parentName_01b03560,0xd,&DAT_01481ca0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_018180e0,4,
                   (hkClassMember *)&PTR_s_inheritanceType_01ae74a0,3,&DAT_01481cf0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdInfoClass,"hkdInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01ae76c0 = hkHavok201131r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok201131r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_01818180,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_01ae7520,0xe,&DAT_01481d00,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_01b03780,6,
                   &DAT_01481d60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_01ae7760,8,&DAT_01481dc0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b03908 = hkHavok201131r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",
                   (hkClass *)hkHavok201131r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintRemovedReason_018181c0,1,
                   (hkClassMember *)&PTR_s_activationStrength_01b03880,5,&DAT_01481e00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdFlexibleJointControllerWatchConstraintActionClass,
                   "hkdFlexibleJointControllerWatchConstraintAction",
                   (hkClass *)hkHavok201131r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01ae78a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok201131r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01ae7940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdControllerSmallArraySerializeOverrideTypeClass,
                   "hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ae7980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableBodyControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ControllerType_01818200,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b03960,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",
                   (hkClass *)hkHavok201131r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setCollisionFilter_01ae7a00,0xf,
                   &DAT_01481e20,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecorateCornerInfoClass,
                   "hkdDecorateCornerInfo",(hkClass *)hkHavok201131r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableCornerDecorations_01b03a00,2,&DAT_01481e70,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecorateCornerInfoContainerClass,
                   "hkdDecorateCornerInfoContainer",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01b03a60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_01ae7c60,1,&DAT_01481e7c,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae7cb0 = hkHavok201131r1Classes::hkdMeshOptimizerInfoOptimizationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdMeshOptimizerInfoClass,
                   "hkdMeshOptimizerInfo",(hkClass *)hkHavok201131r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OptimizationType_01818280,1,
                   (hkClassMember *)&PTR_s_optimizationType_01ae7ca0,2,&DAT_01481e90,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok201131r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_01ae7d00,6,
                   &DAT_01481ea0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b03b50 = hkHavok201131r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_018182c0,1,
                   (hkClassMember *)&PTR_s_splitGeometry_01b03aa0,6,&DAT_01481ee0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidBodyId_01818300,1,
                   (hkClassMember *)&PTR_s_bodyId_01ae7e00,5,&DAT_01481f20,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok201131r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ae7ee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok201131r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_01ae7f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok201131r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b03ba0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecorateFractureFaceInfoClass,
                   "hkdDecorateFractureFaceInfo",(hkClass *)hkHavok201131r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableDecorations_01b03be0,3,&DAT_01481f80,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",
                   (hkClass *)hkHavok201131r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxRecursionLevels_01ae7f80,1,
                   &DAT_01481f94,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkdDecorateFractureFaceActionCompressedDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionCompressedDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boundingBoxIdx_01ae7fc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionGlobalDecorationDataClass,
                   "hkdDecorateFractureFaceActionGlobalDecorationData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templates_01b03c60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkdDecorateFractureFaceActionConnectionDecorationInfoClass,
                   "hkdDecorateFractureFaceActionConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_owningAction_01b03d80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionShapeDecorationInfoClass,
                   "hkdDecorateFractureFaceActionShapeDecorationInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_01b03e20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_01b03e80,8,
                   &DAT_01481fa0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkdDecorateFractureFaceActionCornerDecorationInfoClass,
                   "hkdDecorateFractureFaceActionCornerDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_decorations_01b03fc0,4,&DAT_01481fd0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b04070 = hkHavok201131r1Classes::hkdDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_01b04098 = hkHavok201131r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_01b040e8 = hkHavok201131r1Classes::hkdDecorateFractureFaceActionAlignmentEnum;
  _DAT_01b041d8 = hkHavok201131r1Classes::hkdDecorateFractureFaceActionPlacementCompressionTypesEnum
  ;
  _DAT_01b04228 = hkHavok201131r1Classes::hkdDecorateFractureFaceActionProtrusionTestEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok201131r1Classes::hkdActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_01818340,5,
                   (hkClassMember *)&PTR_s_decorateWhat_01b04060,0x1d,&DAT_01482000,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDecorateFractureFaceActionForwarderClass,
                   "hkdDecorateFractureFaceActionForwarder",
                   (hkClass *)hkHavok201131r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01b04500,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b045f0 = hkHavok201131r1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01818420,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01b04540,7,&DAT_014820c0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_01ae8040,0x14,&DAT_01482100,
                   (hkCustomAttributes *)0x0,0,5);
  _DAT_01b046c0 = hkHavok201131r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok201131r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_018184a0,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01b04660,3,&DAT_01482200,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdPropertiesClass,"hkdProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01b046e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdObjectPropertiesPropertyClass,
                   "hkdObjectPropertiesProperty",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01b04720,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdObjectPropertiesClass,"hkdObjectProperties"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01b04780,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdStringObjectClass,"hkdStringObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01ae8360,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdPropertyFlagSetClass,"hkdPropertyFlagSet",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_properties_01b047c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebugLinesDebugLineClass,
                   "hkdDebugLinesDebugLine",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01ae83a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebugLinesDebugTextClass,
                   "hkdDebugLinesDebugText",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01ae8420,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdDebugLinesClass,"hkdDebugLines",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_texts_01b04800,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkdTransformObjectClass,"hkdTransformObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01ae84a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdShapeTypeClass,"hkcdShapeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeTypeEnum_018184e0,1
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdShapeDispatchTypeClass,
                   "hkcdShapeDispatchType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeDispatchTypeEnum_01818520,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdShapeInfoCodecTypeClass,
                   "hkcdShapeInfoCodecType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeInfoCodecTypeEnum_01818560,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae8518 = hkHavok201131r1Classes::hkcdShapeDispatchTypeShapeDispatchTypeEnumEnum;
  _DAT_01ae8568 = hkHavok201131r1Classes::hkcdShapeInfoCodecTypeShapeInfoCodecTypeEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdShapeClass,"hkcdShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01ae84e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDefaultTreePtrStorageClass,
                   "hkcdDynamicTreeDefaultTreePtrStorage",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDefaultTree48StorageClass,
                   "hkcdDynamicTreeDefaultTree48Storage",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDefaultTree32StorageClass,
                   "hkcdDynamicTreeDefaultTree32Storage",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01ae8580
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32",
                   (hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01ae8600
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16",
                   (hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStorage16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01ae8680
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3AxisClass,
                   "hkcdStaticTreeCodec3Axis",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_DAT_01ae8700,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeCodec3Axis4",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01ae8740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeCodec3Axis5",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01ae8780,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeCodec3Axis6",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01ae87e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeCodecRaw",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b04860,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeDynamicStorage16",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlong"
                   ,(hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b048a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlong",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUint"
                   ,(hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b04900,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUint",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32"
                   ,(hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b04960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCentroidMetricClass,
                   "hkcdDynamicTreeCentroidMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeBalanceMetricClass,
                   "hkcdDynamicTreeBalanceMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeAnisotropicMetricClass,
                   "hkcdDynamicTreeAnisotropicMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeDynamicStorage4",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeDynamicStorage5",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeDynamicStorage6",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b049c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b04a00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b04a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRaw",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01b04a80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeCodec32",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b04ac0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodec18Class,
                   "hkcdDynamicTreeCodec18",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b04b00,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeCodecRawUlong",
                   (hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeCodecRawUint",
                   (hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,
                   "hkcdDynamicTreeCodecRawunsignedlong",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b04b60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,
                   "hkcdDynamicTreeCodecRawunsignedint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b04be0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticMeshTreeBaseSectionSharedVerticesClass,
                   "hkcdStaticMeshTreeBaseSectionSharedVertices",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ae8840,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBaseSectionPrimitivesClass,
                   "hkcdStaticMeshTreeBaseSectionPrimitives",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ae8880,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBaseSectionDataRunsClass,
                   "hkcdStaticMeshTreeBaseSectionDataRuns",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ae88c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBaseSectionClass,
                   "hkcdStaticMeshTreeBaseSection",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018185a0,1,
                   (hkClassMember *)&PTR_s_codecParms_01b04c60,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBasePrimitiveClass,
                   "hkcdStaticMeshTreeBasePrimitive",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018185e0,1,
                   (hkClassMember *)&PTR_s_indices_014236bd_0x11_01ae8900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBaseClass,
                   "hkcdStaticMeshTreeBase",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CompressionMode_01818620,1,
                   (hkClassMember *)&PTR_s_numPrimitiveKeys_01b04e20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeDefaultDataRunClass,
                   "hkcdStaticMeshTreeDefaultDataRun",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshort",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01ae8940,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDefaultTreeStorage4Class,
                   "hkcdStaticTreeDefaultTreeStorage4",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDefaultTreeStorage5Class,
                   "hkcdStaticTreeDefaultTreeStorage5",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDefaultTreeStorage6Class,
                   "hkcdStaticTreeDefaultTreeStorage6",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDefaultTreeStorage32Class,
                   "hkcdStaticTreeDefaultTreeStorage32",
                   (hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01b04f20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01b04f60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01b04fa0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32",
                   (hkClass *)hkHavok201131r1Classes::hkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01b04fe0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae89f8 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01ae89c0,7,&DAT_01482220
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01ae8ae0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok201131r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01ae8b40,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae8bf0 = hkHavok201131r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_01818660,1,
                   (hkClassMember *)&PTR_s_bvTreeType_01ae8be0,1,&DAT_01482240,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01b05020,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_typeAndFlags_01ae8c20,7,
                   &DAT_01482250,(hkCustomAttributes *)0x0,0,3);
  _DAT_01ae8e68 = hkHavok201131r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_01ae8d40,0xb,&DAT_01482280,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01b050a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b05270 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeClass,
                   "hkpExtendedMeshShape",(hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_018186a0,
                   4,(hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01b05120,0xd,&DAT_014822c0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpNamedMeshMaterialClass,
                   "hkpNamedMeshMaterial",(hkClass *)hkHavok201131r1Classes::hkpMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ae8f00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01ae8f40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape"
                   ,(hkClass *)hkHavok201131r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01b05340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01b05380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape"
                   ,(hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01ae9040,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok201131r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01ae9120,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01b053c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01818740,1,
                   (hkClassMember *)&PTR_s_childInfo_01b054a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok201131r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_01818780,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01ae91c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01b055a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01ae9200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01ae9260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter"
                   ,(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_018187c0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ae9350 = hkHavok201131r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_01ae9378 = hkHavok201131r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01ae92a0,0xf,&DAT_01482300,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b056b0 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_01818800,2,
                   (hkClassMember *)&PTR_s_scaling_01b05600,7,&DAT_01482340,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok201131r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01b05720,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01ae9500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok201131r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01ae9540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01ae95a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01ae96e0,6,
                   &DAT_01482360,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01ae97e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  _DAT_01b05898 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_01b058c0 = hkHavok201131r1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialType_01818860,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_01b057c0,0x16,&DAT_01482380,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeBaseClass,"hkpShapeBase",
                   (hkClass *)hkHavok201131r1Classes::hkcdShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionFilters_01b05b40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01ae9880,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_01ae9900,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b05b80,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialIndices_01b05cc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01b05d40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable"
                   ,(hkClass *)hkHavok201131r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01ae9980,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01b05da0,5,&DAT_014823e0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01ae99c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b05e80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01ae9a20,4,
                   &DAT_01482400,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b05f90 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b05ee0,5,
                   &DAT_01482410,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01ae9ac0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01b05fc0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01b060a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ae9b38 = hkHavok201131r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_018188a0,1,
                   (hkClassMember *)&PTR_s_disableWelding_01ae9b00,2,&DAT_01482428,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01b06140,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok201131r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01ae9b60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_018188e0,1,
                   (hkClassMember *)&PTR_s_cylRadius_01ae9ba0,6,&DAT_01482440,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01b061e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_01ae9ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok201131r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok201131r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01ae9ce0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01b06240,7,&DAT_01482460,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape"
                   ,(hkClass *)hkHavok201131r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01ae9d60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok201131r1Classes::hkpShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01ae9dc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_01ae9e00,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok201131r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_01818920,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01b06360,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpSampledHeightFieldShapeCoarseMinMaxLevelClass,
                   "hkpSampledHeightFieldShapeCoarseMinMaxLevel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMaxData_01ae9fa0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b065b0 = hkHavok201131r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok201131r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01818960,1,
                   (hkClassMember *)&PTR_s_coarseTreeData_01b06460,0xd,&DAT_01482480,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01b06680,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01aea058 = hkHavok201131r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_018189a0,1,
                   (hkClassMember *)&PTR_s_prepad_01aea020,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01aea0a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok201131r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01b06780,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok201131r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01b06820,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_018189e0,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok201131r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_01818a60,1,
                   (hkClassMember *)&PTR_s_vertexA_01aea100,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01aea170 = hkHavok201131r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_01818aa0,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01aea160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSetupStabilizationAtomClass,
                   "hkpSetupStabilizationAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enabled_01424664_7_01aea1a0,3,
                   &DAT_014824c0,(hkCustomAttributes *)0x0,0,1);
  local_3c[0] = 1.0;
  _DAT_01aea230 = hkHavok201131r1Classes::hkpConstraintAtomSolvingMethodEnum;
  hkUFloat8::operator=((hkUFloat8 *)&DAT_01ad7295,local_3c);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_solvingMethod_01aea220,5,
                   &DAT_01ad7280,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01aea300,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01aea340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01aea3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01aea400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01aea460,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinConstraintAtomClass,
                   "hkpLinConstraintAtom",(hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01aea4a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01aea4e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01aea560,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_freeRotationAxis_01aea5e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAngConstraintAtomClass,
                   "hkpAngConstraintAtom",(hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_firstConstrainedAxis_01aea620,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01aea680,5,&DAT_014824d0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01aea760,6,&DAT_014824f0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aea8e8 = hkHavok201131r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01818b20,1,
                   (hkClassMember *)&PTR_s_isEnabled_01aea860,8,&DAT_01482520,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01aea9a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b06880,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b069a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01aeaa40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b06a80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fixedPivotAinWorld_01aeaac0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRackAndPinionConstraintAtomClass,
                   "hkpRackAndPinionConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinionRadiusOrScrewPitch_01aeab60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCogWheelConstraintAtomClass,
                   "hkpCogWheelConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cogWheelRadiusA_01aeac40,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01b06b80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_factorA_014e26e8_4_01aead40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass,
                   "hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_displacementA_01aeada0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01aeae00,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_buildJacobianFunc_01b06c20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01b06c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01b06cc0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aeaf20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01aeaf80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok201131r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818b60,1,
                   (hkClassMember *)&PTR_s_rotations_01b06e00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRagdollLimitsDataClass,
                   "hkpRagdollLimitsData",(hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b06ea0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01b06ee0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintCollisionFilterClass,
                   "hkpConstraintCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpPairCollisionFilterClass,0,(hkClass **)0x0,
                   1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01b06f40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b06fa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok201131r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok201131r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_01aeafc0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01b06fe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aeb0d8 = hkHavok201131r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01818ba0,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01aeb0a0,5,&DAT_01482550,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok201131r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818be0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01b07080,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_01818c20,1,
                   (hkClassMember *)&PTR_s_atoms_01b071c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01b07288 = hkHavok201131r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_01818c60,1,
                   (hkClassMember *)&PTR_s_atoms_01b07200,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01b072f0 = hkHavok201131r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_01818ca0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b072e0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok201131r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01b074c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aeb180,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818ce0,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01b07500,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07620,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818d20,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01b076a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b077c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07800,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok201131r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01b07920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleBreakableMaterialClass,
                   "hkpSimpleBreakableMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01b07960,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aeb220,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b079e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07a40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok201131r1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_01aeb2a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01aeb2e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01b07a80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok201131r1Classes::hkpShapePhantomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01aeb320,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok201131r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01b07b00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_01818d60,2,(hkClassMember *)&PTR_s_world_01b07b40,
                   6,&DAT_01482570,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok201131r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01b07c40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01aeb390 = hkHavok201131r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_01818dc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01aeb380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01aeb3c0,4,&DAT_01482590,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01aeb460,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07ca0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818e00,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01b07d80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07ea0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok201131r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818e40,1,
                   (hkClassMember *)&PTR_s_rotations_01b07ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b07f60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpBreakableMultiMaterialInverseMappingDescriptorClass,
                   "hkpBreakableMultiMaterialInverseMappingDescriptor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01aeb4e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableMultiMaterialInverseMappingClass,
                   "hkpBreakableMultiMaterialInverseMapping",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_descriptors_01b07fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableMultiMaterialClass,
                   "hkpBreakableMultiMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_subMaterials_01b08000,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01818e80,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01b08060,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b08100,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01b08140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b081a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableShapeClass,"hkpBreakableShape",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_physicsShape_01b081e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b082c8 = hkHavok201131r1Classes::hkpWorldCinfoBroadPhaseTypeEnum;
  _DAT_01b082f0 = hkHavok201131r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01b084a8 = hkHavok201131r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01b089a8 = hkHavok201131r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_01818ec0,5,
                   (hkClassMember *)&PTR_s_gravity_01b08240,0x36,&DAT_014825a0,
                   (hkCustomAttributes *)0x0,0,0x11);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStaticCompoundShapeBreakableMaterialClass,
                   "hkpStaticCompoundShapeBreakableMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableBodyControllerClass,
                   "hkpBreakableBodyController",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_breakingImpulse_01aeb540,1,
                   &DAT_014826fc,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controller_01b08ac0,4,&DAT_01482710,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok201131r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01aeb580,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01b08b60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData"
                   ,(hkClass *)hkHavok201131r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b08c60,9,&DAT_01482720,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBreakableMaterialClass,
                   "hkpBreakableMaterial",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01b08de0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok201131r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass
                   ,"hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01aeb5e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b08f10 = hkHavok201131r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_01b08f60 = hkHavok201131r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_01818fa0,5,
                   (hkClassMember *)&PTR_s_owner_01b08e60,0xc,&DAT_01482760,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01b09040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b090c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01aeb660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpListShapeBreakableMaterialClass,
                   "hkpListShapeBreakableMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass,
                   "hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01aeb6c0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01b09100,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b091e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRackAndPinionConstraintDataAtomsClass,
                   "hkpRackAndPinionConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b09240,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRackAndPinionConstraintDataClass,
                   "hkpRackAndPinionConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01819080,1,
                   (hkClassMember *)&PTR_s_atoms_01b092a0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok201131r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok201131r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion"
                   ,(hkClass *)hkHavok201131r1Classes::hkpKeyframedRigidMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCogWheelConstraintDataAtomsClass,
                   "hkpCogWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b092e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCogWheelConstraintDataClass,
                   "hkpCogWheelConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b09340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01aeb760,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok201131r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b09380,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
                   "hkpPairCollisionFilterMapPairFilterKeyOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aeb7c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPairCollisionFilterClass,
                   "hkpPairCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01b09400,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01aeb850 = hkHavok201131r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_018190c0,1,
                   (hkClassMember *)&PTR_s_responseType_01aeb840,4,&DAT_01482790,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01aeb8e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok201131r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01b09460,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_01819100,1,
                   (hkClassMember *)&PTR_s_userData_01aeb940,1,&DAT_014827a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpExtendedMeshShapeBreakableMaterialClass,
                   "hkpExtendedMeshShapeBreakableMaterial",
                   (hkClass *)hkHavok201131r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok201131r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01aeb980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01aeba00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01b09560,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok201131r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_01819140,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01b095c0,0x16,&DAT_014827c0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",
                   (hkClass *)hkHavok201131r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintInstance_01b09940,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok201131r1Classes::hkpShapePhantomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01aebaa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01b09980,7,&DAT_01482820
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedint",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01aebb00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,
                   "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRun"
                   ,(hkClass *)hkHavok201131r1Classes::hkcdStaticMeshTreeBaseClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_packedVertices_01b09aa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBvCompressedMeshShapeTreeDataRunClass,
                   "hkpBvCompressedMeshShapeTreeDataRun",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBvCompressedMeshShapeTreeClass,
                   "hkpBvCompressedMeshShapeTree",
                   (hkClass *)
                   hkHavok201131r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01aebb80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStaticCompoundShapeInstanceClass,
                   "hkpStaticCompoundShapeInstance",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b09b20,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpStaticCompoundShapeClass,
                   "hkpStaticCompoundShape",(hkClass *)hkHavok201131r1Classes::hkpBvTreeShapeClass,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_Config_014910fd_0xe_01819180,1,
                   (hkClassMember *)&PTR_s_numBitsForChildShapeKey_01b09c00,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b09d38 = hkHavok201131r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBvCompressedMeshShapeClass,
                   "hkpBvCompressedMeshShape",(hkClass *)hkHavok201131r1Classes::hkpBvTreeShapeClass
                   ,0,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_PerPrimitiveDataMode_018191c0,3,
                   (hkClassMember *)&PTR_s_convexRadius_01b09d00,7,&DAT_01482840,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01aebc00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01aebc60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b09e80 = hkHavok201131r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_01819240,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01b09e20,3,&DAT_01482860,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeKeyTableBlockClass,
                   "hkpShapeKeyTableBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_slots_01b09ea0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpShapeKeyTableClass,"hkpShapeKeyTable",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_lists_01b09f00,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01aebca0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01b09f60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01b09fc0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01b0a040,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok201131r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01aebce0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCharacterControllerCinfoClass,
                   "hkpCharacterControllerCinfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok201131r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01b0a0c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok201131r1Classes::hkpBinaryActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01aebd80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_noGroupCollisionEnabled_01aebe00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok201131r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01aebe60,8,&DAT_01482880,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b0a160 = hkHavok201131r1Classes::hkpTriggerVolumeOperationEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTriggerVolumeEventInfoClass,
                   "hkpTriggerVolumeEventInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_sortValue_01b0a100,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTriggerVolumeClass,"hkpTriggerVolume",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,3,
                   (hkClassEnum *)&PTR_s_EventType_0147b634_6_01819280,2,
                   (hkClassMember *)&PTR_s_overlappingBodies_01b0a180,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCharacterRigidBodyCinfoClass,
                   "hkpCharacterRigidBodyCinfo",
                   (hkClass *)hkHavok201131r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilterInfo_01b0a220,0x10,&DAT_014828c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok201131r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01aebfa0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01b0a4a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok201131r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01aec040,1,
                   &DAT_01482920,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",
                   (hkClass *)hkHavok201131r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01b0a4e0,0x13,&DAT_01482940,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01b0a7e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok201131r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01b0a820,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01aec0e0 = hkHavok201131r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018192e0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01aec080,4,&DAT_01819340,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok201131r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_01aec120,8,
                   &DAT_014829c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok201131r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01aec260,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMouseSpringActionClass,
                   "hkpMouseSpringAction",(hkClass *)hkHavok201131r1Classes::hkpUnaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionInRbLocal_01aec300,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01b0a860,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01b0a8e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodyBindings_01b0a940,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01b0a9a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01b0aa00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok201131r1Classes::hkpSerializedTrack1nInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectorIndex_01aec440,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b0ab38 = hkHavok201131r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01819360,1,
                   (hkClassMember *)&PTR_s_bodyA_01b0aa60,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok201131r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_01aec4a0,7,
                   &DAT_01482a20,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass
                   ,"hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b0aca0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b0ad00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok201131r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_01aec5c0,6,
                   &DAT_01482a60,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpMultithreadedVehicleManagerClass,
                   "hkpMultithreadedVehicleManager",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WheelCollideType_018193a0,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_01aec6c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01aec720,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_01aec7a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01aec7e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01b0ad40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01aec860
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01aec900,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01aec9a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01aeca80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok201131r1Classes::hkpVehicleBrakeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01b0ad80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleVelocityDamperClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_normalSpinDamping_01aecb00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01aecb80,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01b0ade0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01aecd20,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01b0ae60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01aecea0,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01aed040,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01aed080,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01b0aea0,0x13,&DAT_01482a80,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01aed220,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01b0b1a0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_01b0b220,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01b0b260,0x12,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok201131r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b0b540,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_01b0b960,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok201131r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01b0ba00,
                   5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201131r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01aed340,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpVehicleSuspensionClass,
                   "hkpVehicleSuspension",(hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelParams_01b0bae0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01aed3c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01b0bb20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201131r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok201131r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01b0bba0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok201131r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_0197a800,6,"hk_2011.3.1-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok201131r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


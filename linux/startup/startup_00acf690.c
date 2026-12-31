// _INIT_232  Linux 0xacf690

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void _INIT_232(void)

{
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiRigidBodyObstacleGeneratorClass,
                   "hkaiRigidBodyObstacleGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkaiObstacleGeneratorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_velocityThreshold_01b93c00,2,
                   &DAT_0148c694,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiMoppNavMeshQueryMediatorClass,
                   "hkaiMoppNavMeshQueryMediator",
                   (hkClass *)hkHavok201221r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01b93c60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiRigidBodySilhouetteGeneratorClass,
                   "hkaiRigidBodySilhouetteGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkaiRigidBodySilhouetteGeneratorBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01b93ce0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPhysicsShapeVolumeClass,
                   "hkaiPhysicsShapeVolume",(hkClass *)hkHavok201221r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dispatcher_01b93d40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b7cf98 = hkHavok201221r1Classes::hkaiNavVolumeGenerationSettingsMaterialFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkaiNavVolumeGenerationSettingsMaterialConstructionInfoClass,
                   "hkaiNavVolumeGenerationSettingsMaterialConstructionInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01b7cf60,3,&DAT_0148c6a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavVolumeGenerationSettingsChunkSettingsClass,
                   "hkaiNavVolumeGenerationSettingsChunkSettings",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxChunkSizeX_01b7cfe0,3,
                   &DAT_0148c6c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavVolumeGenerationSettingsMergingSettingsClass,
                   "hkaiNavVolumeGenerationSettingsMergingSettings",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeWeight_01b7d060,9,
                   &DAT_0148c6e0,(hkCustomAttributes *)0x0,0,3);
  _DAT_01b93f58 =
       hkHavok201221r1Classes::hkaiNavVolumeGenerationSettingsCellWidthToResolutionRoundingEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeGenerationSettingsClass,
                   "hkaiNavVolumeGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialFlagsBits_01840560,2,
                   (hkClassMember *)&PTR_s_volumeAabb_01b93de0,0x18,&DAT_0148c740,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDynamicTreeClass,"hkaiDynamicTree",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01b941a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7d218 = hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkaiNavMeshGenerationSettingsMaterialConstructionPairClass,
                   "hkaiNavMeshGenerationSettingsMaterialConstructionPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndex_01b7d1e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingParametersClass,
                   "hkaiNavMeshGenerationSettingsEdgeMatchingParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxStepHeight_01b7d240,0xc,&DAT_0148c7e0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01b94260 = hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsCharacterWidthUsageEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsOverrideSettingsClass,
                   "hkaiNavMeshGenerationSettingsOverrideSettings",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_volume_01425a3a_9_01b94200,6,
                   &DAT_0148c840,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsRegionPruningSettingsClass,
                   "hkaiNavMeshGenerationSettingsRegionPruningSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minRegionArea_01b7d420,5,&DAT_0148c860,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsWallClimbingSettingsClass,
                   "hkaiNavMeshGenerationSettingsWallClimbingSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_excludeWalkableFaces_01b7d500,1,&DAT_0148c880,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b944f0 = hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsEdgeMatchingMetricEnum;
  _DAT_01b94630 = hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsConstructionFlagsBitsEnum;
  _DAT_01b946f8 = hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsCharacterWidthUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshGenerationSettingsClass,
                   "hkaiNavMeshGenerationSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructionFlagsBits_018405c0,3,
                   (hkClassMember *)&PTR_s_maxHorizontalRange_01b94300,0x21,&DAT_0148c8a0,
                   (hkCustomAttributes *)0x0,0,0x15);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStaticTreeClass,"hkaiStaticTree",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shouldDeleteTree_01b94840,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiNavMeshSimplificationUtilsExtraVertexSettingsClass,
                   "hkaiNavMeshSimplificationUtilsExtraVertexSettings",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFraction_01b7d540,5,&DAT_0148c960,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshSimplificationUtilsSettingsClass,
                   "hkaiNavMeshSimplificationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBorderSimplifyArea_01b948a0,0x17,
                   &DAT_0148c9a0,(hkCustomAttributes *)0x0,0,0xc);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiEdgeGeometryEdgeClass,
                   "hkaiEdgeGeometryEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01b7d620,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b7d720 = hkHavok201221r1Classes::hkaiEdgeGeometryFaceFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiEdgeGeometryFaceClass,
                   "hkaiEdgeGeometryFace",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b7d6c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiEdgeGeometryClass,"hkaiEdgeGeometry",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_01840640,1,
                   (hkClassMember *)&PTR_s_edges_01b94c40,4,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDirectedGraphExplicitCostNodeClass,
                   "hkaiDirectedGraphExplicitCostNode",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startEdgeIndex_01b7d740,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b7d7d8 = hkHavok201221r1Classes::hkaiDirectedGraphExplicitCostEdgeBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDirectedGraphExplicitCostEdgeClass,
                   "hkaiDirectedGraphExplicitCostEdge",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cost_01428728_0x11_01b7d7a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDirectedGraphExplicitCostClass,
                   "hkaiDirectedGraphExplicitCost",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Constants_01447fef_7_01840680,2,
                   (hkClassMember *)&PTR_s_positions_01b94ce0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDefaultAstarCostModifierClass,
                   "hkaiDefaultAstarCostModifier",
                   (hkClass *)hkHavok201221r1Classes::hkaiAstarCostModifierClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxCostPenalty_01b7d820,2,
                   &DAT_0148ca4c,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAabbTreeNavVolumeMediatorClass,
                   "hkaiAabbTreeNavVolumeMediator",
                   (hkClass *)hkHavok201221r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_navVolume_01b94d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidancePairPropertiesPairDataClass,
                   "hkaiAvoidancePairPropertiesPairData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01b7d880,3,
                   &DAT_0148ca60,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidancePairPropertiesClass,
                   "hkaiAvoidancePairProperties",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_avoidancePairDataMap_01b94de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidanceSolverSphereObstacleClass,
                   "hkaiAvoidanceSolverSphereObstacle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01b94e20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidanceSolverBoundaryObstacleClass,
                   "hkaiAvoidanceSolverBoundaryObstacle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01b7d900,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7dad8 =
       hkHavok201221r1Classes::hkaiAvoidanceSolverMovementPropertiesKinematicConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidanceSolverMovementPropertiesClass,
                   "hkaiAvoidanceSolverMovementProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_KinematicConstraintType_018406e0,1,
                   (hkClassMember *)&PTR_s_minVelocity_01b7d960,10,&DAT_0148ca80,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01b94eb8 =
       hkHavok201221r1Classes::hkaiAvoidanceSolverAvoidancePropertiesAvoidanceSolverTypeEnum;
  _DAT_01b94ee0 =
       hkHavok201221r1Classes::hkaiAvoidanceSolverAvoidancePropertiesNearbyBoundariesSearchTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAvoidanceSolverAvoidancePropertiesClass,
                   "hkaiAvoidanceSolverAvoidanceProperties",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AvoidanceSolverType_01840720,2,
                   (hkClassMember *)&PTR_s_movementProperties_01b94e80,0x10,&DAT_0148cae0,
                   (hkCustomAttributes *)0x0,0,10);
  _DAT_01b7db88 = hkHavok201221r1Classes::hkaiNavVolumePathSearchParametersLineOfSightFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumePathSearchParametersClass,
                   "hkaiNavVolumePathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ElementSizes_01840780,4,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01b7db00,7,&DAT_0148cb60,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingCollectionInstanceInfoClass,
                   "hkaiStreamingCollectionInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instancePtr_01b95100,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingCollectionClass,
                   "hkaiStreamingCollection",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isTemporary_01b95200,3,&DAT_0148cb84
                   ,(hkCustomAttributes *)0x0,0,2);
  _DAT_01b7dc30 = hkHavok201221r1Classes::hkaiAstarCostModifierCostModifierTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAstarCostModifierClass,
                   "hkaiAstarCostModifier",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CostModifierType_01840820,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b7dc20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSplitGenerationSnapshotClass,
                   "hkaiSplitGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generationSnapshot_01b95280,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshPathRequestInfoClass,
                   "hkaiNavMeshPathRequestInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01b952e0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumePathRequestInfoClass,
                   "hkaiNavVolumePathRequestInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_input_01b953c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b954d8 = hkHavok201221r1Classes::hkaiWorldCharacterCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiWorldCharacterStepSerializableContextClass
                   ,"hkaiWorldCharacterStepSerializableContext",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01b954a0,6,&DAT_0148cb90,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiWorldClass,"hkaiWorld",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StepThreading_01840860,3,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01b955a0,0x1c,&DAT_0148cbc0,
                   (hkCustomAttributes *)0x0,0,0x1e);
  _DAT_01b7dc70 = hkHavok201221r1Classes::hkaiSplitGenerationUtilsSplitAndGenerateOptionsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSplitGenerationUtilsSettingsClass,
                   "hkaiSplitGenerationUtilsSettings",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simplificationOptions_01b7dc60,10,
                   &DAT_0148cc40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAgentTraversalInfoClass,
                   "hkaiAgentTraversalInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_diameter_01b7de00,2,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteReferenceFrameClass,
                   "hkaiSilhouetteReferenceFrame",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01b7de60,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7df40 = hkHavok201221r1Classes::hkaiAstarOutputParametersSearchStatusEnum;
  _DAT_01b7df68 = hkHavok201221r1Classes::hkaiAstarOutputParametersTerminationCauseEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAstarOutputParametersClass,
                   "hkaiAstarOutputParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SearchStatus_018408e0,2,
                   (hkClassMember *)&PTR_s_numIterations_01b7dee0,4,&DAT_0148cc80,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b95ab0 = hkHavok201221r1Classes::hkaiPointCloudSilhouetteGeneratorDetailLevelEnum;
  _DAT_01b95ad8 = hkHavok201221r1Classes::hkaiPointCloudSilhouetteGeneratorPointCloudFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPointCloudSilhouetteGeneratorClass,
                   "hkaiPointCloudSilhouetteGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteGeneratorClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_DetailLevel_014885d8_0xa_01840940,2,
                   (hkClassMember *)&PTR_s_localAabb_01b95a00,8,&DAT_0148cca0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiMaterialPainterClass,"hkaiMaterialPainter"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_material_0141b19a_8_01b95b40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeCellClass,"hkaiNavVolumeCell",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01b7df80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b7e070 = hkHavok201221r1Classes::hkaiNavVolumeCellEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeEdgeClass,"hkaiNavVolumeEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01b7e060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeClass,"hkaiNavVolume",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Constants_01447fef_7_018409a0,2,
                   (hkClassMember *)&PTR_s_cells_01b95ba0,7,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   9);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDirectedGraphInstanceFreeBlockListClass,
                   "hkaiDirectedGraphInstanceFreeBlockList",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_blocks_01423d6f_0x15_01b7e0c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7c290 = 0xffffffff;
  _DAT_01b7c294 = 0xffffffff;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDirectedGraphInstanceClass,
                   "hkaiDirectedGraphInstance",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalNodes_01b95cc0,0xc,
                   &DAT_01b7c260,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiVolumeClass,"hkaiVolume",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPersistentFaceKeyClass,
                   "hkaiPersistentFaceKey",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01b7e100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshCutterSavedConnectivityClass,
                   "hkaiNavMeshCutterSavedConnectivity",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01b95ea0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshCutterMeshInfoClass,
                   "hkaiNavMeshCutterMeshInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_originalNumFaces_01b7e160,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b96058 = hkHavok201221r1Classes::hkaiNavMeshCutterClearanceResetMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshCutterClass,"hkaiNavMeshCutter",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ClearanceResetMethod_01840a00,2,
                   (hkClassMember *)&PTR_s_meshInfos_01b95ee0,10,&DAT_0148cce0,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteGenerationParametersClass,
                   "hkaiSilhouetteGenerationParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_extraExpansion_01b96080,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b96378 = hkHavok201221r1Classes::hkaiLineOfSightUtilInputBaseQueryModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilInputBaseClass,
                   "hkaiLineOfSightUtilInputBase",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_QueryMode_01840a60,1,
                   (hkClassMember *)&PTR_s_startPoint_01b96160,0xe,&DAT_0148cd20,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilLineOfSightInputClass,
                   "hkaiLineOfSightUtilLineOfSightInput",
                   (hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilInputBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_goalPoint_01b7e200
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilDirectPathInputClass,
                   "hkaiLineOfSightUtilDirectPathInput",
                   (hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilInputBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_direction_01423248_8_01b7e260,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiLineOfSightUtilLineOfSightOutputClass,
                   "hkaiLineOfSightUtilLineOfSightOutput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedEdgesOut_01b7e2a0,8,
                   &DAT_0148cd80,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshQueryMediatorClass,
                   "hkaiNavMeshQueryMediator",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteGeneratorSectionContextClass,
                   "hkaiSilhouetteGeneratorSectionContext",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastRelativeTransform_01b963a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStaticTreeNavMeshQueryMediatorClass,
                   "hkaiStaticTreeNavMeshQueryMediator",
                   (hkClass *)hkHavok201221r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b96480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiObstacleGeneratorClass,
                   "hkaiObstacleGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useSpheres_01b964e0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiLocalSteeringInputClass,
                   "hkaiLocalSteeringInput",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_currentPosition_01b7e3e0,0x16,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiRigidBodySilhouetteGeneratorBaseClass,
                   "hkaiRigidBodySilhouetteGeneratorBase",
                   (hkClass *)hkHavok201221r1Classes::hkaiPointCloudSilhouetteGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_linearVelocityAndThreshold_01b7e760,1,&DAT_0148cda0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiConvexSilhouetteSetClass,
                   "hkaiConvexSilhouetteSet",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_vertexPool_01b7e7a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b7e8b0 = hkHavok201221r1Classes::hkaiPathPathPointBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathPathPointClass,"hkaiPathPathPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01b7e800,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01b96638 = hkHavok201221r1Classes::hkaiPathReferenceFrameEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathClass,"hkaiPath",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PathPointBits_01840aa0,2,
                   (hkClassMember *)&PTR_s_points_01422eb1_0xd_01b96600,2,&DAT_0148cdb4,
                   (hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgeUtilsObbClass,
                   "hkaiUserEdgeUtilsObb",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01b7e8e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b967b0 = hkHavok201221r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  _DAT_01b967d8 = hkHavok201221r1Classes::hkaiUserEdgeUtilsUserEdgeSetupSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgeUtilsUserEdgeSetupClass,
                   "hkaiUserEdgeUtilsUserEdgeSetup",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b96660,0xb,&DAT_0148cdc0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b7eb08 = hkHavok201221r1Classes::hkaiUserEdgeUtilsUserEdgeDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgeUtilsUserEdgePairClass,
                   "hkaiUserEdgeUtilsUserEdgePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_x_014f507e_0x1a_01b7e940,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgeUtilsClass,"hkaiUserEdgeUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_UserEdgeDirection_01840b00,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgeSetupArrayClass,
                   "hkaiUserEdgeSetupArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeSetups_01b96820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiUserEdgePairArrayClass,
                   "hkaiUserEdgePairArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgePairs_01b96860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingSetNavMeshConnectionClass,
                   "hkaiStreamingSetNavMeshConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_faceIndex_01b7eb20,4,&DAT_0148ce20,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingSetGraphConnectionClass,
                   "hkaiStreamingSetGraphConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeIndex_01b7ebc0,2,&DAT_0148ce40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingSetVolumeConnectionClass,
                   "hkaiStreamingSetVolumeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cellIndex_01b7ec20,2,&DAT_0148ce50,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b7c2b4 = 0xffffffff;
  _DAT_01b7c2b8 = 0xffffffff;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiStreamingSetClass,"hkaiStreamingSet",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_thisUid_01b968a0,5,&DAT_01b7c2a0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b96a58 = hkHavok201221r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiEdgePathEdgeClass,"hkaiEdgePathEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_left_014223f0_8_01b96980,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiEdgePathClass,"hkaiEdgePath",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edges_01b96a80,5,&DAT_0148ce60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathFollowingPropertiesClass,
                   "hkaiPathFollowingProperties",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_repathDistance_01b7ec80,8,
                   &DAT_0148ce80,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiInvertedAabbVolumeClass,
                   "hkaiInvertedAabbVolume",(hkClass *)hkHavok201221r1Classes::hkaiVolumeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b96b60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiVolumePathfindingUtilFindPathInputClass,
                   "hkaiVolumePathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01b96bc0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiVolumePathfindingUtilFindPathOutputClass,
                   "hkaiVolumePathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedCells_01b96d40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiVolumePathfindingUtilClass,
                   "hkaiVolumePathfindingUtil",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiJumpDetectionSettingsTrajectoryClass,
                   "hkaiJumpDetectionSettingsTrajectory",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_points_01422eb1_0xd_01b7edc0,2,
                   &DAT_0148ceb8,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiJumpDetectionSettingsJumpDescriptionClass,
                   "hkaiJumpDetectionSettingsJumpDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_trajectory_01b96dc0,10,&DAT_0148cec0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiJumpDetectionSettingsClass,
                   "hkaiJumpDetectionSettings",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_jumpDescriptions_01b96f60,6,
                   &DAT_0148cf00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPlaneVolumeClass,"hkaiPlaneVolume",
                   (hkClass *)hkHavok201221r1Classes::hkaiVolumeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planes_01b97060,4,&DAT_0148cf30,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiReferenceFrameClass,"hkaiReferenceFrame",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01b7ee20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiReferenceFrameAndExtrusionClass,
                   "hkaiReferenceFrameAndExtrusion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_up_014e8998_9_01b7eea0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b97110 = hkHavok201221r1Classes::hkaiSilhouetteMergerMergeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteMergerClass,
                   "hkaiSilhouetteMerger",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MergeType_01840b80,1,
                   (hkClassMember *)&PTR_s_mergeType_01b97100,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSimpleSilhouetteMergerClass,
                   "hkaiSimpleSilhouetteMerger",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiConvexHullSilhouetteMergerClass,
                   "hkaiConvexHullSilhouetteMerger",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteMergerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b7ef30 = hkHavok201221r1Classes::hkaiAstarEdgeFilterEdgeFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAstarEdgeFilterClass,"hkaiAstarEdgeFilter"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeFilterType_01840bc0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b7ef20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshFaceClass,"hkaiNavMeshFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startEdgeIndex_01b7ef60,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01b7f110 = hkHavok201221r1Classes::hkaiNavMeshEdgeFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshEdgeClass,"hkaiNavMeshEdge",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01b7f060,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshClass,"hkaiNavMesh",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FaceFlagBits_01840c00,4,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01b97160,0xc,&DAT_0148cf40,
                   (hkCustomAttributes *)0x0,0,0xe);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiAdaptiveRangerClass,"hkaiAdaptiveRanger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_curRange_01b7f180,1,&DAT_0148cf78,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDynamicNavMeshQueryMediatorClass,
                   "hkaiDynamicNavMeshQueryMediator",
                   (hkClass *)hkHavok201221r1Classes::hkaiNavMeshQueryMediatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collection_014262e7_6_01b97340,4,&DAT_0148cf80,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSimpleObstacleGeneratorClass,
                   "hkaiSimpleObstacleGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkaiObstacleGeneratorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localAabb_01b973e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathfindingUtilFindPathInputClass,
                   "hkaiPathfindingUtilFindPathInput",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startPoint_01b97420,0xb,
                   &DAT_0148cfa0,(hkCustomAttributes *)0x0,0,10);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathfindingUtilFindPathOutputClass,
                   "hkaiPathfindingUtilFindPathOutput",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_visitedEdges_01b975e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathfindingUtilFindGraphPathInputClass,
                   "hkaiPathfindingUtilFindGraphPathInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startNodeKey_01b97660,6,
                   &DAT_0148cfd0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiPathfindingUtilClass,"hkaiPathfindingUtil"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NearestFeatureType_01840ca0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b97a40 = hkHavok201221r1Classes::hkaiCharacterAvoidanceEnabledMaskBitsEnum;
  _DAT_01b97a68 = hkHavok201221r1Classes::hkaiCharacterStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiCharacterClass,"hkaiCharacter",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_State_01470a75_0xc_01840ce0,3,
                   (hkClassMember *)&PTR_s_userData_01b97760,0x15,&DAT_0148d000,
                   (hkCustomAttributes *)0x0,0,0x1c);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeGenerationSnapshotClass,
                   "hkaiNavVolumeGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01b97ac0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshGenerationSnapshotClass,
                   "hkaiNavMeshGenerationSnapshot",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_geometry_01b97b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshInstanceClass,"hkaiNavMeshInstance"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DebugValues_01840d60,2,
                   (hkClassMember *)&PTR_s_originalFaces_01b97b80,0x1c,&DAT_0148d080,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDynamicNavVolumeMediatorClass,
                   "hkaiDynamicNavVolumeMediator",
                   (hkClass *)hkHavok201221r1Classes::hkaiNavVolumeMediatorClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collection_014262e7_6_01b97fe0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiDefaultAstarEdgeFilterClass,
                   "hkaiDefaultAstarEdgeFilter",
                   (hkClass *)hkHavok201221r1Classes::hkaiAstarEdgeFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeMaskLookupTable_01b7f1c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiOverlapManagerSectionGeneratorDataClass,
                   "hkaiOverlapManagerSectionGeneratorData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_context_01b98040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiOverlapManagerSectionClass,
                   "hkaiOverlapManagerSection",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_generatorDataMap_01b980a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiOverlapManagerClass,"hkaiOverlapManager",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_UpdateFlags_01840dc0,1,
                   (hkClassMember *)&PTR_s_faceExtrusion_01b98140,7,&DAT_0148d100,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiGraphPathSearchParametersClass,
                   "hkaiGraphPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MemoryDefaultsSingleThreaded_01840e00,2,
                   (hkClassMember *)&PTR_s_maxOpenSetSizeBytes_01b7f220,2,&DAT_0148d120,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeMediatorClass,
                   "hkaiNavVolumeMediator",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b982c0 = hkHavok201221r1Classes::hkaiSilhouetteGeneratorGeneratorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteGeneratorClass,
                   "hkaiSilhouetteGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GeneratorType_01840e60,2,
                   (hkClassMember *)&PTR_s_userData_01b98260,7,&DAT_0148d140,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeInstanceCellInstanceClass,
                   "hkaiNavVolumeInstanceCellInstance",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startEdgeIndex_01b7f280,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavVolumeInstanceClass,
                   "hkaiNavVolumeInstance",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalCells_01b98380,9,
                   &DAT_0148d160,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7f390 = hkHavok201221r1Classes::hkaiNavMeshPathSearchParametersOutputPathFlagsEnum;
  _DAT_01b7f3b8 = hkHavok201221r1Classes::hkaiNavMeshPathSearchParametersLineOfSightFlagsEnum;
  _DAT_01b7f430 =
       hkHavok201221r1Classes::hkaiNavMeshPathSearchParametersUserEdgeTraversalTestTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiNavMeshPathSearchParametersClass,
                   "hkaiNavMeshPathSearchParameters",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OutputPathFlags_01840ec0,6,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01b7f2e0,0x13,&DAT_0148d1a0,
                   (hkCustomAttributes *)0x0,0,9);
  _DAT_01b7f5f0 = hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventReplayEventTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,
                   "hkaiSilhouetteRecorderReplayEvent",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplayEventType_01840fc0,1,
                   (hkClassMember *)&PTR_s_eventType_01b7f5e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderWorldConnectedEventClass
                   ,"hkaiSilhouetteRecorderWorldConnectedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01b98500,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderInstanceLoadedEventClass
                   ,"hkaiSilhouetteRecorderInstanceLoadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01b98540,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b985d0 = hkHavok201221r1Classes::hkaiWorldStepThreadingEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiSilhouetteRecorderSilhouettesSteppedEventClass,
                   "hkaiSilhouetteRecorderSilhouettesSteppedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_stepThreading_01b985c0,5,&DAT_0148d210,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaiSilhouetteRecorderInstanceUnloadedEventClass,
                   "hkaiSilhouetteRecorderInstanceUnloadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01b7f620,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderVolumeLoadedEventClass,
                   "hkaiSilhouetteRecorderVolumeLoadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01b986a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderVolumeUnloadedEventClass
                   ,"hkaiSilhouetteRecorderVolumeUnloadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01b7f660,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderGraphLoadedEventClass,
                   "hkaiSilhouetteRecorderGraphLoadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graph_01b98700,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderGraphUnloadedEventClass,
                   "hkaiSilhouetteRecorderGraphUnloadedEvent",
                   (hkClass *)hkHavok201221r1Classes::hkaiSilhouetteRecorderReplayEventClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectionUid_01b7f6a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaQuantizedAnimationTrackCompressionParamsClass,
                   "hkaQuantizedAnimationTrackCompressionParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationTolerance_01b7f6e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaQuantizedAnimationClass,
                   "hkaQuantizedAnimation",(hkClass *)hkHavok201221r1Classes::hkaAnimationClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b7f780,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonMapperDataSimpleMappingClass,
                   "hkaSkeletonMapperDataSimpleMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneA_01b7f800,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonMapperDataChainMappingClass,
                   "hkaSkeletonMapperDataChainMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startBoneA_01b7f880,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaSkeletonMapperDataPartitionMappingRangeClass,
                   "hkaSkeletonMapperDataPartitionMappingRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_startMappingIndex_01b7f980,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b988e0 = hkHavok201221r1Classes::hkaSkeletonMapperDataMappingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonMapperDataClass,
                   "hkaSkeletonMapperData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MappingType_01841000,1,
                   (hkClassMember *)&PTR_s_skeletonA_01b98740,0xb,&DAT_0148d240,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b989d8 = hkHavok201221r1Classes::hkaAnimationBindingBlendHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnimationBindingClass,"hkaAnimationBinding"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendHint_01841040,1,
                   (hkClassMember *)&PTR_s_originalSkeletonName_01b98900,6,&DAT_0148d270,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaBoneClass,"hkaBone",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b7f9e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaFootstepAnalysisInfoClass,
                   "hkaFootstepAnalysisInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b7fa40,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaFootstepAnalysisInfoContainerClass,
                   "hkaFootstepAnalysisInfoContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewInfo_01b98a00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaReferencePoseAnimationClass,
                   "hkaReferencePoseAnimation",(hkClass *)hkHavok201221r1Classes::hkaAnimationClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_01b98a40,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnimatedReferenceFrameClass,
                   "hkaAnimatedReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_hkaReferenceFrameTypeEnum_01841080,1,
                   (hkClassMember *)&PTR_s_frameType_01b7fc80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaParameterizedAnimationReferenceFrameClass,
                   "hkaParameterizedAnimationReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkaDefaultAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ParameterType_018410c0,1,
                   (hkClassMember *)&PTR_s_parameterValues_01b7fcc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaMeshBindingMappingClass,
                   "hkaMeshBindingMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01b7fd20,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaMeshBindingClass,"hkaMeshBinding",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01b98a80,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaInterleavedUncompressedAnimationClass,
                   "hkaInterleavedUncompressedAnimation",
                   (hkClass *)hkHavok201221r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01b7fd60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b7ff10 =
       hkHavok201221r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsRotationQuantizationEnum;
  _DAT_01b7ff38 =
       hkHavok201221r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01b7ff60 =
       hkHavok201221r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  _DAT_01b7ff88 =
       hkHavok201221r1Classes::
       hkaSplineCompressedAnimationTrackCompressionParamsScalarQuantizationEnum;
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkaSplineCompressedAnimationTrackCompressionParamsClass,
                   "hkaSplineCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_RotationQuantization_01841100,2,
                   (hkClassMember *)&PTR_s_rotationTolerance_01b7fdc0,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkaSplineCompressedAnimationAnimationCompressionParamsClass,
                   "hkaSplineCompressedAnimationAnimationCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxFramesPerBlock_01b7ffa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSplineCompressedAnimationClass,
                   "hkaSplineCompressedAnimation",
                   (hkClass *)hkHavok201221r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numFrames_01b80000,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnimationPreviewColorContainerClass,
                   "hkaAnimationPreviewColorContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_previewColor_01b80220,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaParameterizedReferenceFrameClass,
                   "hkaParameterizedReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkaDefaultAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b98b90 = hkHavok201221r1Classes::hkaAnimationAnimationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnimationClass,"hkaAnimation",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AnimationType_01841160,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b98b80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonLocalFrameOnBoneClass,
                   "hkaSkeletonLocalFrameOnBone",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localFrame_01b98c80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonPartitionClass,
                   "hkaSkeletonPartition",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b80260,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonClass,"hkaSkeleton",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b98ce0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAngularReferenceFrameClass,
                   "hkaAngularReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkaParameterizedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_topAngle_01b802e0,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkaPredictiveCompressedAnimationTrackCompressionParamsClass,
                   "hkaPredictiveCompressedAnimationTrackCompressionParams",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_staticTranslationTolerance_01b80340,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaPredictiveCompressedAnimationClass,
                   "hkaPredictiveCompressedAnimation",
                   (hkClass *)hkHavok201221r1Classes::hkaAnimationClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StorageClass_018411a0,3,
                   (hkClassMember *)&PTR_s_compressedData_01b80480,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaDefaultAnimatedReferenceFrameClass,
                   "hkaDefaultAnimatedReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkaAnimatedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_up_014e8998_9_01b80640,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnnotationTrackAnnotationClass,
                   "hkaAnnotationTrackAnnotation",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01b806e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnnotationTrackClass,"hkaAnnotationTrack",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_trackName_01b98e20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaBoneAttachmentClass,"hkaBoneAttachment",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_originalSkeletonName_01b98e80,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaAnimationContainerClass,
                   "hkaAnimationContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skeletons_01b98f60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaSkeletonMapperClass,"hkaSkeletonMapper",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintSource_01841220,1,
                   (hkClassMember *)&PTR_s_mapping_01b99040,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaDirectionalReferenceFrameClass,
                   "hkaDirectionalReferenceFrame",
                   (hkClass *)hkHavok201221r1Classes::hkaParameterizedReferenceFrameClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_movementDir_01b80740,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaRagdollInstanceClass,"hkaRagdollInstance",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01b99080,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaKeyFrameHierarchyUtilityControlDataClass,
                   "hkaKeyFrameHierarchyUtilityControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hierarchyGain_01b80780,0xc,
                   &DAT_0148d2a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkaKeyFrameHierarchyUtilityClass,
                   "hkaKeyFrameHierarchyUtility",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMoveCharacterModifierClass,
                   "hkbMoveCharacterModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetPerSecondMS_01b80960,2,&DAT_0148d300,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkControlDataClass,
                   "hkbFootIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_gains_01b99120,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01b809f8 = hkHavok201221r1Classes::hkbCompiledExpressionSetTokenTokenTypeEnum;
  _DAT_01b80a20 = hkHavok201221r1Classes::hkbCompiledExpressionSetTokenOperatorEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCompiledExpressionSetTokenClass,
                   "hkbCompiledExpressionSetToken",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TokenType_01841260,2,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b809c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCompiledExpressionSetClass,
                   "hkbCompiledExpressionSet",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b99160,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbJigglerGroupClass,"hkbJigglerGroup",
                   (hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01b991e0,10
                   ,&DAT_0148d320,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbWorldEnumsClass,"hkbWorldEnums",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SimulationState_018412c0
                   ,2,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b80b68 = hkHavok201221r1Classes::hkbAttachmentSetupAttachmentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAttachmentSetupClass,"hkbAttachmentSetup",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AttachmentType_01841320,1,
                   (hkClassMember *)&PTR_s_blendInTime_01b80a40,8,&DAT_0148d360,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBlenderGeneratorChildClass,
                   "hkbBlenderGeneratorChild",(hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generator_0142779a_0x11_01b99380,4,&DAT_0148d390,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBlendCurveUtilsClass,"hkbBlendCurveUtils",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_BlendCurve_01841360,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbProjectStringDataClass,
                   "hkbProjectStringData",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_animationFilenames_01b80b80,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGetUpModifierClass,"hkbGetUpModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundNormal_01b80d20,9,
                   &DAT_0148d3c0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkGainsClass,"hkbFootIkGains",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_onOffGain_01b80ea0,10,&DAT_0148d400,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbModifierGeneratorClass,
                   "hkbModifierGenerator",(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01b99420,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBoneWeightArrayClass,"hkbBoneWeightArray",
                   (hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneWeights_01452340_0xc_01b81040,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMirrorModifierClass,"hkbMirrorModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isAdditive_01b81080,1,&DAT_0148d444,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTimerModifierClass,"hkbTimerModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_alarmTimeSeconds_01b99480,3,
                   &DAT_0148d448,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b99510 = hkHavok201221r1Classes::hkbBehaviorGraphVariableModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorGraphClass,"hkbBehaviorGraph",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VariableMode_018413a0,1,
                   (hkClassMember *)&PTR_s_variableMode_01b99500,0x22,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSenseHandleModifierRangeClass,
                   "hkbSenseHandleModifierRange",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01b99a60,4,&DAT_0148d460,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b99d18 = hkHavok201221r1Classes::hkbSenseHandleModifierSensingModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSenseHandleModifierClass,
                   "hkbSenseHandleModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SensingMode_018413e0,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01b99b00,0x13,&DAT_0148d480,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbComputeRotationFromAxisAngleModifierClass,
                   "hkbComputeRotationFromAxisAngleModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01b810c0,3,&DAT_0148d500
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCombineTransformsModifierClass,
                   "hkbCombineTransformsModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01b81140,9,
                   &DAT_0148d540,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBindableClass,"hkbBindable",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variableBindingSet_01b99e00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterControllerModifierControlDataClass
                   ,"hkbCharacterControllerModifierControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_verticalGain_01b812c0,4,
                   &DAT_0148d5d0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b99f00 =
       hkHavok201221r1Classes::hkbCharacterControllerModifierInitialVelocityCoordinatesEnum;
  _DAT_01b99f28 = hkHavok201221r1Classes::hkbCharacterControllerModifierMotionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterControllerModifierClass,
                   "hkbCharacterControllerModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InitialVelocityCoordinates_01841420,2,
                   (hkClassMember *)&PTR_s_controlData_01b99ea0,10,&DAT_0148d600,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b9a0a0 = hkHavok201221r1Classes::hkbEventRangeDataEventRangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventRangeDataClass,"hkbEventRangeData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventRangeMode_01841480,
                   1,(hkClassMember *)&PTR_s_upperBound_01b9a040,3,&DAT_0148d640,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventRangeDataArrayClass,
                   "hkbEventRangeDataArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventData_01b9a0c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventsFromRangeModifierClass,
                   "hkbEventsFromRangeModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputValue_01b9a100,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbClipTriggerClass,"hkbClipTrigger",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localTime_01b9a1a0,5,&DAT_0148d650,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbClipTriggerArrayClass,"hkbClipTriggerArray"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triggers_01b9a280,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbClipGeneratorEchoClass,
                   "hkbClipGeneratorEcho",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offsetLocalTime_01b81360,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b9a488 = hkHavok201221r1Classes::hkbClipGeneratorPlaybackModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbClipGeneratorClass,"hkbClipGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PlaybackMode_018414c0,2,
                   (hkClassMember *)&PTR_s_animationBundleName_01b9a2c0,0x1c,&DAT_0148d680,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMessageLogClass,"hkbMessageLog",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_messages_0142638f_0xa_01b813e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBoneIndexArrayClass,"hkbBoneIndexArray",
                   (hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01b81440,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSequenceStringDataClass,
                   "hkbSequenceStringData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01b81480,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorGraphStringDataClass,
                   "hkbBehaviorGraphStringData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01b814e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTransformVectorModifierClass,
                   "hkbTransformVectorModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01b81580,8,&DAT_0148d700,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b817e8 = hkHavok201221r1Classes::hkbVariableBindingSetBindingBindingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableBindingSetBindingClass,
                   "hkbVariableBindingSetBinding",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BindingType_01841520,2,
                   (hkClassMember *)&PTR_s_memberPath_01b816c0,0xb,&DAT_0148d740,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableBindingSetClass,
                   "hkbVariableBindingSet",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01b9a720,3,&DAT_0148d770,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b81890 = hkHavok201221r1Classes::hkbEventInfoFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventInfoClass,"hkbEventInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01841580,1,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01b81880,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateChooserClass,"hkbStateChooser",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b9a828 = hkHavok201221r1Classes::hkbDockingGeneratorBlendTypeEnum;
  _DAT_01b9a850 = hkHavok201221r1Classes::hkbDockingGeneratorDockingFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDockingGeneratorClass,"hkbDockingGenerator"
                   ,(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlendType_018415c0,2,
                   (hkClassMember *)&PTR_s_dockingBone_01b9a7a0,0xc,&DAT_0148d780,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMirroredSkeletonInfoClass,
                   "hkbMirroredSkeletonInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mirrorAxis_01b818c0,3,&DAT_0148d7c0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbModifierClass,"hkbModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enable_01b81940,2,&DAT_0148d7dc,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGetWorldFromModelModifierClass,
                   "hkbGetWorldFromModelModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationOut_01b819a0,2,
                   &DAT_0148d800,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorOutputListenerClass,
                   "hkbGeneratorOutputListener",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkbCharacterStringDataFileNameMeshNamePairClass,
                   "hkbCharacterStringDataFileNameMeshNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileName_01b81a00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterStringDataClass,
                   "hkbCharacterStringData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_skinNames_01b9a980,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,9);
  _DAT_01b9ac38 = hkHavok201221r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableInfoClass,"hkbVariableInfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_VariableType_01841620,1,
                   (hkClassMember *)&PTR_DAT_01b9ac00,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBlenderGeneratorChildInternalStateClass,
                   "hkbBlenderGeneratorChildInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isActive_01b81a60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBlenderGeneratorClass,"hkbBlenderGenerator"
                   ,(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BlenderFlags_01841660,1,
                   (hkClassMember *)&PTR_s_referencePoseWeightThreshold_01b9ac60,0x10,&DAT_0148d840,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSequenceClass,"hkbSequence",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventSequencedData_01b9aee0,0xf,
                   &DAT_0148d8a0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbKeyframeBonesModifierKeyframeInfoClass,
                   "hkbKeyframeBonesModifierKeyframeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_keyframedPosition_01b81ac0,4,
                   &DAT_0148d900,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbKeyframeBonesModifierClass,
                   "hkbKeyframeBonesModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyframeInfo_01b9b140,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbModifierWrapperClass,"hkbModifierWrapper",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifier_01b9b1a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventDrivenModifierClass,
                   "hkbEventDrivenModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01b81b60,
                   4,&DAT_0148d940,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkModifierLegClass,
                   "hkbFootIkModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalAnkleTransformMS_01b9b1e0,0x11,&DAT_0148d960,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkModifierInternalLegDataClass,
                   "hkbFootIkModifierInternalLegData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01b81c00,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b9b6e0 = hkHavok201221r1Classes::hkbFootIkModifierAlignModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkModifierClass,"hkbFootIkModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AlignMode_018416a0,1,(hkClassMember *)&PTR_s_gains_01b9b4a0
                   ,0x13,&DAT_0148da20,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorSyncInfoSyncPointClass,
                   "hkbGeneratorSyncInfoSyncPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01b81c60,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorSyncInfoActiveIntervalClass,
                   "hkbGeneratorSyncInfoActiveInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncPoints_01b9b7a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorSyncInfoClass,
                   "hkbGeneratorSyncInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_syncPoints_01b9b800,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReferencedGeneratorSyncInfoClass,
                   "hkbReferencedGeneratorSyncInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01b9b980,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b81d70 = hkHavok201221r1Classes::hkbTwistModifierSetAngleMethodEnum;
  _DAT_01b81d98 = hkHavok201221r1Classes::hkbTwistModifierRotationAxisCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTwistModifierClass,"hkbTwistModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SetAngleMethod_018416e0,2,
                   (hkClassMember *)&PTR_s_axisOfRotation_01b81cc0,9,&DAT_0148daa0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandleClass,"hkbHandle",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frame_0145aa48_3_01b9b9c0,4,
                   &DAT_0148dae0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDefaultMessageLogClass,
                   "hkbDefaultMessageLog",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateListenerClass,"hkbStateListener",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineTimeIntervalClass,
                   "hkbStateMachineTimeInterval",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enterEventId_01b81e40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b9bbd8 = hkHavok201221r1Classes::hkbStateMachineTransitionInfoTransitionFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineTransitionInfoClass,
                   "hkbStateMachineTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TransitionFlags_01456d5a_8_01841740,2,
                   (hkClassMember *)&PTR_s_triggerInterval_01b9ba60,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineTransitionInfoReferenceClass,
                   "hkbStateMachineTransitionInfoReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fromStateIndex_01b81ee0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineActiveTransitionInfoClass,
                   "hkbStateMachineActiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionEffect_01b9bc00,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineProspectiveTransitionInfoClass,
                   "hkbStateMachineProspectiveTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitionInfoReference_01b9bd20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineTransitionInfoArrayClass,
                   "hkbStateMachineTransitionInfoArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transitions_01b9bda0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineEventPropertyArrayClass,
                   "hkbStateMachineEventPropertyArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01b9be20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineStateInfoClass,
                   "hkbStateMachineStateInfo",(hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_listeners_01b9be60
                   ,10,&DAT_0148db00,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineNestedStateMachineDataClass,
                   "hkbStateMachineNestedStateMachineData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nestedStateMachine_01b81f60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineDelayedTransitionInfoClass,
                   "hkbStateMachineDelayedTransitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delayedTransition_01b9c000,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b9c268 = hkHavok201221r1Classes::hkbStateMachineStartStateModeEnum;
  _DAT_01b9c290 = hkHavok201221r1Classes::hkbStateMachineStateMachineSelfTransitionModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateMachineClass,"hkbStateMachine",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_StartStateMode_018417a0,2,
                   (hkClassMember *)&PTR_s_eventToSendWhenStateOrTransition_01b9c0a0,0x1c,
                   &DAT_0148db40,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterClass,"hkbCharacter",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nearbyCharacters_01b9c500,0x15,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetWorldFromModelModifierClass,
                   "hkbSetWorldFromModelModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translation_01b81fc0,4,&DAT_0148dbc0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b82228 = hkHavok201221r1Classes::hkbPoseMatchingGeneratorModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbPoseMatchingGeneratorClass,
                   "hkbPoseMatchingGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbBlenderGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Mode_0147b7e8_0x10_01841800,1,
                   (hkClassMember *)&PTR_s_worldFromModelRotation_01b82060,0x12,&DAT_0148dc00,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b9c960 = hkHavok201221r1Classes::hkbEvaluateHandleModifierHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEvaluateHandleModifierClass,
                   "hkbEvaluateHandleModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HandleChangeMode_01841840,1,
                   (hkClassMember *)&PTR_s_handle_01424e19_0xc_01b9c860,0xc,&DAT_0148dc80,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b9ca78 = hkHavok201221r1Classes::hkbJigglerModifierJiggleCoordinatesEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbJigglerModifierClass,"hkbJigglerModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_JiggleCoordinates_01841880,1,
                   (hkClassMember *)&PTR_s_jigglerGroups_01b9ca40,6,&DAT_0148dce0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbLayerClass,"hkbLayer",
                   (hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01b9cb40,9,
                   &DAT_0148dd00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbComputeRotationToTargetModifierClass,
                   "hkbComputeRotationToTargetModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationOut_01b82340,7,&DAT_0148dd40
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventBaseClass,"hkbEventBase",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SystemEventIds_018418c0,
                   1,(hkClassMember *)&PTR_s_id_0141d9ae_9_01b9ccc0,2,&DAT_0148ddbc,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventClass,"hkbEvent",
                   (hkClass *)hkHavok201221r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sender_01b82460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventPropertyClass,"hkbEventProperty",
                   (hkClass *)hkHavok201221r1Classes::hkbEventBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkDriverInfoLegClass,
                   "hkbFootIkDriverInfoLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_kneeAxisLS_01b824a0,0xb,&DAT_0148dde0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkDriverInfoClass,"hkbFootIkDriverInfo"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b9cd20,0xc,&DAT_0148de60,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b826e8 = hkHavok201221r1Classes::hkbWorldFromModelModeDataWorldFromModelModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbWorldFromModelModeDataClass,
                   "hkbWorldFromModelModeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WorldFromModelMode_014bae43_7_01841900,1,
                   (hkClassMember *)&PTR_s_poseMatchingBone0_01b82660,4,&DAT_0148deb0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkControlsModifierLegClass,
                   "hkbFootIkControlsModifierLeg",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_groundPosition_01b9cf00,5,
                   &DAT_0148ded0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFootIkControlsModifierClass,
                   "hkbFootIkControlsModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_controlData_01b9cfe0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSequencedDataClass,"hkbSequencedData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventSequencedDataSequencedEventClass,
                   "hkbEventSequencedDataSequencedEvent",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_event_01b9d040,2,&DAT_0148dee4,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventSequencedDataClass,
                   "hkbEventSequencedData",(hkClass *)hkHavok201221r1Classes::hkbSequencedDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_events_01b9d0a0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRealVariableSequencedDataSampleClass,
                   "hkbRealVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01b82700,2,
                   &DAT_0148deec,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRealVariableSequencedDataClass,
                   "hkbRealVariableSequencedData",
                   (hkClass *)hkHavok201221r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01b9d0e0,2,
                   &DAT_0148def4,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBoolVariableSequencedDataSampleClass,
                   "hkbBoolVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01b82760,2,
                   &DAT_0148df00,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBoolVariableSequencedDataClass,
                   "hkbBoolVariableSequencedData",
                   (hkClass *)hkHavok201221r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01b9d140,2,
                   &DAT_0148df08,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbIntVariableSequencedDataSampleClass,
                   "hkbIntVariableSequencedDataSample",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01b827c0,2,
                   &DAT_0148df14,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbIntVariableSequencedDataClass,
                   "hkbIntVariableSequencedData",
                   (hkClass *)hkHavok201221r1Classes::hkbSequencedDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_samples_014407e2_0xa_01b9d1a0,2,
                   &DAT_0148df1c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDampingModifierClass,"hkbDampingModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b82820,0xd,&DAT_0148df40,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbConditionClass,"hkbCondition",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b82ac8 = hkHavok201221r1Classes::hkbLayerGeneratorLayerInternalStateFadingStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbLayerGeneratorLayerInternalStateClass,
                   "hkbLayerGeneratorLayerInternalState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadingState_01841940,1,
                   (hkClassMember *)&PTR_s_weight_01423c13_3_01b82a40,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b9d260 = hkHavok201221r1Classes::hkbLayerGeneratorLayerFlagBitsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbLayerGeneratorClass,"hkbLayerGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LayerFlagBits_01841980,1,
                   (hkClassMember *)&PTR_s_layers_014349d4_0xf_01b9d200,6,&DAT_0148dfd0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbLookAtModifierClass,"hkbLookAtModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetWS_01b82b60,0x14,&DAT_0148e000
                   ,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterSetupClass,"hkbCharacterSetup",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_retargetingSkeletonMappers_01b9d300,
                   10,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01b82e90 = hkHavok201221r1Classes::hkbTransitionEffectSelfTransitionModeEnum;
  _DAT_01b82eb8 = hkHavok201221r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTransitionEffectClass,"hkbTransitionEffect"
                   ,(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SelfTransitionMode_0149fe3e_0xb_018419c0,2,
                   (hkClassMember *)&PTR_s_selfTransitionMode_01b82e80,4,&DAT_0148e0d0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorReferenceGeneratorClass,
                   "hkbBehaviorReferenceGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01b82f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDelayedModifierClass,"hkbDelayedModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierWrapperClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_delaySeconds_01b82f80,4,
                   &DAT_0148e0f0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbExtractRagdollPoseModifierClass,
                   "hkbExtractRagdollPoseModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingBone0_01b83020,4,
                   &DAT_0148e100,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRigidBodyRagdollControlDataClass,
                   "hkbRigidBodyRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_keyFrameHierarchyControlData_01b9d4a0,2,&DAT_0148e118,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorPartitionInfoClass,
                   "hkbGeneratorPartitionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_boneMask_01b830c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbModifierListClass,"hkbModifierList",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifiers_01b9d500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbExpressionConditionClass,
                   "hkbExpressionCondition",(hkClass *)hkHavok201221r1Classes::hkbConditionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_expression_01b83160,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableValueClass,"hkbVariableValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b831c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableBoundsClass,"hkbVariableBounds",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01b9d540,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbVariableValueSetClass,"hkbVariableValueSet"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wordVariableValues_01b9d5a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNodeClass,"hkbNode",
                   (hkClass *)hkHavok201221r1Classes::hkbBindableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GetChildrenFlagBits_01841a20,3,
                   (hkClassMember *)&PTR_s_userData_01b83200,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbManualSelectorGeneratorClass,
                   "hkbManualSelectorGenerator",(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generators_01b9d620,7,&DAT_0148e120,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRotateCharacterModifierClass,
                   "hkbRotateCharacterModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_degreesPerSecond_01b83300,4,&DAT_0148e140,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAttachmentModifierClass,
                   "hkbAttachmentModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sendToAttacherOnAttach_01b9d740,0xc,&DAT_0148e180,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbComputeDirectionModifierClass,
                   "hkbComputeDirectionModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointIn_01b833a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,"hkbEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRealEventPayloadClass,"hkbRealEventPayload"
                   ,(hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b83560,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbIntEventPayloadClass,"hkbIntEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b835a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStringEventPayloadClass,
                   "hkbStringEventPayload",(hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b835e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNamedEventPayloadClass,
                   "hkbNamedEventPayload",(hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b83620,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNamedRealEventPayloadClass,
                   "hkbNamedRealEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b83660,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNamedIntEventPayloadClass,
                   "hkbNamedIntEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b836a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNamedStringEventPayloadClass,
                   "hkbNamedStringEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbNamedEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b836e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventPayloadListClass,"hkbEventPayloadList"
                   ,(hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_payloads_01b9d920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRigidBodyRagdollControlsModifierClass,
                   "hkbRigidBodyRagdollControlsModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01b9d960,3,&DAT_0148e1b4
                   ,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbPoweredRagdollControlsModifierClass,
                   "hkbPoweredRagdollControlsModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01b9d9e0,5,&DAT_0148e1c0
                   ,(hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStringConditionClass,"hkbStringCondition",
                   (hkClass *)hkHavok201221r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionString_01b83720,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b83770 = hkHavok201221r1Classes::hkbRoleAttributeRoleEnum;
  _DAT_01b83798 = hkHavok201221r1Classes::hkbRoleAttributeRoleFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRoleAttributeClass,"hkbRoleAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01841aa0,2,
                   (hkClassMember *)&PTR_DAT_01b83760,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b9db20 = hkHavok201221r1Classes::hkbTransitionEffectEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbProjectDataClass,"hkbProjectData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldUpWS_01b9dac0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorTransitionEffectClass,
                   "hkbGeneratorTransitionEffect",
                   (hkClass *)hkHavok201221r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ToGeneratorState_01841b00,3,
                   (hkClassMember *)&PTR_s_transitionGenerator_01b9db40,0x11,&DAT_0148e1e0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbExtrapolatingTransitionEffectClass,
                   "hkbExtrapolatingTransitionEffect",
                   (hkClass *)hkHavok201221r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_fromGeneratorSyncInfo_01b9de00,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b83848 = hkHavok201221r1Classes::hkbExpressionDataExpressionEventModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbExpressionDataClass,"hkbExpressionData",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ExpressionEventMode_01841b80,1,
                   (hkClassMember *)&PTR_s_expression_01b837c0,6,&DAT_0148e230,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbExpressionDataArrayClass,
                   "hkbExpressionDataArray",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressionsData_01b9dfc0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkbEvaluateExpressionModifierInternalExpressionDataClass,
                   "hkbEvaluateExpressionModifierInternalExpressionData",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_raisedEvent_01b838c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEvaluateExpressionModifierClass,
                   "hkbEvaluateExpressionModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_expressions_01b9e000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterDataCharacterControllerInfoClass,
                   "hkbCharacterDataCharacterControllerInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_capsuleHeight_01b9e080,4,
                   &DAT_0148e250,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterDataClass,"hkbCharacterData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterControllerInfo_01b9e120,
                   0x10,&DAT_0148e280,(hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDetectCloseToGroundModifierClass,
                   "hkbDetectCloseToGroundModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_closeToGroundEvent_01b9e3a0,7,
                   &DAT_0148e2e0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkDriverInfoHandClass,
                   "hkbHandIkDriverInfoHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_elbowAxisLS_01b83920,0xe,&DAT_0148e320,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b9e4f8 = hkHavok201221r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkDriverInfoClass,"hkbHandIkDriverInfo"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01b9e4c0,2,&DAT_0148e3a8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbPoweredRagdollControlDataClass,
                   "hkbPoweredRagdollControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxForce_01b83b60,5,&DAT_0148e3c0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbScriptConditionClass,"hkbScriptCondition",
                   (hkClass *)hkHavok201221r1Classes::hkbConditionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_conditionScript_01b83c40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGetHandleOnBoneModifierClass,
                   "hkbGetHandleOnBoneModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_handleOut_01b9e520,4,&DAT_0148e3f0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkControlsModifierHandClass,
                   "hkbHandIkControlsModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controlData_01b9e5c0,3,&DAT_0148e404
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkControlsModifierClass,
                   "hkbHandIkControlsModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01b9e640,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbScriptGeneratorClass,"hkbScriptGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01b9e680,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMoveBoneAttachmentModifierClass,
                   "hkbMoveBoneAttachmentModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activateEventId_014561da_2_01b83c80,
                   3,&DAT_0148e410,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b9e870 = hkHavok201221r1Classes::hkbParametricMotionGeneratorMotionSpaceTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbParametricMotionGeneratorClass,
                   "hkbParametricMotionGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionSpaceType_01841bc0,1,
                   (hkClassMember *)&PTR_s_motionSpace_01b9e860,7,&DAT_0148e420,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,"hkbGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbNodeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_partitionInfo_01b9e980,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b9eba0 = hkHavok201221r1Classes::hkbHandIkControlDataHandleChangeModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkControlDataClass,
                   "hkbHandIkControlData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HandleChangeMode_01841c00,1,
                   (hkClassMember *)&PTR_s_targetPosition_01b9ea00,0xc,&DAT_0148e440,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReferencePoseGeneratorClass,
                   "hkbReferencePoseGenerator",(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skeleton_01b83d00,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorGraphDataClass,
                   "hkbBehaviorGraphData",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributeDefaults_01b9ebe0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkModifierHandClass,
                   "hkbHandIkModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elbowAxisLS_01b83d40,0xe,&DAT_0148e4c0,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01b9ed38 = hkHavok201221r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHandIkModifierClass,"hkbHandIkModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hands_01b9ed00,3,&DAT_0148e550,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbNodeInternalStateInfoClass,
                   "hkbNodeInternalStateInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_syncInfo_01b9ed80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorGraphInternalStateClass,
                   "hkbBehaviorGraphInternalState",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodeInternalStateInfos_01b9ee80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAttributeModifierAssignmentClass,
                   "hkbAttributeModifierAssignment",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeIndex_01b83f80,2,
                   &DAT_0148e560,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAttributeModifierClass,
                   "hkbAttributeModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_assignments_01b9eee0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b84040 = hkHavok201221r1Classes::hkbBlendingTransitionEffectFlagBitsEnum;
  _DAT_01b84068 = hkHavok201221r1Classes::hkbBlendingTransitionEffectEndModeEnum;
  _DAT_01b84090 = hkHavok201221r1Classes::hkbBlendCurveUtilsBlendCurveEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBlendingTransitionEffectClass,
                   "hkbBlendingTransitionEffect",
                   (hkClass *)hkHavok201221r1Classes::hkbTransitionEffectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagBits_0147b416_0xa_01841c40,2,
                   (hkClassMember *)&PTR_s_duration_01b83fe0,0x15,&DAT_0148e580,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbContextClass,"hkbContext",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_character_0142738f_7_01b9ef20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkbPoseStoringGeneratorOutputListenerStoredPoseClass,
                   "hkbPoseStoringGeneratorOutputListenerStoredPose",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b9f0e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbPoseStoringGeneratorOutputListenerClass,
                   "hkbPoseStoringGeneratorOutputListener",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorOutputListenerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storedPoses_01b9f180,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbGravityModifierClass,"hkbGravityModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_initialVelocityInMS_01b84340,4,
                   &DAT_0148e5e0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTestStateChooserClass,"hkbTestStateChooser"
                   ,(hkClass *)hkHavok201221r1Classes::hkbStateChooserClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_int_014887d5_5_01b843e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAnimatedSkeletonGeneratorClass,
                   "hkbAnimatedSkeletonGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_animatedSkeleton_01b84460,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbClientCharacterStateClass,
                   "hkbClientCharacterState",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformableSkinIds_01b9f200,0x15,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCatchFallModifierHandClass,
                   "hkbCatchFallModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_animShoulderIndex_01b844a0,3,&DAT_0148e610,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCatchFallModifierClass,
                   "hkbCatchFallModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FadeState_01841ca0,1,
                   (hkClassMember *)&PTR_s_directionOfFallForwardLS_01b9f560,0x1f,&DAT_0148e640,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCheckBalanceModifierClass,
                   "hkbCheckBalanceModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_ragdollLeftFootBoneIndex_01b9fa40,0xd,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDemoConfigCharacterInfoClass,
                   "hkbDemoConfigCharacterInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_overrideCharacterDataFilename_01b84520,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDemoConfigTerrainInfoClass,
                   "hkbDemoConfigTerrainInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_filename_01b9fc60,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b84720 = hkHavok201221r1Classes::hkbDemoConfigStickVariableInfoStickEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDemoConfigStickVariableInfoClass,
                   "hkbDemoConfigStickVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Stick_01841ce0,1,
                   (hkClassMember *)&PTR_s_variableName_01b84620,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbDemoConfigClass,"hkbDemoConfig",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterInfo_01b9fd40,0x19,
                   &DAT_0148e720,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCheckRagdollSpeedModifierClass,
                   "hkbCheckRagdollSpeedModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventToSend_01451491_3_01ba0140,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b847b0 = hkHavok201221r1Classes::hkbParticleSystemEventPayloadSystemTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbParticleSystemEventPayloadClass,
                   "hkbParticleSystemEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SystemType_01841d20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b847a0,6,&DAT_0148e7a0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b848b0 = hkHavok201221r1Classes::hkbAlignBoneModifierAlignModeABAMEnum;
  _DAT_01b848d8 = hkHavok201221r1Classes::hkbAlignBoneModifierAlignTargetModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAlignBoneModifierClass,
                   "hkbAlignBoneModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AlignModeABAM_01841d60,2,
                   (hkClassMember *)&PTR_s_alignMode_01b848a0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVariableTweakingHelperBoolVariableInfoClass,
                   "hkVariableTweakingHelperBoolVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b84a60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVariableTweakingHelperIntVariableInfoClass,
                   "hkVariableTweakingHelperIntVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b84ae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVariableTweakingHelperRealVariableInfoClass,
                   "hkVariableTweakingHelperRealVariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b84b60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkVariableTweakingHelperVector4VariableInfoClass,
                   "hkVariableTweakingHelperVector4VariableInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b84be0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVariableTweakingHelperClass,
                   "hkVariableTweakingHelper",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_boolVariableInfo_01ba01c0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReachModifierHandClass,
                   "hkbReachModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_targetOrSensingPosition_01b84ce0,5,&DAT_0148e800,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba0468 = hkHavok201221r1Classes::hkbReachModifierReachModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReachModifierClass,"hkbReachModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReachMode_01841dc0,1,(hkClassMember *)&PTR_s_hands_01ba0340
                   ,0xc,&DAT_0148e840,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ba05d0 = hkHavok201221r1Classes::hkbConstrainRigidBodyModifierPivotPlacementEnum;
  _DAT_01ba05f8 = hkHavok201221r1Classes::hkbConstrainRigidBodyModifierBoneToConstrainPlacementEnum;
  _DAT_01ba0620 = hkHavok201221r1Classes::hkpConstraintDataConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbConstrainRigidBodyModifierClass,
                   "hkbConstrainRigidBodyModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PivotPlacement_01841e00,2,
                   (hkClassMember *)&PTR_s_targetIn_01ba0520,10,&DAT_0148e8a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbControlledReachModifierClass,
                   "hkbControlledReachModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_target_01422bfb_0x10_01b84dc0,10,&DAT_0148e8e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbPinBonesGeneratorClass,
                   "hkbPinBonesGenerator",(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_referenceFrameGenerator_01ba06c0,4,&DAT_0148e910,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba0798 = hkHavok201221r1Classes::hkbTargetRigidBodyModifierTargetModeEnum;
  _DAT_01ba08b0 = hkHavok201221r1Classes::hkbTargetRigidBodyModifierComputeTargetAngleModeEnum;
  _DAT_01ba08d8 = hkHavok201221r1Classes::hkbTargetRigidBodyModifierComputeTargetDistanceModeEnum;
  _DAT_01ba0a40 = hkHavok201221r1Classes::hkbTargetRigidBodyModifierEventModeTRBAMEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTargetRigidBodyModifierClass,
                   "hkbTargetRigidBodyModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EventModeTRBAM_01841e60,4,
                   (hkClassMember *)&PTR_s_targetOut_01ba0760,0x22,&DAT_0148e920,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01b84f70 = hkHavok201221r1Classes::hkbSimulationControlCommandSimulationControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSimulationControlCommandClass,
                   "hkbSimulationControlCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01841f00,1,
                   (hkClassMember *)&PTR_s_command_0142845a_0x11_01b84f60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b84fd8 = hkHavok201221r1Classes::hkbCharacterControlCommandCharacterControlCommandEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterControlCommandClass,
                   "hkbCharacterControlCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01841f40,1,(hkClassMember *)&PTR_s_characterId_01b84fa0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRaiseEventCommandClass,
                   "hkbRaiseEventCommand",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01b85020,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetSelectedCharacterCommandClass,
                   "hkbSetSelectedCharacterCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b850a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba0d70 = hkHavok201221r1Classes::hkbVariableInfoVariableTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetWordVariableCommandClass,
                   "hkbSetWordVariableCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba0cc0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetLocalTimeOfClipGeneratorCommandClass,
                   "hkbSetLocalTimeOfClipGeneratorCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b850e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetBehaviorCommandClass,
                   "hkbSetBehaviorCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba0dc0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSetNodePropertyCommandClass,
                   "hkbSetNodePropertyCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba0ee0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRebuildScriptsCommandClass,
                   "hkbRebuildScriptsCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b85160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCameraVariablesChangedCommandClass,
                   "hkbCameraVariablesChangedCommand",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cameraVariableFloatNames_01b851a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbToolNodeTypeClass,"hkbToolNodeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_NodeType_014710c9_3_01841f80,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterAddedInfoClass,
                   "hkbCharacterAddedInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba0fc0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b85278 = hkHavok201221r1Classes::hkbCharacterInfoEventEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterInfoClass,"hkbCharacterInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&DAT_01841fc0,1,(hkClassMember *)&PTR_s_characterId_01b85240,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterSteppedInfoClass,
                   "hkbCharacterSteppedInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b852c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterSkinInfoClass,
                   "hkbCharacterSkinInfo",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_characterId_01b853a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b85480 = hkHavok201221r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorInfoIdToNamePairClass,
                   "hkbBehaviorInfoIdToNamePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_behaviorName_01b85420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorInfoClass,"hkbBehaviorInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba1140,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorEventsInfoClass,
                   "hkbBehaviorEventsInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b854c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbEventRaisedInfoClass,"hkbEventRaisedInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b85540,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b85630 = hkHavok201221r1Classes::hkbWorldEnumsSimulationStateEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbSimulationStateInfoClass,
                   "hkbSimulationStateInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationState_01b85620,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbLinkedSymbolInfoClass,"hkbLinkedSymbolInfo"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_eventNames_01b85660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b856d0 = hkHavok201221r1Classes::hkbToolNodeTypeNodeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAuxiliaryNodeInfoClass,
                   "hkbAuxiliaryNodeInfo",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b856c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBehaviorGraphInternalStateInfoClass,
                   "hkbBehaviorGraphInternalStateInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01ba11c0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCharacterSelectedInfoClass,
                   "hkbCharacterSelectedInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_characterId_01b85760,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba1440 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1468 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1490 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba14b8 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba14e0 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1508 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1530 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1558 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1580 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba15a8 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba15d0 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba15f8 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCustomTestGeneratorStruckClass,
                   "hkbCustomTestGeneratorStruck",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hkBool_01459109_6_01ba12a0,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ba18d8 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1900 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1928 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1950 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba1978 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba19a0 = hkHavok201221r1Classes::hkbCustomTestGeneratorModesEnum;
  _DAT_01ba19c8 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba19f0 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1a18 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1a40 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1a68 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  _DAT_01ba1a90 = hkHavok201221r1Classes::hkbCustomTestGeneratorStrangeFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCustomTestGeneratorClass,
                   "hkbCustomTestGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbReferencePoseGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Modes_01842000,2,
                   (hkClassMember *)&PTR_s_hkVector4_01ba16c0,0x2b,&DAT_0148ea00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReachTowardTargetModifierHandClass,
                   "hkbReachTowardTargetModifierHand",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shoulderIndex_01b857e0,2,
                   &DAT_0148eaac,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbReachTowardTargetModifierClass,
                   "hkbReachTowardTargetModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FadeState_01842060,1,
                   (hkClassMember *)&PTR_s_leftHand_01ba1d80,0x13,&DAT_0148eac0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBalanceRadialSelectorGeneratorClass,
                   "hkbBalanceRadialSelectorGenerator",
                   (hkClass *)hkHavok201221r1Classes::hkbRadialSelectorGeneratorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_xAxisMS_01ba2080,3
                   ,&DAT_0148eb30,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRadialSelectorGeneratorGeneratorInfoClass,
                   "hkbRadialSelectorGeneratorGeneratorInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generator_0142779a_0x11_01ba2100,3,
                   &DAT_0148eb40,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRadialSelectorGeneratorGeneratorPairClass,
                   "hkbRadialSelectorGeneratorGeneratorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_generators_01ba2180,3,&DAT_0148eb4c,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbRadialSelectorGeneratorClass,
                   "hkbRadialSelectorGenerator",(hkClass *)hkHavok201221r1Classes::hkbGeneratorClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_generatorPairs_01ba2200,8,&DAT_0148eb60,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbTargetClass,"hkbTarget",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_target_01422bfb_0x10_01b85840,6,
                   &DAT_0148eb90,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbCameraShakeEventPayloadClass,
                   "hkbCameraShakeEventPayload",
                   (hkClass *)hkHavok201221r1Classes::hkbEventPayloadClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_amplitude_01b85940,2,&DAT_0148ebb0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbFaceTargetModifierClass,
                   "hkbFaceTargetModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_targetIn_01ba2340,
                   4,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAssetBundleStringDataClass,
                   "hkbAssetBundleStringData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_bundleName_01b859a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba2440 = hkHavok201221r1Classes::hkbAssetBundleBundleTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbAssetBundleClass,"hkbAssetBundle",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BundleType_018420a0,1,
                   (hkClassMember *)&PTR_s_assets_01ba23e0,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01ba2650 = hkHavok201221r1Classes::hkbMoveBoneTowardTargetModifierTargetModeMBTTEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbMoveBoneTowardTargetModifierClass,
                   "hkbMoveBoneTowardTargetModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TargetModeMBTT_018420e0,2,
                   (hkClassMember *)&PTR_s_targetIn_01ba2460,0x1d,&DAT_0148ebc0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbStateDependentModifierClass,
                   "hkbStateDependentModifier",(hkClass *)hkHavok201221r1Classes::hkbModifierClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_applyModifierDuringTransition_01ba2900,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbComputeWorldFromModelModifierClass,
                   "hkbComputeWorldFromModelModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_poseMatchingRootBoneIndex_01b85a00,3
                   ,&DAT_0148eca0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbHoldFromBlendingTransitionEffectClass,
                   "hkbHoldFromBlendingTransitionEffect",
                   (hkClass *)hkHavok201221r1Classes::hkbBlendingTransitionEffectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_heldFromPose_01b85a80,4,&DAT_0148ecc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBalanceModifierStepInfoClass,
                   "hkbBalanceModifierStepInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01b85b20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkbBalanceModifierClass,"hkbBalanceModifier",
                   (hkClass *)hkHavok201221r1Classes::hkbModifierClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_giveUp_01ba29e0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSkeletonTransformSetSetupObjectClass,
                   "hclSkeletonTransformSetSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba2ba0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformPNOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01ba2c20,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCopyVerticesOperatorClass,
                   "hclCopyVerticesOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01b85b80,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferUsageClass,"hclBufferUsage",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01842140,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01b85c80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinPNTOperatorClass,
                   "hclBoneSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01ba2c80
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclActionClass,"hclAction",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclLocalRangeConstraintSetLocalConstraintClass
                   ,"hclLocalRangeConstraintSetLocalConstraint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01b85ce0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclLocalRangeConstraintSetClass,
                   "hclLocalRangeConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceUpgrade6_018421a0,1,
                   (hkClassMember *)&PTR_s_localConstraints_01ba2ce0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclConvexHeightFieldShapeClass,
                   "hclConvexHeightFieldShape",(hkClass *)hkHavok201221r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_res_014885fc_7_01b85dc0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerFourBlendEntryBlockClass
                   ,"hclObjectSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b85ee0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclObjectSpaceDeformerThreeBlendEntryBlockClass,
                   "hclObjectSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b85f60,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerTwoBlendEntryBlockClass,
                   "hclObjectSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b85fe0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerOneBlendEntryBlockClass,
                   "hclObjectSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b86060,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockPClass,
                   "hclObjectSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b860c0,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockPNClass,
                   "hclObjectSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b86100,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockPNTClass,
                   "hclObjectSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b86160,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockPNTBClass,
                   "hclObjectSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b861e0,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPClass
                   ,"hclObjectSpaceDeformerLocalBlockUnpackedP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b86280,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b862c0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNTClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b86320,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclObjectSpaceDeformerLocalBlockUnpackedPNTBClass,
                   "hclObjectSpaceDeformerLocalBlockUnpackedPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b863a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceDeformerClass,
                   "hclObjectSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_018421e0,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01ba2d80,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataLandscapeCollisionDataClass,
                   "hclSimClothDataLandscapeCollisionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_landscapeRadius_01b86440,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataOverridableSimulationInfoClass,
                   "hclSimClothDataOverridableSimulationInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01b86540,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataParticleDataClass,
                   "hclSimClothDataParticleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mass_01424009_5_01b86640,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataCollidableTransformMapClass,
                   "hclSimClothDataCollidableTransformMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01b866e0,3,
                   &DAT_0148ecd0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataCollidablePinchingDataClass,
                   "hclSimClothDataCollidablePinchingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinchDetectionEnabled_01b86760,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataTransferMotionDataClass,
                   "hclSimClothDataTransferMotionData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01b867e0,0xc,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothDataClass,"hclSimClothData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simulationInfo_01ba2f00,0x17,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,9);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkConstraintSetLinkClass,
                   "hclBendLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01b869c0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkConstraintSetClass,
                   "hclBendLinkConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ba32a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransformSetDefinitionClass,
                   "hclTransformSetDefinition",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b86ac0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformPOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01ba32e0,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinPNOperatorClass,
                   "hclObjectSpaceSkinPNOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01ba3340,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimpleWindActionClass,"hclSimpleWindAction"
                   ,(hkClass *)hkHavok201221r1Classes::hclActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_windDirection_01b86b40,7,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,"hclConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaxConstraintSetSize_01842220,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b86c60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01ba33a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformPNTOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01ba3400
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinPNTOperatorClass,
                   "hclObjectSpaceSkinPNTOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01ba3460
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransitionConstraintSetPerParticleClass,
                   "hclTransitionConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01b86cc0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransitionConstraintSetClass,
                   "hclTransitionConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01ba34c0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinOperatorClass,
                   "hclBoneSpaceSkinOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transformSubset_01ba35c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclInputConvertOperatorClass,
                   "hclInputConvertOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01ba3660,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintFrameDataClass,
                   "hclVolumeConstraintFrameData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b86da0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintApplyDataClass,
                   "hclVolumeConstraintApplyData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b86e20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintClass,"hclVolumeConstraint"
                   ,(hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameDatas_01ba36e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclMoveParticlesOperatorVertexParticlePairClass,
                   "hclMoveParticlesOperatorVertexParticlePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01b86ea0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMoveParticlesOperatorClass,
                   "hclMoveParticlesOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ForceUpgrade610_01842260,1,
                   (hkClassMember *)&PTR_s_vertexParticlePairs_01ba3740,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintMxFrameBatchDataClass,
                   "hclVolumeConstraintMxFrameBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b86f00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintMxFrameSingleDataClass,
                   "hclVolumeConstraintMxFrameSingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b86f80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintMxApplyBatchDataClass,
                   "hclVolumeConstraintMxApplyBatchData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b87000,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintMxApplySingleDataClass,
                   "hclVolumeConstraintMxApplySingleData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frameVector_01b87080,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintMxClass,
                   "hclVolumeConstraintMx",(hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_frameBatchDatas_01ba37c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesConstraintSetBonePlaneClass,
                   "hclBonePlanesConstraintSetBonePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquationBone_01b87100,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesConstraintSetClass,
                   "hclBonePlanesConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bonePlanes_01ba3860,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCompressibleLinkConstraintSetMxBatchClass,
                   "hclCompressibleLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01b871a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCompressibleLinkConstraintSetMxSingleClass,
                   "hclCompressibleLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01b872a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCompressibleLinkConstraintSetMxClass,
                   "hclCompressibleLinkConstraintSetMx",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01ba38c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinPOperatorClass,
                   "hclBoneSpaceSkinPOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01ba3920,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerFourBlendEntryBlockClass,
                   "hclBoneSpaceDeformerFourBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b873a0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerThreeBlendEntryBlockClass,
                   "hclBoneSpaceDeformerThreeBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b87420,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerTwoBlendEntryBlockClass,
                   "hclBoneSpaceDeformerTwoBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b874a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerOneBlendEntryBlockClass,
                   "hclBoneSpaceDeformerOneBlendEntryBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b87500,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockPClass,
                   "hclBoneSpaceDeformerLocalBlockP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87560,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockPNClass,
                   "hclBoneSpaceDeformerLocalBlockPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b875a0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockPNTClass,
                   "hclBoneSpaceDeformerLocalBlockPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87600,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockPNTBClass,
                   "hclBoneSpaceDeformerLocalBlockPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87680,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedP",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87720,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedPN",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87760,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNTClass
                   ,"hclBoneSpaceDeformerLocalBlockUnpackedPNT",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b877c0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclBoneSpaceDeformerLocalBlockUnpackedPNTBClass,
                   "hclBoneSpaceDeformerLocalBlockUnpackedPNTB",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87840,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceDeformerClass,
                   "hclBoneSpaceDeformer",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlByte_018422a0,1,
                   (hkClassMember *)&PTR_s_fourBlendEntries_01ba3980,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclConvexGeometryShapeClass,
                   "hclConvexGeometryShape",(hkClass *)hkHavok201221r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_tetrahedraGrid_01ba3b00,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformPNOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01ba3c80,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessConstraintSetMxBatchClass,
                   "hclBendStiffnessConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightsA_01b878e0,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessConstraintSetMxSingleClass,
                   "hclBendStiffnessConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01b87b20,0xe,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessConstraintSetMxClass,
                   "hclBendStiffnessConstraintSetMx",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01ba3ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclOutputConvertOperatorClass,
                   "hclOutputConvertOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_userBufferIndex_01ba3d60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCapsuleShapeClass,"hclCapsuleShape",
                   (hkClass *)hkHavok201221r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_start_01428802_0xb_01b87d60,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclMeshMeshDeformOperatorTriangleVertexPairClass,
                   "hclMeshMeshDeformOperatorTriangleVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPosition_01b87e40,4,
                   &DAT_0148ece0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ba3f08 = hkHavok201221r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMeshMeshDeformOperatorClass,
                   "hclMeshMeshDeformOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ScaleNormalBehaviour_018422e0,1,
                   (hkClassMember *)&PTR_s_inputTrianglesSubset_01ba3de0,10,&DAT_0148ed00,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMeshBoneDeformOperatorTriangleBonePairClass
                   ,"hclMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localBoneTransform_01b87ee0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMeshBoneDeformOperatorClass,
                   "hclMeshBoneDeformOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01ba3f80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothStateBufferAccessClass,
                   "hclClothStateBufferAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_bufferIndex_01ba4020,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothStateTransformSetAccessClass,
                   "hclClothStateTransformSetAccess",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformSetIndex_01ba40a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothStateClass,"hclClothState",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba4100,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSkinOperatorBoneInfluenceClass,
                   "hclSkinOperatorBoneInfluence",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndex_01b87f60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSkinOperatorClass,"hclSkinOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BONE_GROUP_SIZE_01842320,1,
                   (hkClassMember *)&PTR_s_boneInfluences_01ba41e0,0x10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclSimpleMeshBoneDeformOperatorTriangleBonePairClass,
                   "hclSimpleMeshBoneDeformOperatorTriangleBonePair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneOffset_01b87fc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimpleMeshBoneDeformOperatorClass,
                   "hclSimpleMeshBoneDeformOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_inputBufferIdx_01ba4460,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimulateOperatorClass,"hclSimulateOperator"
                   ,(hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_simClothIndex_01b88020,4,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,2);
  _DAT_01ba4628 = hkHavok201221r1Classes::hclClothDataPlatformEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothDataClass,"hclClothData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Platform_01459703_6_01842360,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba4500,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinPNOperatorClass,
                   "hclBoneSpaceSkinPNOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNs_01ba4640,
                   2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferDefinitionClass,"hclBufferDefinition"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba46a0,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothPoseClass,"hclSimClothPose",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b880c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBlendSomeVerticesOperatorBlendEntryClass,
                   "hclBlendSomeVerticesOperatorBlendEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndex_01b88120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBlendSomeVerticesOperatorClass,
                   "hclBlendSomeVerticesOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorContext_018423a0,1,
                   (hkClassMember *)&PTR_s_blendEntries_01ba47a0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclGatherAllVerticesOperatorClass,
                   "hclGatherAllVerticesOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexInputFromVertexOutput_01b88180
                   ,5,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclRuntimeConversionInfoSlotConversionClass,
                   "hclRuntimeConversionInfoSlotConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01b88260,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b88360 = hkHavok201221r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclRuntimeConversionInfoElementConversionClass
                   ,"hclRuntimeConversionInfoElementConversion",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_index_01b88300,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclRuntimeConversionInfoClass,
                   "hclRuntimeConversionInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VectorConversion_018423e0,1,
                   (hkClassMember *)&PTR_s_slotConversions_01ba48c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSphereShapeClass,"hclSphereShape",
                   (hkClass *)hkHavok201221r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphere_0141b29e_8_01ba4960,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ba4a00 = hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum
  ;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,
                   "hclBoneSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01842420,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01ba49a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclScratchBufferDefinitionClass,
                   "hclScratchBufferDefinition",
                   (hkClass *)hkHavok201221r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01b88380,3,
                   &DAT_0148ed28,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothContainerClass,"hclClothContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidables_01ba4a80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformPNTOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPNTOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPNTs_01ba4ae0
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclGatherSomeVerticesOperatorVertexPairClass,
                   "hclGatherSomeVerticesOperatorVertexPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexInput_01b88400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclGatherSomeVerticesOperatorClass,
                   "hclGatherSomeVerticesOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexPairs_01ba4b40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclOperatorClass,"hclOperator",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b88460,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStaticShadowBufferDefinitionClass,
                   "hclStaticShadowBufferDefinition",
                   (hkClass *)hkHavok201221r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_staticPositions_01b884c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinOperatorClass,
                   "hclObjectSpaceSkinOperator",(hkClass *)hkHavok201221r1Classes::hclOperatorClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boneFromSkinMeshTransforms_01ba4be0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformPOperatorClass,
                   "hclObjectSpaceMeshMeshDeformPOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01ba4cc0,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkConstraintSetMxBatchClass,
                   "hclBendLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLengths_01b885a0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkConstraintSetMxSingleClass,
                   "hclBendLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bendMinLength_01b886e0,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkConstraintSetMxClass,
                   "hclBendLinkConstraintSetMx",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01ba4d20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclShadowBufferDefinitionClass,
                   "hclShadowBufferDefinition",
                   (hkClass *)hkHavok201221r1Classes::hclBufferDefinitionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01b88820,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinPNTBOperatorClass,
                   "hclBoneSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01ba4d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransformSetUsageClass,
                   "hclTransformSetUsage",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Component_01459832_0xb_01842460,2,
                   (hkClassMember *)&PTR_s_perComponentFlags_01b88900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkConstraintSetMxBatchClass,
                   "hclStandardLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01b88940,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkConstraintSetMxSingleClass,
                   "hclStandardLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01b88a20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkConstraintSetMxClass,
                   "hclStandardLinkConstraintSetMx",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01ba4de0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkConstraintSetLinkClass,
                   "hclStandardLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01b88b00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkConstraintSetClass,
                   "hclStandardLinkConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ba4e40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCompressibleLinkConstraintSetLinkClass,
                   "hclCompressibleLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01b88ba0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCompressibleLinkConstraintSetClass,
                   "hclCompressibleLinkConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ba4e80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclAntiPinchConstraintSetPerParticleClass,
                   "hclAntiPinchConstraintSetPerParticle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleIndex_01b88c80,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclAntiPinchConstraintSetClass,
                   "hclAntiPinchConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perParticleData_01ba4ec0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTaperedCapsuleShapeClass,
                   "hclTaperedCapsuleShape",(hkClass *)hkHavok201221r1Classes::hclShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_small_01435468_0xe_01b88ce0,0xf,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclCollidableClass,"hclCollidable",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba4fa0,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkConstraintSetLinkClass,
                   "hclStretchLinkConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_particleA_01b88f40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkConstraintSetClass,
                   "hclStretchLinkConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ba50e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclShapeClass,"hclShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01b88fe0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinPNTBOperatorClass,
                   "hclObjectSpaceSkinPNTBOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01ba5120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b89030 = hkHavok201221r1Classes::hclRuntimeConversionInfoVectorConversionEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferLayoutBufferElementClass,
                   "hclBufferLayoutBufferElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectorConversion_01b89020,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b890d0 = hkHavok201221r1Classes::hclBufferLayoutSlotFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferLayoutSlotClass,"hclBufferLayoutSlot"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_flags_0141d95e_0xe_01b890c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba5208 = hkHavok201221r1Classes::hclBufferLayoutTriangleFormatEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferLayoutClass,"hclBufferLayout",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SlotFlags_018424c0,2,
                   (hkClassMember *)&PTR_s_elementsLayout_01ba5180,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclPlaneShapeClass,"hclPlaneShape",
                   (hkClass *)hkHavok201221r1Classes::hclShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_planeEquation_01b89120,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinPOperatorClass,
                   "hclObjectSpaceSkinPOperator",
                   (hkClass *)hkHavok201221r1Classes::hclObjectSpaceSkinOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_localPs_01ba5220,2
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessConstraintSetLinkClass,
                   "hclBendStiffnessConstraintSetLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weightA_01b89160,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessConstraintSetClass,
                   "hclBendStiffnessConstraintSet",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01ba5280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclUpdateSomeVertexFramesOperatorTriangleClass
                   ,"hclUpdateSomeVertexFramesOperatorTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01b89300,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclUpdateSomeVertexFramesOperatorClass,
                   "hclUpdateSomeVertexFramesOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_involvedTriangles_01ba52e0,0xe,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkConstraintSetMxBatchClass,
                   "hclStretchLinkConstraintSetMxBatch",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLengths_01b89340,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkConstraintSetMxSingleClass,
                   "hclStretchLinkConstraintSetMxSingle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restLength_01b893e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkConstraintSetMxClass,
                   "hclStretchLinkConstraintSetMx",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_batches_01ba5520,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclUpdateAllVertexFramesOperatorClass,
                   "hclUpdateAllVertexFramesOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertToNormalID_01b89480,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformPNTBOperatorClass,
                   "hclBoneSpaceMeshMeshDeformPNTBOperator",
                   (hkClass *)hkHavok201221r1Classes::hclBoneSpaceMeshMeshDeformOperatorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_localPNTBs_01ba5580,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ba5640 =
       hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclObjectSpaceMeshMeshDeformOperatorClass,
                   "hclObjectSpaceMeshMeshDeformOperator",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ScaleNormalBehaviour_01842520,1,
                   (hkClassMember *)&PTR_s_inputBufferIdx_01ba55e0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStandardLinkSetupObjectClass,
                   "hclStandardLinkSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba56e0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothSetupContainerClass,
                   "hclClothSetupContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_clothSetupDatas_01ba5820,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransitionSetupObjectClass,
                   "hclTransitionSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba58a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMeshBoneDeformSetupObjectClass,
                   "hclMeshBoneDeformSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba5a20,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSceneDataSetupMeshSectionClass,
                   "hclSceneDataSetupMeshSection",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01ba5b40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclScratchBufferSetupObjectClass,
                   "hclScratchBufferSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba5bc0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b89650 = hkHavok201221r1Classes::hclTriangleSelectionInputTriangleSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTriangleSelectionInputClass,
                   "hclTriangleSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TriangleSelectionType_01842560,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b89640,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclTransformSetSetupObjectClass,
                   "hclTransformSetSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothStateSetupObjectClass,
                   "hclClothStateSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba5ca0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesSetupObjectPerParticlePlaneClass,
                   "hclBonePlanesSetupObjectPerParticlePlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01ba5d00,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesSetupObjectGlobalPlaneClass,
                   "hclBonePlanesSetupObjectGlobalPlane",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01ba5de0,5,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesSetupObjectPerParticleAngleClass,
                   "hclBonePlanesSetupObjectPerParticleAngle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformName_01ba5ec0,8,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBonePlanesSetupObjectClass,
                   "hclBonePlanesSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6000,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclUpdateVertexFramesSetupObjectClass,
                   "hclUpdateVertexFramesSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6100,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimulationSetupMeshMapOptionsClass,
                   "hclSimulationSetupMeshMapOptions",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collapseVertices_01ba6200,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b896b0 = hkHavok201221r1Classes::hclEdgeSelectionInputEdgeSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclEdgeSelectionInputClass,
                   "hclEdgeSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EdgeSelectionType_018425a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b896a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b89710 = hkHavok201221r1Classes::hclVertexSelectionInputVertexSelectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVertexSelectionInputClass,
                   "hclVertexSelectionInput",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexSelectionType_018425e0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b89700,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,
                   "hclOperatorSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclLocalRangeSetupObjectClass,
                   "hclLocalRangeSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6280,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSceneDataSetupMeshClass,
                   "hclSceneDataSetupMesh",(hkClass *)hkHavok201221r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ba6420,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimulationSetupMeshClass,
                   "hclSimulationSetupMesh",(hkClass *)hkHavok201221r1Classes::hclSetupMeshClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_originalMesh_01ba6560,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba6690 = hkHavok201221r1Classes::hclSimClothBufferSetupObjectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothBufferSetupObjectClass,
                   "hclSimClothBufferSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01842620,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01ba6680,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba6738 = hkHavok201221r1Classes::hclVertexGatherSetupObjectDirectionEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVertexGatherSetupObjectClass,
                   "hclVertexGatherSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)&PTR_s_Direction_01459927_4_01842660,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6700,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclToolNamedObjectReferenceClass,
                   "hclToolNamedObjectReference",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pluginName_01b89760,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendLinkSetupObjectClass,
                   "hclBendLinkSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6840,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimulateSetupObjectClass,
                   "hclSimulateSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6960,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBufferSetupObjectClass,
                   "hclBufferSetupObject",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSetupMeshSectionTriangleClass,
                   "hclSetupMeshSectionTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indices_014236bd_0x11_01b897e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSetupMeshSectionClass,"hclSetupMeshSection"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclSimClothSetupObjectTransferMotionSetupDataClass,
                   "hclSimClothSetupObjectTransferMotionSetupData",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transferMotionTransformSetSetup_01ba6a60,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclSimClothSetupObjectPerInstanceCollidableClass,
                   "hclSimClothSetupObjectPerInstanceCollidable",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collidable_01ba6c40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSimClothSetupObjectClass,
                   "hclSimClothSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba6d40,0x21,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStretchLinkSetupObjectClass,
                   "hclStretchLinkSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7280,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStaticDisplayBufferSetupObjectClass,
                   "hclStaticDisplayBufferSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01ba73a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclClothSetupObjectClass,"hclClothSetupObject"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7400,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01ba75d8 = hkHavok201221r1Classes::hclMeshMeshDeformOperatorScaleNormalBehaviourEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMeshMeshDeformSetupObjectClass,
                   "hclMeshMeshDeformSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7500,0xd,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVolumeConstraintSetupObjectClass,
                   "hclVolumeConstraintSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7720,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVertexCopySetupObjectClass,
                   "hclVertexCopySetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7820,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hclStorageSetupMeshSectionSectionVertexSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexSelectionChannel",
                   (hkClass *)
                   hkHavok201221r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexIndices_01b89820,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hclStorageSetupMeshSectionSectionVertexFloatChannelClass,
                   "hclStorageSetupMeshSectionSectionVertexFloatChannel",
                   (hkClass *)
                   hkHavok201221r1Classes::hclStorageSetupMeshSectionSectionVertexChannelClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexFloats_01b89860,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hclStorageSetupMeshSectionSectionEdgeSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionEdgeSelectionChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_edgeIndices_01b898a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hclStorageSetupMeshSectionSectionTriangleSelectionChannelClass,
                   "hclStorageSetupMeshSectionSectionTriangleSelectionChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_triangleIndices_01b898e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshSectionBoneInfluencesClass,
                   "hclStorageSetupMeshSectionBoneInfluences",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneIndices_01452309_0xc_01b89920,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshSectionClass,
                   "hclStorageSetupMeshSection",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_parentSetupMesh_01ba78c0,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSetupMeshClass,"hclSetupMesh",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexChannelType_018426a0,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclMoveFixedParticlesSetupObjectClass,
                   "hclMoveFixedParticlesSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7a80,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclNamedTransformSetSetupObjectClass,
                   "hclNamedTransformSetSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclTransformSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b89980,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBlendSetupObjectClass,"hclBlendSetupObject"
                   ,(hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7b00,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b89a10 = hkHavok201221r1Classes::hclVertexFloatInputVertexFloatTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclVertexFloatInputClass,"hclVertexFloatInput"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatType_01842720,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b89a00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,
                   "hclConstraintSetSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclSkinSetupObjectClass,"hclSkinSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclOperatorSetupObjectClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7ca0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclBendStiffnessSetupObjectClass,
                   "hclBendStiffnessSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclConstraintSetSetupObjectClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7e20,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclDisplayBufferSetupObjectClass,
                   "hclDisplayBufferSetupObject",
                   (hkClass *)hkHavok201221r1Classes::hclBufferSetupObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setupMesh_01ba7f00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclNamedSetupMeshClass,"hclNamedSetupMesh",
                   (hkClass *)hkHavok201221r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7f60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b89ab8 = hkHavok201221r1Classes::hclSetupMeshVertexChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshVertexChannelClass,
                   "hclStorageSetupMeshVertexChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89a80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b89b18 = hkHavok201221r1Classes::hclSetupMeshEdgeChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshEdgeChannelClass,
                   "hclStorageSetupMeshEdgeChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89ae0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b89b78 = hkHavok201221r1Classes::hclSetupMeshTriangleChannelTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshTriangleChannelClass,
                   "hclStorageSetupMeshTriangleChannel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89b40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshBoneClass,
                   "hclStorageSetupMeshBone",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89ba0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hclStorageSetupMeshClass,"hclStorageSetupMesh"
                   ,(hkClass *)hkHavok201221r1Classes::hclSetupMeshClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba7fe0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMonitorStreamStringMapStringMapClass,
                   "hkMonitorStreamStringMapStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_id_0141d9ae_9_01b89c00,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMonitorStreamStringMapClass,
                   "hkMonitorStreamStringMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_map_0141de27_0xf_01ba8160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b89ce8 = hkHavok201221r1Classes::hkMonitorStreamFrameInfoAbsoluteTimeCounterEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMonitorStreamFrameInfoClass,
                   "hkMonitorStreamFrameInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AbsoluteTimeCounter_01842760,1,
                   (hkClassMember *)&PTR_s_heading_01b89c60,9,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01b89e18 = hkHavok201221r1Classes::hkColorExtendedColorsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMonitorStreamColorTableColorPairClass,
                   "hkMonitorStreamColorTableColorPair",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorName_01b89de0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMonitorStreamColorTableClass,
                   "hkMonitorStreamColorTable",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_colorPairs_01ba81a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkColorClass,"hkColor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExtendedColors_018427a0,2,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkCustomAttributesAttributeClass,
                   "hkCustomAttributesAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89e40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkCustomAttributesClass,"hkCustomAttributes",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_attributes_01427536_3_01ba8200,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSphereClass,"hkSphere",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b89ea0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkContactPointMaterialClass,
                   "hkContactPointMaterial",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_FlagEnum_01842800,1,
                   (hkClassMember *)&PTR_s_userData_01ba8240,5,&DAT_0148ed40,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSetUint32Class,"hkSetUint32",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedintClass,
                   "hkSetunsignedinthkContainerHeapAllocatorhkMapOperationsunsignedint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b89ee0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkUFloat8Class,"hkUFloat8",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b89f40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkLocalFrameClass,"hkLocalFrame",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkLocalFrameGroupClass,"hkLocalFrameGroup",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b89f80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSimpleLocalFrameClass,"hkSimpleLocalFrame",
                   (hkClass *)hkHavok201221r1Classes::hkLocalFrameClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01ba8320,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMotionStateClass,"hkMotionState",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01ba8400,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkPackedVector3Class,"hkPackedVector3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_values_01b89fc0,1,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkPackedVector8_3Class,"hkPackedVector8_3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_values_01b8a000,1,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01ba8628 = hkHavok201221r1Classes::hkClassMemberTypeEnum;
  _DAT_01ba8650 = hkHavok201221r1Classes::hkClassMemberTypeEnum;
  _DAT_01ba86a0 = hkHavok201221r1Classes::hkClassMemberFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkClassMemberClass,"hkClassMember",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01842840,3,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba85a0,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkFloat16TransformClass,"hkFloat16Transform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_elements_014f4d4b_3_01ba8720,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRangeRealAttributeClass,
                   "hkRangeRealAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01b8a040,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRangeInt32AttributeClass,
                   "hkRangeInt32Attribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_absmin_01b8a0e0,4,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  _DAT_01b8a1b8 = hkHavok201221r1Classes::hkUiAttributeHideInModelerEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkUiAttributeClass,"hkUiAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_HideInModeler_018428c0,1
                   ,(hkClassMember *)&PTR_s_visible_01b8a180,8,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,2);
  _DAT_01b8a320 = hkHavok201221r1Classes::hkGizmoAttributeGizmoTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkGizmoAttributeClass,"hkGizmoAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GizmoType_01842900,1,
                   (hkClassMember *)&PTR_s_visible_01b8a2c0,3,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  _DAT_01b8a350 = hkHavok201221r1Classes::hkModelerNodeTypeAttributeModelerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkModelerNodeTypeAttributeClass,
                   "hkModelerNodeTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ModelerType_01842940,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8a340,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8a390 = hkHavok201221r1Classes::hkLinkAttributeLinkEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkLinkAttributeClass,"hkLinkAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_DAT_01842980,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8a380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8a3d0 = hkHavok201221r1Classes::hkSemanticsAttributeSemanticsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSemanticsAttributeClass,
                   "hkSemanticsAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Semantics_014ef137_3_018429c0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8a3c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkDescriptionAttributeClass,
                   "hkDescriptionAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_01b8a400,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8a450 = hkHavok201221r1Classes::hkArrayTypeAttributeArrayTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkArrayTypeAttributeClass,
                   "hkArrayTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ArrayType_01842a00,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8a440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkDataObjectTypeAttributeClass,
                   "hkDataObjectTypeAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_typeName_01b8a480,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkDocumentationAttributeClass,
                   "hkDocumentationAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_docsSectionTag_01b8a4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkPostFinishAttributeClass,
                   "hkPostFinishAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_postFinishFunction_01b8a500,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkScriptableAttributeClass,
                   "hkScriptableAttribute",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkBaseObjectClass,"hkBaseObject",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkFourTransposedPointsClass,
                   "hkFourTransposedPoints",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b8a540,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSweptTransformClass,"hkSweptTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_centerOfMass0_01b8a580,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkContactPointClass,"hkContactPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01b8a660,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba88b0 = hkHavok201221r1Classes::hkClassFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkClassClass,"hkClass",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SignatureFlags_01842a40,2,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba8760,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkGeometryTriangleClass,"hkGeometryTriangle",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01b8a6c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkGeometryClass,"hkGeometry",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GeometryType_0145df3f_9_01842aa0,1,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01ba8900,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkBitFieldClass,"hkBitField",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_words_01b8a760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkClassEnumItemClass,"hkClassEnumItem",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b8a7c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba89e8 = hkHavok201221r1Classes::hkClassEnumFlagValuesEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkClassEnumClass,"hkClassEnum",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagValues_0144382c_0xa_01842ae0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba8960,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkAabb16Class,"hkAabb16",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01b8a820,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSymmetricMatrix3Class,"hkSymmetricMatrix3",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b8a8c0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkAabbClass,"hkAabb",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01b8a920,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkAabbUint32Class,"hkAabbUint32",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_min_014240a5_0xb_01b8a980,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkQTransformClass,"hkQTransform",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01b8aa80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRefCountedPropertiesEntryClass,
                   "hkRefCountedPropertiesEntry",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_object_014e03e5_4_01ba8a00,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRefCountedPropertiesClass,
                   "hkRefCountedProperties",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReferenceCountHandling_01842b20,1,
                   (hkClassMember *)&PTR_s_entries_01ba8a80,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMultiThreadCheckClass,"hkMultiThreadCheck",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessType_01842b60,2,
                   (hkClassMember *)&PTR_s_threadId_01b8aae0,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkFloat16Class,"hkFloat16",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b8ab80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,"hkReferencedObject",
                   (hkClass *)hkHavok201221r1Classes::hkBaseObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memSizeAndFlags_01b8abc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkAabbHalfClass,"hkAabbHalf",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b8ac20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryMeshMaterialClass,
                   "hkMemoryMeshMaterial",(hkClass *)hkHavok201221r1Classes::hkMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialName_01ba8ac0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkCompressedMassPropertiesClass,
                   "hkCompressedMassProperties",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_centerOfMass_01b8ac80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSkinnedRefMeshShapeClass,
                   "hkSkinnedRefMeshShape",(hkClass *)hkHavok201221r1Classes::hkMeshShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_skinnedMeshShape_01ba8bc0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshTextureClass,"hkMeshTexture",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Format_0146aed2_8_01842bc0,3,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryMeshShapeClass,"hkMemoryMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01ba8c60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshBodyClass,"hkMeshBody",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_PickDataIdentifier_01842c40,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8adc0 = hkHavok201221r1Classes::hkMeshTextureFormatEnum;
  _DAT_01b8ae10 = hkHavok201221r1Classes::hkMeshTextureFilterModeEnum;
  _DAT_01b8ae38 = hkHavok201221r1Classes::hkMeshTextureTextureUsageTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryMeshTextureClass,"hkMemoryMeshTexture"
                   ,(hkClass *)hkHavok201221r1Classes::hkMeshTextureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01b8ad60,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMassPropertiesClass,"hkMassProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_volume_01425a3a_9_01b8ae80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSkinnedMeshShapeBoneSectionClass,
                   "hkSkinnedMeshShapeBoneSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshBuffer_01ba8d00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSkinnedMeshShapePartClass,
                   "hkSkinnedMeshShapePart",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_startVertex_01b8af20,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkSkinnedMeshShapeClass,"hkSkinnedMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkStorageSkinnedMeshShapeClass,
                   "hkStorageSkinnedMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkSkinnedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boneSections_01ba8d80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01ba8e10 = hkHavok201221r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01ba8ed8 = hkHavok201221r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshSectionClass,"hkMeshSection",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshSectionIndexType_01842c80,2,
                   (hkClassMember *)&PTR_s_primitiveType_01ba8e00,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ba9000 = hkHavok201221r1Classes::hkMeshSectionPrimitiveTypeEnum;
  _DAT_01ba9050 = hkHavok201221r1Classes::hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshSectionCinfoClass,"hkMeshSectionCinfo",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_01ba8fa0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshShapeClass,"hkMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_AccessFlags_01842ce0,1,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMultipleVertexBufferVertexBufferInfoClass,
                   "hkMultipleVertexBufferVertexBufferInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01ba90e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMultipleVertexBufferElementInfoClass,
                   "hkMultipleVertexBufferElementInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01b8b040,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMultipleVertexBufferLockedElementClass,
                   "hkMultipleVertexBufferLockedElement",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBufferIndex_01b8b0a0,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMultipleVertexBufferClass,
                   "hkMultipleVertexBuffer",
                   (hkClass *)hkHavok201221r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexFormat_01ba9160,0xb,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryMeshVertexBufferClass,
                   "hkMemoryMeshVertexBuffer",
                   (hkClass *)hkHavok201221r1Classes::hkMeshVertexBufferClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_format_0141a3d4_8_01ba9320,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshBoneIndexMappingClass,
                   "hkMeshBoneIndexMapping",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_mapping_01b8b1c0,1,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkIndexedTransformSetClass,
                   "hkIndexedTransformSet",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01ba9460,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01b8b210 = hkHavok201221r1Classes::hkVertexFormatComponentTypeEnum;
  _DAT_01b8b260 = hkHavok201221r1Classes::hkVertexFormatComponentUsageEnum;
  _DAT_01b8b2b0 = hkHavok201221r1Classes::hkVertexFormatHintFlagsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVertexFormatElementClass,
                   "hkVertexFormatElement",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_dataType_01b8b200,6,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkVertexFormatClass,"hkVertexFormat",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ComponentType_01842d20,4
                   ,(hkClassMember *)&PTR_s_elements_014f4d4b_3_01ba9560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMeshVertexBufferClass,"hkMeshVertexBuffer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01842dc0,2,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryMeshBodyClass,"hkMemoryMeshBody",
                   (hkClass *)hkHavok201221r1Classes::hkMeshBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01ba95c0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxTriangleSelectionChannelClass,
                   "hkxTriangleSelectionChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedTriangles_01b8b300,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexSelectionChannelClass,
                   "hkxVertexSelectionChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedVertices_01b8b340,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkAlignSceneToNodeOptionsClass,
                   "hkAlignSceneToNodeOptions",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_invert_01b8b380,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  _DAT_01b8b538 = hkHavok201221r1Classes::hkxMaterialShaderShaderTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialShaderClass,"hkxMaterialShader",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShaderType_01842e20,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b8b500,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxEdgeSelectionChannelClass,
                   "hkxEdgeSelectionChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedEdges_01b8b600,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxTextureFileClass,"hkxTextureFile",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_filename_01b8b640,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexVectorDataChannelClass,
                   "hkxVertexVectorDataChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexVectors_014e067c_4_01b8b6c0
                   ,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMeshUserChannelInfoClass,
                   "hkxMeshUserChannelInfo",
                   (hkClass *)hkHavok201221r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01b8b700,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMeshClass,"hkxMesh",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sections_01ba96a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSparselyAnimatedStringClass,
                   "hkxSparselyAnimatedString",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_strings_014e0950_4_01b8b760,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSparselyAnimatedIntClass,
                   "hkxSparselyAnimatedInt",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_ints_01483e16_0xf_01b8b7c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSkinBindingClass,"hkxSkinBinding",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_mesh_014281c1_0xd_01ba9700,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  _DAT_01b8b858 = hkHavok201221r1Classes::hkxVertexDescriptionDataTypeEnum;
  _DAT_01b8b880 = hkHavok201221r1Classes::hkxVertexDescriptionDataUsageEnum;
  _DAT_01b8b8f8 = hkHavok201221r1Classes::hkxVertexDescriptionDataHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexDescriptionElementDeclClass,
                   "hkxVertexDescriptionElementDecl",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_byteOffset_01b8b820,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexDescriptionClass,
                   "hkxVertexDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DataType_01842e60,3,(hkClassMember *)&PTR_s_decls_01ba97a0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b8b9a8 = hkHavok201221r1Classes::hkxSplineControlTypeEnum;
  _DAT_01b8b9d0 = hkHavok201221r1Classes::hkxSplineControlTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSplineControlPointClass,
                   "hkxSplineControlPoint",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01b8b920,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSplineClass,"hkxSpline",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ControlType_01842ee0,1,
                   (hkClassMember *)&PTR_s_controlPoints_01ba97e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8ba38 = hkHavok201221r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAnimatedFloatClass,"hkxAnimatedFloat",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_floats_01b8ba00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSparselyAnimatedBoolClass,
                   "hkxSparselyAnimatedBool",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bools_01b8ba60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b8bad0 = hkHavok201221r1Classes::hkxLightLightTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxLightClass,"hkxLight",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_LightType_01842f20,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8bac0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxTextureInplaceClass,"hkxTextureInplace",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fileType_01b8bc80,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01ba9878 = hkHavok201221r1Classes::hkxMaterialTextureTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialTextureStageClass,
                   "hkxMaterialTextureStage",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_texture_0141c451_6_01ba9840,3,&DAT_0148ed60,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialPropertyClass,"hkxMaterialProperty"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01b8bd20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01ba9a88 = hkHavok201221r1Classes::hkxMaterialUVMappingAlgorithmEnum;
  _DAT_01ba9b00 = hkHavok201221r1Classes::hkxMaterialTransparencyEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialClass,"hkxMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TextureType_01842f60,4,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba98c0,0x10,&DAT_0148ed80,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b8bd80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxEnumClass,"hkxEnum",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_items_014282a2_0x11_01ba9b40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSparselyAnimatedEnumClass,
                   "hkxSparselyAnimatedEnum",
                   (hkClass *)hkHavok201221r1Classes::hkxSparselyAnimatedIntClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ba9b80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b8be18 = hkHavok201221r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAnimatedVectorClass,"hkxAnimatedVector",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vectors_014e0691_4_01b8bde0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b8be50 = hkHavok201221r1Classes::hkxIndexBufferIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxIndexBufferClass,"hkxIndexBuffer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexType_0145a85c_0xb_01843000,1,
                   (hkClassMember *)&PTR_s_indexType_01b8be40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexBufferVertexDataClass,
                   "hkxVertexBufferVertexData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_vectorData_014e069d_4_01b8bf20,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexBufferClass,"hkxVertexBuffer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01ba9bc0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAnimatedQuaternionClass,
                   "hkxAnimatedQuaternion",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_quaternions_014e06ac_4_01b8c0e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxNodeSelectionSetClass,"hkxNodeSelectionSet"
                   ,(hkClass *)hkHavok201221r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_selectedNodes_01ba9c20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8c130 = hkHavok201221r1Classes::hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexAnimationUsageMapClass,
                   "hkxVertexAnimationUsageMap",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b8c120,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexAnimationClass,"hkxVertexAnimation",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_time_01423078_0x15_01ba9c80,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8c1d8 = hkHavok201221r1Classes::hkxAttributeHintEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAnimatedMatrixClass,"hkxAnimatedMatrix",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_matrices_014e066f_4_01b8c1a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxCameraClass,"hkxCamera",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_from_01423eb8_0xb_01b8c200,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexIntDataChannelClass,
                   "hkxVertexIntDataChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_perVertexInts_01b8c320,1,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxBlobMeshShapeClass,"hkxBlobMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01ba9d20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAttributeClass,"hkxAttribute",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Hint_014887d5_4_01843040
                   ,1,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba9d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxBlobClass,"hkxBlob",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b8c360,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  _DAT_01b8c3d8 = hkHavok201221r1Classes::hkxVertexFloatDataChannelVertexFloatDimensionsEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxVertexFloatDataChannelClass,
                   "hkxVertexFloatDataChannel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexFloatDimensions_01843080,1,
                   (hkClassMember *)&PTR_s_perVertexFloats_01b8c3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxNodeAnnotationDataClass,
                   "hkxNodeAnnotationData",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_01b8c400,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxNodeClass,"hkxNode",
                   (hkClass *)hkHavok201221r1Classes::hkxAttributeHolderClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01ba9de0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialShaderSetClass,
                   "hkxMaterialShaderSet",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shaders_014249c8_5_01ba9f60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAttributeGroupClass,"hkxAttributeGroup",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01ba9fa0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxEnvironmentVariableClass,
                   "hkxEnvironmentVariable",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b8c460,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_variables_01baa000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxSceneClass,"hkxScene",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_01baa040,0xf,&DAT_0148ede0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMeshSectionClass,"hkxMeshSection",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexBuffer_01baa2a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  _DAT_01b8c4f8 = hkHavok201221r1Classes::hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_018430c0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b8c4c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkxAttributeHolderClass,"hkxAttributeHolder",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_attributeGroups_014e0423_4_01baa3a0,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRootLevelContainerNamedVariantClass,
                   "hkRootLevelContainerNamedVariant",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01baa3e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkRootLevelContainerClass,
                   "hkRootLevelContainer",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_namedVariants_01baa460,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkPackfileHeaderClass,"hkPackfileHeader",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_magic_01b8c540,0xc,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkResourceBaseClass,"hkResourceBase",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01843100,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkResourceHandleClass,"hkResourceHandle",
                   (hkClass *)hkHavok201221r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkResourceContainerClass,"hkResourceContainer"
                   ,(hkClass *)hkHavok201221r1Classes::hkResourceBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryResourceHandleExternalLinkClass,
                   "hkMemoryResourceHandleExternalLink",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_memberName_01b8c720,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryResourceHandleClass,
                   "hkMemoryResourceHandle",(hkClass *)hkHavok201221r1Classes::hkResourceHandleClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_variant_014e0401_4_01baa4a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMemoryResourceContainerClass,
                   "hkMemoryResourceContainer",
                   (hkClass *)hkHavok201221r1Classes::hkResourceContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_name_01440d34_0x17_01baa520,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkPackfileSectionHeaderClass,
                   "hkPackfileSectionHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_sectionTag_01b8c780,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSetRigidBodyPropertiesActionClass,
                   "hkdSetRigidBodyPropertiesAction",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_setCollisionFilter_01b8c900,0xf,
                   &DAT_0148ee60,(hkCustomAttributes *)0x0,0,2);
  _DAT_01baa620 = hkHavok201221r1Classes::hkdSplitInHalfFractureNumChildrenEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSplitInHalfFractureClass,
                   "hkdSplitInHalfFracture",(hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_NumChildren_01843140,1,
                   (hkClassMember *)&PTR_s_splitPlaneGeometry_01baa5c0,3,&DAT_0148eec0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01baa6c8 = hkHavok201221r1Classes::hkdShapeConnectivityEnum;
  _DAT_01baa7e0 = hkHavok201221r1Classes::hkdShapeBodyQualityTypeEnum;
  _DAT_01baa808 = hkHavok201221r1Classes::hkdShapeFlexibleJointTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdShapeClass,"hkdShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Connectivity_0145b895_5_01843180,3,
                   (hkClassMember *)&PTR_s_parentName_01baa640,0xd,&DAT_0148eee0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableBodyMementoClass,
                   "hkdBreakableBodyMemento",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidBodyId_01843200,1,
                   (hkClassMember *)&PTR_s_bodyId_01b8cb60,5,&DAT_0148ef40,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSimpleBreakableBodyMementoClass,
                   "hkdSimpleBreakableBodyMemento",
                   (hkClass *)hkHavok201221r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b8cc40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdCompoundBreakableBodyMementoClass,
                   "hkdCompoundBreakableBodyMemento",
                   (hkClass *)hkHavok201221r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_paths_01b8cc80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDeformableBreakableBodyMementoClass,
                   "hkdDeformableBreakableBodyMemento",
                   (hkClass *)hkHavok201221r1Classes::hkdBreakableBodyMementoClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01baa860,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSphereGunClass,"hkdSphereGun",
                   (hkClass *)hkHavok201221r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sphereGeometry_01baa8a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdScriptedFractureClass,"hkdScriptedFracture"
                   ,(hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_scriptPath_01baa8e0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdPieFractureClass,"hkdPieFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitGeometry_01baa960,6,
                   &DAT_0148efa0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdShareVerticesActionClass,
                   "hkdShareVerticesAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumVerticesPerBuffer_01b8cce0,1,&DAT_0148efec,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdCompoundBreakableShapeClass,
                   "hkdCompoundBreakableShape",
                   (hkClass *)hkHavok201221r1Classes::hkdBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstructorFlags_01843240,1,
                   (hkClassMember *)&PTR_s_rootBreakableShape_01baaa60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdStickyGunClass,"hkdStickyGun",
                   (hkClass *)hkHavok201221r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01b8cd20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecorateFractureFaceInfoClass,
                   "hkdDecorateFractureFaceInfo",(hkClass *)hkHavok201221r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableDecorations_01baab00,3,&DAT_0148f000,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8cd98 = hkHavok201221r1Classes::hkdConvexDecompositionActionDecompositionMethodEnum;
  _DAT_01b8cdc0 = hkHavok201221r1Classes::hkdConvexDecompositionActionReduceMethodEnum;
  _DAT_01b8cde8 = hkHavok201221r1Classes::hkdConvexDecompositionActionRefineLevelEnum;
  _DAT_01b8ce60 = hkHavok201221r1Classes::hkdConvexDecompositionActionHollowMethodEnum;
  _DAT_01b8ceb0 = hkHavok201221r1Classes::hkdSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdConvexDecompositionActionClass,
                   "hkdConvexDecompositionAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecompositionMethod_01843280,4,
                   (hkClassMember *)&PTR_s_tolerance_01b8cd60,10,&DAT_0148f020,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdMeshSimplifierActionClass,
                   "hkdMeshSimplifierAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxNumberOfTriangles_01b8cf00,0x11,&DAT_0148f060,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01b8d360 = hkHavok201221r1Classes::hkdDeformationControllerSkinningTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDeformationControllerClass,
                   "hkdDeformationController",(hkClass *)hkHavok201221r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_SkinningType_01843320,1,
                   (hkClassMember *)&PTR_s_numSmoothingSteps_01b8d1c0,0xe,&DAT_0148f0e0,
                   (hkCustomAttributes *)0x0,0,5);
  _DAT_01baab90 = hkHavok201221r1Classes::hkdBodyBodyTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBodyClass,"hkdBody",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BodyType_014ddbe5_9_01843360,1,
                   (hkClassMember *)&PTR_s_bodyType_01baab80,6,&DAT_0148f140,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkdDecorateFractureFaceActionCompressedDecorationPlacementClass,
                   "hkdDecorateFractureFaceActionCompressedDecorationPlacement",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_boundingBoxIdx_01b8d400,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionGlobalDecorationDataClass,
                   "hkdDecorateFractureFaceActionGlobalDecorationData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templates_01baac80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkdDecorateFractureFaceActionConnectionDecorationInfoClass,
                   "hkdDecorateFractureFaceActionConnectionDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_owningAction_01baada0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionShapeDecorationInfoClass,
                   "hkdDecorateFractureFaceActionShapeDecorationInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connectionDecorations_01baae40,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,
                   "hkdDecorateFractureFaceActionFractureFaceInfo",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decorations_01baaea0,8,
                   &DAT_0148f160,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionFractureFaceInfo2Class,
                   "hkdDecorateFractureFaceActionFractureFaceInfo2",
                   (hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionFractureFaceInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDecorateFractureFaceActionCornerDecorationInfoClass,
                   "hkdDecorateFractureFaceActionCornerDecorationInfo",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_decorations_01baafe0,4,&DAT_0148f190,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bab090 = hkHavok201221r1Classes::hkdDecorateFractureFaceActionDecorateWhatEnum;
  _DAT_01bab0b8 = hkHavok201221r1Classes::hkdDecorateFractureFaceActionDecorationPivotEnum;
  _DAT_01bab108 = hkHavok201221r1Classes::hkdDecorateFractureFaceActionAlignmentEnum;
  _DAT_01bab1f8 = hkHavok201221r1Classes::hkdDecorateFractureFaceActionPlacementCompressionTypesEnum
  ;
  _DAT_01bab248 = hkHavok201221r1Classes::hkdDecorateFractureFaceActionProtrusionTestEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecorateFractureFaceActionClass,
                   "hkdDecorateFractureFaceAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_DecorationPivot_018433a0,5,
                   (hkClassMember *)&PTR_s_decorateWhat_01bab080,0x1d,&DAT_0148f1c0,
                   (hkCustomAttributes *)0x0,0,8);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecorateFractureFaceActionForwarderClass,
                   "hkdDecorateFractureFaceActionForwarder",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01bab520,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdPropertiesClass,"hkdProperties",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01bab560,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdObjectPropertiesPropertyClass,
                   "hkdObjectPropertiesProperty",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_key_01426841_0xb_01bab5a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdObjectPropertiesClass,"hkdObjectProperties"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_properties_01bab600,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdStringObjectClass,"hkdStringObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_string_01428700_0xd_01b8d480,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdPropertyFlagSetClass,"hkdPropertyFlagSet",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_properties_01bab640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdStringArrayObjectClass,
                   "hkdStringArrayObject",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strings_014e0950_4_01b8d4c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebugLinesDebugLineClass,
                   "hkdDebugLinesDebugLine",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01b8d500,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebugLinesDebugTextClass,
                   "hkdDebugLinesDebugText",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01b8d580,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebugLinesClass,"hkdDebugLines",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_texts_01bab680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdTransformObjectClass,"hkdTransformObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b8d600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8d678 = hkHavok201221r1Classes::hkdExplosionForceActionExplosionCenterSpaceEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdExplosionForceActionClass,
                   "hkdExplosionForceAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ExplosionCenterSpace_01843480,1,
                   (hkClassMember *)&PTR_s_explosionCenter_01b8d640,6,&DAT_0148f280,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdActionClass,"hkdAction",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ReplaceType_018434c0,4,
                   (hkClassMember *)&PTR_s_inheritanceType_01b8d740,3,&DAT_0148f2d0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdInfoClass,"hkdInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecomposeFractureClass,
                   "hkdDecomposeFracture",(hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splittingGeometry_01bab6e0,3,&DAT_0148f2e0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdVoronoiFractureClass,"hkdVoronoiFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitPlaneGeometry_01bab760,9,
                   &DAT_0148f300,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebrisFractureInfoTemplateInfoClass,
                   "hkdDebrisFractureInfoTemplateInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_templateDebris_01bab8e0,2,
                   &DAT_0148f32c,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebrisFractureInfoClass,
                   "hkdDebrisFractureInfo",(hkClass *)hkHavok201221r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info0_01bab940,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01baba20 = hkHavok201221r1Classes::hkdDebrisFractureInsertTypeEnum;
  _DAT_01baba98 = hkHavok201221r1Classes::hkdDebrisFracturePositionSourceEnum;
  _DAT_01babac0 = hkHavok201221r1Classes::hkdDebrisFractureTypeGenerationEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDebrisFractureClass,"hkdDebrisFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InsertType_01843560,3,
                   (hkClassMember *)&PTR_s_templateDebris_01bab9c0,9,&DAT_0148f340,
                   (hkCustomAttributes *)0x0,0,3);
  _DAT_01b8d7d0 = hkHavok201221r1Classes::hkdMeshOptimizerInfoOptimizationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdMeshOptimizerInfoClass,
                   "hkdMeshOptimizerInfo",(hkClass *)hkHavok201221r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_OptimizationType_018435e0,1,
                   (hkClassMember *)&PTR_s_optimizationType_01b8d7c0,2,&DAT_0148f370,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdWoodControllerClass,"hkdWoodController",
                   (hkClass *)hkHavok201221r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_deformationFriction_01b8d820,6,
                   &DAT_0148f380,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGlueFixedPiecesActionClass,
                   "hkdGlueFixedPiecesAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_allowedVolumeIncrease_01b8d920,2,&DAT_0148f3b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdContactRegionControllerClass,
                   "hkdContactRegionController",
                   (hkClass *)hkHavok201221r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxRecursionLevels_01b8d980,1,
                   &DAT_0148f3c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecorateCornerInfoClass,
                   "hkdDecorateCornerInfo",(hkClass *)hkHavok201221r1Classes::hkdInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_enableCornerDecorations_01babb40,2,&DAT_0148f3c8,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecorateCornerInfoContainerClass,
                   "hkdDecorateCornerInfoContainer",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_infos_01492b5c_7_01babba0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8dac0 = hkHavok201221r1Classes::hkdShockWaveActionTriggerTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdShockWaveActionClass,"hkdShockWaveAction",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,2,
                   (hkClassEnum *)&PTR_s_TriggerType_01843620,1,
                   (hkClassMember *)&PTR_s_phantom_014e9b36_2_01b8d9c0,0xb,&DAT_0148f3e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSimpleShockWaveActionClass,
                   "hkdSimpleShockWaveAction",
                   (hkClass *)hkHavok201221r1Classes::hkdShockWaveActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_virtualMass_01b8db80,4,&DAT_0148f440
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdIntegrityAnalyzerActionClass,
                   "hkdIntegrityAnalyzerAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_breakingLength_01b8dc20,7,&DAT_0148f460,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b8dd50 = hkHavok201221r1Classes::hkdBuildingControllerShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBuildingControllerClass,
                   "hkdBuildingController",(hkClass *)hkHavok201221r1Classes::hkdControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&DAT_01843660,1,
                   (hkClassMember *)&PTR_s_physicsShapeType_01b8dd40,1,&DAT_0148f484,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01babd08 = hkHavok201221r1Classes::hkdCutOutFractureSplitTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdCutOutFractureClass,"hkdCutOutFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitType_018436a0,1,
                   (hkClassMember *)&PTR_s_setFrameShapeFixed_01babbe0,9,&DAT_0148f4a0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDestructionDemoConfigClass,
                   "hkdDestructionDemoConfig",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_useData_01b8dd80,0x16,&DAT_0148f4e0,
                   (hkCustomAttributes *)0x0,0,6);
  _DAT_01babe10 = hkHavok201221r1Classes::hkdSliceFractureSnapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSliceFractureClass,"hkdSliceFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SnapType_018436e0,1,
                   (hkClassMember *)&PTR_s_splitGeometry_01babd60,6,&DAT_0148f5e0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01babec0 = hkHavok201221r1Classes::hkdWoodFractureSplittingDataSplittingPlaneRotationEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdWoodFractureSplittingDataClass,
                   "hkdWoodFractureSplittingData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplittingPlaneRotation_01843720,1,
                   (hkClassMember *)&PTR_s_splitGeom_01babe60,0xc,&DAT_0148f620,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdWoodFractureClass,"hkdWoodFracture",
                   (hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_randomSeed_01bac040,3,&DAT_0148f690,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdRemoveDebrisActionClass,
                   "hkdRemoveDebrisAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_removeInSeconds_01b8e100,2,&DAT_0148f6a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSplitByPhysicsIslandsMethodClass,
                   "hkdSplitByPhysicsIslandsMethod",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SplitMethodEnum_01843760,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGrenadeGunClass,"hkdGrenadeGun",
                   (hkClass *)hkHavok201221r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01b8e160,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8e1b0 = hkHavok201221r1Classes::hkdGraphicsShapeGraphicsShapeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGraphicsShapeClass,"hkdGraphicsShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_GraphicsShapeType_018437a0,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b8e1a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGraphicsBodyClass,"hkdGraphicsBody",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b8e260 = hkHavok201221r1Classes::hkdDecalMapActionDecalMapTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecalMapActionDecalMapClass,
                   "hkdDecalMapActionDecalMap",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_textureW_01b8e200,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecalMapActionDecorMapInfoClass,
                   "hkdDecalMapActionDecorMapInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_intersectingMaps_01b8e2a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecalMapActionDecalMapDataClass,
                   "hkdDecalMapActionDecalMapData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_decals_01bac0c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDecalMapActionClass,"hkdDecalMapAction",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_DecalMapType_018437e0,1,
                   (hkClassMember *)&PTR_s_xResolution_01bac160,0xd,&DAT_0148f6c0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdFlexibleJointControllerJointDefClass,
                   "hkdFlexibleJointControllerJointDef",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_coneAngle_01b8e2e0,8,&DAT_0148f720,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01bac408 = hkHavok201221r1Classes::hkdControllerConstrainToTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdFlexibleJointControllerClass,
                   "hkdFlexibleJointController",
                   (hkClass *)hkHavok201221r1Classes::hkdControllerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintRemovedReason_01843820,1,
                   (hkClassMember *)&PTR_s_activationStrength_01bac380,5,&DAT_0148f760,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdFlexibleJointControllerWatchConstraintActionClass,
                   "hkdFlexibleJointControllerWatchConstraintAction",
                   (hkClass *)hkHavok201221r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_instance_01b8e420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdRemoveWeakConnectionsActionClass,
                   "hkdRemoveWeakConnectionsAction",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRelativeArea_01b8e4c0,1,
                   &LAB_0148f780,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSplitShapeClass,"hkdSplitShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_graphicsShape_01bac460,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdControllerSmallArraySerializeOverrideTypeClass,
                   "hkdControllerSmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b8e500,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdControllerClass,"hkdController",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableBodyControllerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ControllerType_01843860,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01bac4c0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdBreakableBodySmallArraySerializeOverrideTypeClass,
                   "hkdBreakableBodySmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b8e580,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableBodyClass,"hkdBreakableBody",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypesAndFlags_01476cac_7_018438e0,1,
                   (hkClassMember *)&PTR_s_destructionWorld_01bac560,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,7);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableShapeContactAreaClass,
                   "hkdBreakableShapeContactArea",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b8e600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableShapeConnectionClass,
                   "hkdBreakableShapeConnection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotA_01bac680,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableShapeConnectionListClass,
                   "hkdBreakableShapeConnectionList",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_connections_0141a342_0xe_01bac7a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableShapeActionListClass,
                   "hkdBreakableShapeActionList",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_actions_014263d2_4_01bac7e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bac858 = hkHavok201221r1Classes::hkdShapeConnectivityEnum;
  _DAT_01bac880 = hkHavok201221r1Classes::hkdShapeFlexibleJointTypeEnum;
  _DAT_01bac8a8 = hkHavok201221r1Classes::hkdShapeBodyQualityTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdBreakableShapeClass,"hkdBreakableShape",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_TypeAndFlags_0145b82d_4_01843920,3,
                   (hkClassMember *)&PTR_s_typeAndFlags_01bac820,0xd,&DAT_0148f7a0,
                   (hkCustomAttributes *)0x0,0,6);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdShapeInstanceInfoRuntimeInfoClass,
                   "hkdShapeInstanceInfoRuntimeInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_distanceToDestructionPoint_01b8e640,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdShapeInstanceInfoClass,
                   "hkdShapeInstanceInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Flags_0144988d_0xb_018439a0,1,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01baca40,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdRaycastGunClass,"hkdRaycastGun",
                   (hkClass *)hkHavok201221r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_destructionRadius_01b8e6c0,5,
                   &DAT_0148f800,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdFlattenHierarchyActionClass,
                   "hkdFlattenHierarchyAction",(hkClass *)hkHavok201221r1Classes::hkdActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bacbf0 = hkHavok201221r1Classes::hkdFractureRefitPhysicsTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdFractureClass,"hkdFracture",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018439e0,3,
                   (hkClassMember *)&PTR_s_rootToLeafRatio_01bacb40,7,&DAT_0148f840,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSplitInHalfControllerClass,
                   "hkdSplitInHalfController",(hkClass *)hkHavok201221r1Classes::hkdControllerClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGeometryFaceIdentifierClass,
                   "hkdGeometryFaceIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_userData_01b8e7a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGeometryFaceClass,"hkdGeometryFace",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_support_01bacc60,5,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGeometryTriangleClass,"hkdGeometryTriangle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_EdgeMarker_01843a60,1,
                   (hkClassMember *)&PTR_s_vertexIndices_01b8e7e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGeometryObjectIdentifierClass,
                   "hkdGeometryObjectIdentifier",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b8e840,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdGeometryClass,"hkdGeometry",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_InvalidUserIdent_01843aa0,1,
                   (hkClassMember *)&PTR_s_faces_01443a4a_0x13_01bacd40,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdMissileGunClass,"hkdMissileGun",
                   (hkClass *)hkHavok201221r1Classes::hkpProjectileGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_explosions_01b8e8c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdRandomSplitFractureClass,
                   "hkdRandomSplitFracture",(hkClass *)hkHavok201221r1Classes::hkdFractureClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_splitLargestVolumesFirst_01bace20,0xc,&DAT_0148f880,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b8e910 = hkHavok201221r1Classes::hkdSplitByPhysicsIslandsMethodSplitMethodEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdSplitByPhysicsIslandsActionClass,
                   "hkdSplitByPhysicsIslandsAction",
                   (hkClass *)hkHavok201221r1Classes::hkdActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_splitMethod_01b8e900,2,&DAT_0148f8e0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDeformableBreakableShapeSkinShapeSectionClass,
                   "hkdDeformableBreakableShapeSkinShapeSection",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_indexBuffer_01b8e960,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDeformableBreakableShapeBoneDeformationDataClass,
                   "hkdDeformableBreakableShapeBoneDeformationData",(hkClass *)0x0,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weight_01423c13_3_01b8e9c0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDeformableBreakableShapeBoneInfoClass,
                   "hkdDeformableBreakableShapeBoneInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBindPoseTransform_01bad000
                   ,2,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDeformableBreakableShapePhysicsSkinShapeClass,
                   "hkdDeformableBreakableShapePhysicsSkinShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bones_01bad060,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDeformableBreakableShapePhysicsSkinInstanceClass,
                   "hkdDeformableBreakableShapePhysicsSkinInstance",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modelSpaceBoneTransforms_01bad160,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkdDeformableBreakableShapeDeformationPropertyClass,
                   "hkdDeformableBreakableShapeDeformationProperty",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sectionIndex_01b8ea20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkdDeformableBreakableShapeClass,
                   "hkdDeformableBreakableShape",
                   (hkClass *)hkHavok201221r1Classes::hkdCompoundBreakableShapeClass,0,
                   (hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_physicsSkinInstance_01bad1e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdShapeTypeClass,"hkcdShapeType",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ShapeTypeEnum_01843ae0,1
                   ,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdShapeDispatchTypeClass,
                   "hkcdShapeDispatchType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeDispatchTypeEnum_01843b20,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdShapeInfoCodecTypeClass,
                   "hkcdShapeInfoCodecType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ShapeInfoCodecTypeEnum_01843b60,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8ead8 = hkHavok201221r1Classes::hkcdShapeDispatchTypeShapeDispatchTypeEnumEnum;
  _DAT_01b8eb28 = hkHavok201221r1Classes::hkcdShapeInfoCodecTypeShapeInfoCodecTypeEnumEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdShapeClass,"hkcdShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01b8eaa0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeCodecRawUlong",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeCodecRawUint",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeCodec32",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01bad240,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodec18Class,
                   "hkcdDynamicTreeCodec18",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01bad280,2,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecInt16IntAabbClass,
                   "hkcdDynamicTreeCodecInt16IntAabb",
                   (hkClass *)hkHavok201221r1Classes::hkAabb16Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecInt16Class,
                   "hkcdDynamicTreeCodecInt16",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_DAT_01bad2e0,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0
                  );
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawunsignedlongClass,
                   "hkcdDynamicTreeCodecRawunsignedlong",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01bad380,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCodecRawunsignedintClass,
                   "hkcdDynamicTreeCodecRawunsignedint",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01bad400,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeCentroidMetricClass,
                   "hkcdDynamicTreeCentroidMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeBalanceMetricClass,
                   "hkcdDynamicTreeBalanceMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeAnisotropicMetricClass,
                   "hkcdDynamicTreeAnisotropicMetric",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticPvsBlockHeaderClass,
                   "hkcdStaticPvsBlockHeader",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01b8eb40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticPvsClass,"hkcdStaticPvs",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_cells_01bad480,6,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDefaultTreeStorage4Class,
                   "hkcdStaticTreeDefaultTreeStorage4",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDefaultTreeStorage5Class,
                   "hkcdStaticTreeDefaultTreeStorage5",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDefaultTreeStorage6Class,
                   "hkcdStaticTreeDefaultTreeStorage6",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDefaultTreeStorage32Class,
                   "hkcdStaticTreeDefaultTreeStorage32",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01bad580,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01bad5c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage6",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage6Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01bad600,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeTreehkcdStaticTreeDynamicStorage32",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_domain_01bad640,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeDynamicStorage16",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorageInt16Class,
                   "hkcdDynamicTreeDynamicStorageInt16",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlong"
                   ,(hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad680,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlongClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUlong",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUlongClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUint"
                   ,(hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad6e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUintClass,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecRawUint",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecRawUintClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32"
                   ,(hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad740,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32Class,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodec32",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodec32Class
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16Class
                   ,
                   "hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16"
                   ,(hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeAnisotropicMetricClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad7a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16Class,
                   "hkcdDynamicTreeDefaultDynamicStoragehkcdDynamicTreeCodecInt16",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeDynamicStorage0hkcdDynamicTreeAnisotropicMetrichkcdDynamicTreeCodecInt16Class
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage4Class,
                   "hkcdStaticTreeDynamicStorage4",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage5Class,
                   "hkcdStaticTreeDynamicStorage5",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage6Class,
                   "hkcdStaticTreeDynamicStorage6",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeDynamicStorage32Class,
                   "hkcdStaticTreeDynamicStorage32",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis4",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad800,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis5",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad840,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodec3Axis6",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad880,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeDynamicStoragehkcdStaticTreeCodecRaw",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nodes_01bad8c0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDefaultTreePtrStorageClass,
                   "hkcdDynamicTreeDefaultTreePtrStorage",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDefaultTree48StorageClass,
                   "hkcdDynamicTreeDefaultTree48Storage",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDefaultTree32StorageClass,
                   "hkcdDynamicTreeDefaultTree32Storage",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDefaultTreeInt16StorageClass,
                   "hkcdDynamicTreeDefaultTreeInt16Storage",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16Class,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtrClass,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStoragePtr",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStoragePtrClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01b8eba0
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage32",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorage32Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01b8ec20
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorage16",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorage16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01b8eca0
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16Class,
                   "hkcdDynamicTreeTreehkcdDynamicTreeDynamicStorageInt16",
                   (hkClass *)hkHavok201221r1Classes::hkcdDynamicTreeDynamicStorageInt16Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numLeaves_01b8ed20
                   ,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3AxisClass,
                   "hkcdStaticTreeCodec3Axis",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_DAT_01b8eda0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0)
  ;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3Axis4Class,
                   "hkcdStaticTreeCodec3Axis4",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b8ede0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3Axis5Class,
                   "hkcdStaticTreeCodec3Axis5",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01b8ee20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3Axis6Class,
                   "hkcdStaticTreeCodec3Axis6",
                   (hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodec3AxisClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hiData_01b8ee80,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticTreeCodecRawClass,
                   "hkcdStaticTreeCodecRaw",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_01bad900,1,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkcdStaticMeshTreeBaseSectionSharedVerticesClass,
                   "hkcdStaticMeshTreeBaseSectionSharedVertices",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b8eee0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBaseSectionPrimitivesClass,
                   "hkcdStaticMeshTreeBaseSectionPrimitives",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b8ef20,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBaseSectionDataRunsClass,
                   "hkcdStaticMeshTreeBaseSectionDataRuns",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b8ef60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBaseSectionClass,
                   "hkcdStaticMeshTreeBaseSection",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage4Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_Flags_0144988d_0xb_01843ba0,1,
                   (hkClassMember *)&PTR_s_codecParms_01bad940,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBasePrimitiveClass,
                   "hkcdStaticMeshTreeBasePrimitive",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01843be0,1,
                   (hkClassMember *)&PTR_s_indices_014236bd_0x11_01b8efa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBaseClass,
                   "hkcdStaticMeshTreeBase",
                   (hkClass *)
                   hkHavok201221r1Classes::hkcdStaticTreeTreehkcdStaticTreeDynamicStorage5Class,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CompressionMode_01843c20,1,
                   (hkClassMember *)&PTR_s_numPrimitiveKeys_01badb20,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeDefaultDataRunClass,
                   "hkcdStaticMeshTreeDefaultDataRun",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshortClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedshort",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b8efe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStorageSampledHeightFieldShapeClass,
                   "hkpStorageSampledHeightFieldShape",
                   (hkClass *)hkHavok201221r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01b8f060,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeInfoClass,"hkpShapeInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_shape_014edcfb_0x10_01badc20,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexListShapeClass,"hkpConvexListShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_minDistanceToUseConvexHullForGet_01badd20,5,&DAT_0148f8f0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01843c60,1,
                   (hkClassMember *)&PTR_s_cylRadius_01b8f0c0,6,&DAT_0148f910,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeBaseClass,"hkpShapeBase",
                   (hkClass *)hkHavok201221r1Classes::hkcdShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBroadPhaseHandleClass,"hkpBroadPhaseHandle"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_id_0141d9ae_9_01b8f1c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDefaultConvexListFilterClass,
                   "hkpDefaultConvexListFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexListFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexListFilterClass,"hkpConvexListFilter"
                   ,(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConvexListCollisionType_01843ca0,1,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRayShapeCollectionFilterClass,
                   "hkpRayShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01b8f210 = hkHavok201221r1Classes::hkpBvTreeShapeBvTreeTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBvTreeShapeClass,"hkpBvTreeShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BvTreeType_01843ce0,1,
                   (hkClassMember *)&PTR_s_bvTreeType_01b8f200,1,&DAT_0148f92c,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01b8f278 = hkHavok201221r1Classes::hkpShapeCollectionCollectionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,"hkpShapeCollection",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_CollectionType_01843d20,1,
                   (hkClassMember *)&PTR_s_disableWelding_01b8f240,2,&DAT_0148f934,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpNamedMeshMaterialClass,
                   "hkpNamedMeshMaterial",(hkClass *)hkHavok201221r1Classes::hkpMeshMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01b8f2a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeSubpartClass,
                   "hkpExtendedMeshShapeSubpart",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_typeAndFlags_01b8f2e0,7,
                   &DAT_0148f940,(hkCustomAttributes *)0x0,0,3);
  _DAT_01b8f528 = hkHavok201221r1Classes::hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_numTriangleShapes_01b8f400,0xb,&DAT_0148f960,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",
                   (hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeSubpartClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_childShapes_01bade00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01badfd0 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeClass,
                   "hkpExtendedMeshShape",(hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_01843d60,
                   4,(hkClassMember *)&PTR_s_embeddedTrianglesSubpart_01bade80,0xd,&DAT_0148f9a0,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeClass,"hkpShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeBaseClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01b8f5c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCompressedMeshShapeChunkClass,
                   "hkpCompressedMeshShapeChunk",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01b8f600,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01b8f740,6,
                   &DAT_0148f9e0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01b8f840,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  _DAT_01bae178 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  _DAT_01bae1a0 = hkHavok201221r1Classes::hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCompressedMeshShapeClass,
                   "hkpCompressedMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialType_01843e00,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_01bae0a0,0x16,&DAT_0148fa00,
                   (hkCustomAttributes *)0x0,0,0xb);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSphereShapeClass,"hkpSphereShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pad16_01b8f8e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeCollectionFilterClass,
                   "hkpShapeCollectionFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,
                   0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpHeightFieldShapeClass,"hkpHeightFieldShape"
                   ,(hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCdBodyClass,"hkpCdBody",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01bae420,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPhantomCallbackShapeClass,
                   "hkpPhantomCallbackShape",(hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b8f958 = hkHavok201221r1Classes::hkpCollisionFilterhkpFilterTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,"hkpCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,4,
                   (hkClassEnum *)&PTR_s_hkpFilterType_01843e40,1,
                   (hkClassMember *)&PTR_s_prepad_01b8f920,3,(void *)0x0,(hkCustomAttributes *)0x0,0
                   ,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAgent1nSectorClass,"hkpAgent1nSector",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bytesAllocated_01b8f9a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,"hkpConvexShape",
                   (hkClass *)hkHavok201221r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WeldResult_01843e80,1,
                   (hkClassMember *)&PTR_s_radius_014237ca_0x13_01b8fa80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexTransformShapeBaseClass,
                   "hkpConvexTransformShapeBase",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01bae4c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpListShapeChildInfoClass,
                   "hkpListShapeChildInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_01bae520,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpListShapeClass,"hkpListShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ListShapeFlags_01843ec0,1,
                   (hkClassMember *)&PTR_s_childInfo_01bae600,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTransformShapeClass,"hkpTransformShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01bae700,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTypedBroadPhaseHandleClass,
                   "hkpTypedBroadPhaseHandle",
                   (hkClass *)hkHavok201221r1Classes::hkpBroadPhaseHandleClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_type_01426c92_7_01b8fac0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCollidableBoundingVolumeDataClass,
                   "hkpCollidableBoundingVolumeData",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_min_014240a5_0xb_01b8fb60,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCollidableClass,"hkpCollidable",
                   (hkClass *)hkHavok201221r1Classes::hkpCdBodyClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ForceCollideOntoPpuReasons_01843f00,1,
                   (hkClassMember *)&PTR_s_ownerOffset_01bae7a0,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCollisionFilterListClass,
                   "hkpCollisionFilterList",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionFilters_01bae8a0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8fd38 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_weldingInfo_01b8fd00,7,&DAT_0148fa60
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeContainerClass,"hkpShapeContainer",
                   (hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSingleShapeContainerClass,
                   "hkpSingleShapeContainer",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeContainerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childShape_01bae8e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexVerticesShapeClass,
                   "hkpConvexVerticesShape",(hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_aabbHalfExtents_01bae920,7,&DAT_0148fa80,
                   (hkCustomAttributes *)0x0,0,4);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpNullCollisionFilterClass,
                   "hkpNullCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexTranslateShapeClass,
                   "hkpConvexTranslateShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_translation_01b8fe20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCompressedSampledHeightFieldShapeClass,
                   "hkpCompressedSampledHeightFieldShape",
                   (hkClass *)hkHavok201221r1Classes::hkpSampledHeightFieldShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_storage_0145c2f2_5_01b8fe60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinkedCollidableClass,"hkpLinkedCollidable"
                   ,(hkClass *)hkHavok201221r1Classes::hkpCollidableClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_collisionEntries_01b8ff00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSphereRepShapeClass,"hkpSphereRepShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRayCollidableFilterClass,
                   "hkpRayCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b8fff0 = hkHavok201221r1Classes::hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_01b90018 = hkHavok201221r1Classes::hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_01b8ff40,0xf,&DAT_0148faa0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01baeaf0 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMeshShapeClass,"hkpMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_01843f40,2,
                   (hkClassMember *)&PTR_s_scaling_01baea40,7,&DAT_0148fae0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBoxShapeClass,"hkpBoxShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_halfExtents_01b901a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPlaneShapeClass,"hkpPlaneShape",
                   (hkClass *)hkHavok201221r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_plane_01416eaa_6_01b901e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpSampledHeightFieldShapeCoarseMinMaxLevelClass,
                   "hkpSampledHeightFieldShapeCoarseMinMaxLevel",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minMaxData_01b90260,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01baecb0 = hkHavok201221r1Classes::hkpSampledHeightFieldShapeHeightFieldTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSampledHeightFieldShapeClass,
                   "hkpSampledHeightFieldShape",
                   (hkClass *)hkHavok201221r1Classes::hkpHeightFieldShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_HeightFieldType_01843fa0,1,
                   (hkClassMember *)&PTR_s_coarseTreeData_01baeb60,0xd,&DAT_0148fb00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTriSampledHeightFieldCollectionClass,
                   "hkpTriSampledHeightFieldCollection",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_heightfield_01baed80,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMultiSphereShapeClass,"hkpMultiSphereShape"
                   ,(hkClass *)hkHavok201221r1Classes::hkpSphereRepShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numSpheres_01b902e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleMeshShapeTriangleClass,
                   "hkpSimpleMeshShapeTriangle",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01b90340,4,
                   &DAT_0148fb40,(hkCustomAttributes *)0x0,0,0);
  _DAT_01baef10 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01baee60,5,
                   &DAT_0148fb50,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkMoppBvTreeShapeBaseClass,
                   "hkMoppBvTreeShapeBase",(hkClass *)hkHavok201221r1Classes::hkpBvTreeShapeClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_code_0141cdb7_0x18_01baef40,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMoppBvTreeShapeClass,"hkpMoppBvTreeShape",
                   (hkClass *)hkHavok201221r1Classes::hkMoppBvTreeShapeBaseClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_child_014221d3_0xc_01baefe0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTriSampledHeightFieldBvTreeShapeClass,
                   "hkpTriSampledHeightFieldBvTreeShape",
                   (hkClass *)hkHavok201221r1Classes::hkpBvTreeShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_childContainer_01baf040,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBvShapeClass,"hkpBvShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_boundingVolumeShape_01baf0e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpGroupFilterClass,"hkpGroupFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_nextFreeSystemGroup_01b903e0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01b90460,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStorageMeshShapeClass,"hkpStorageMeshShape"
                   ,(hkClass *)hkHavok201221r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_storage_0145c2f2_5_01baf140,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRemoveTerminalsMoppModifierClass,
                   "hkpRemoveTerminalsMoppModifier",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_removeInfo_01b90560,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpWeldingUtilityClass,"hkpWeldingUtility",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_WeldingType_01843fe0,3,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCollidableCollidableFilterClass,
                   "hkpCollidableCollidableFilter",(hkClass *)0x0,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpFastMeshShapeClass,"hkpFastMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpMeshMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_restitution_014e274f_4_01b905c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertices_014f8615_0x11_01baf180,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_materialIndices_01baf2c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStorageExtendedMeshShapeClass,
                   "hkpStorageExtendedMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_meshstorage_01baf340,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCapsuleShapeClass,"hkpCapsuleShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_RayHitType_01844060,1,
                   (hkClassMember *)&PTR_s_vertexA_01b90640,2,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMeshMaterialClass,"hkpMeshMaterial",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_filterInfo_01b906a0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexVerticesConnectivityClass,
                   "hkpConvexVerticesConnectivity",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_vertexIndices_01b906e0,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMultiRayShapeRayClass,"hkpMultiRayShapeRay"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_start_01428802_0xb_01b90740,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMultiRayShapeClass,"hkpMultiRayShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01baf3a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexTransformShapeClass,
                   "hkpConvexTransformShape",
                   (hkClass *)hkHavok201221r1Classes::hkpConvexTransformShapeBaseClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_transform_014e4f0b_2_01b907a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexPieceMeshShapeClass,
                   "hkpConvexPieceMeshShape",
                   (hkClass *)hkHavok201221r1Classes::hkpShapeCollectionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01baf400,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01baf508 = hkHavok201221r1Classes::hkpPointToPathConstraintDataOrientationConstraintTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPointToPathConstraintDataClass,
                   "hkpPointToPathConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_OrientationConstraintType_018440a0,1,
                   (hkClassMember *)&PTR_s_atoms_01baf480,5,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  _DAT_01b90810 = hkHavok201221r1Classes::hkpConstraintAtomAtomTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,"hkpConstraintAtom",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AtomType_018440e0,3,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b90800,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSetupStabilizationAtomClass,
                   "hkpSetupStabilizationAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_enabled_01424664_7_01b90840,4,
                   &DAT_0148fb70,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkp3dAngConstraintAtomClass,
                   "hkp3dAngConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_padding_01b908e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDeformableLinConstraintAtomClass,
                   "hkpDeformableLinConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01baf560,3,
                   &DAT_0148fb90,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDeformableAngConstraintAtomClass,
                   "hkpDeformableAngConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01baf5e0,3,
                   &DAT_0148fbb0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01baf670 = hkHavok201221r1Classes::hkpConstraintAtomSolvingMethodEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallSocketConstraintAtomClass,
                   "hkpBallSocketConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_solvingMethod_01baf660,6,
                   &DAT_0148fbe0,(hkCustomAttributes *)0x0,0,5);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStiffSpringConstraintAtomClass,
                   "hkpStiffSpringConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_length_014193a1_6_01b90920,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSetLocalTransformsConstraintAtomClass,
                   "hkpSetLocalTransformsConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transformA_01b90980,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSetLocalTranslationsConstraintAtomClass,
                   "hkpSetLocalTranslationsConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translationA_01b909e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSetLocalRotationsConstraintAtomClass,
                   "hkpSetLocalRotationsConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationA_01b90a40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpOverwritePivotConstraintAtomClass,
                   "hkpOverwritePivotConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_copyToPivotBFromPivotA_01b90aa0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinConstraintAtomClass,
                   "hkpLinConstraintAtom",(hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_axisIndex_01b90b00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinSoftConstraintAtomClass,
                   "hkpLinSoftConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01b90b60,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinLimitConstraintAtomClass,
                   "hkpLinLimitConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axisIndex_01b90c00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkp2dAngConstraintAtomClass,
                   "hkp2dAngConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_freeRotationAxis_01b90ca0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAngConstraintAtomClass,
                   "hkpAngConstraintAtom",(hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_firstConstrainedAxis_01b90d00,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAngLimitConstraintAtomClass,
                   "hkpAngLimitConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b90d80,5,&DAT_0148fc00,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTwistLimitConstraintAtomClass,
                   "hkpTwistLimitConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b90e60,7,&DAT_0148fc20,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b91008 = hkHavok201221r1Classes::hkpConeLimitConstraintAtomMeasurementModeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConeLimitConstraintAtomClass,
                   "hkpConeLimitConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MeasurementMode_0144cbda_5_01844160,1,
                   (hkClassMember *)&PTR_s_isEnabled_01b90f80,9,&DAT_0148fc40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAngFrictionConstraintAtomClass,
                   "hkpAngFrictionConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b91100,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAngMotorConstraintAtomClass,
                   "hkpAngMotorConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01baf760,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRagdollMotorConstraintAtomClass,
                   "hkpRagdollMotorConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01baf8a0,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinFrictionConstraintAtomClass,
                   "hkpLinFrictionConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01b911e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinMotorConstraintAtomClass,
                   "hkpLinMotorConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_isEnabled_01baf980,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPulleyConstraintAtomClass,
                   "hkpPulleyConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_fixedPivotAinWorld_01b91280,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRackAndPinionConstraintAtomClass,
                   "hkpRackAndPinionConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pinionRadiusOrScrewPitch_01b91320,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCogWheelConstraintAtomClass,
                   "hkpCogWheelConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cogWheelRadiusA_01b91420,6,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallAndSocketConstraintDataAtomsClass,
                   "hkpBallAndSocketConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01bafa80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallAndSocketConstraintDataClass,
                   "hkpBallAndSocketConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bafb00,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinearClearanceConstraintDataAtomsClass,
                   "hkpLinearClearanceConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018441a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01bafb40,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinearClearanceConstraintDataClass,
                   "hkpLinearClearanceConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018441e0,1,
                   (hkClassMember *)&PTR_s_atoms_01bafcc0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPulleyConstraintDataAtomsClass,
                   "hkpPulleyConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_translations_01bafd00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPulleyConstraintDataClass,
                   "hkpPulleyConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bafd60,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLimitedHingeConstraintDataAtomsClass,
                   "hkpLimitedHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01844220,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01bafda0,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLimitedHingeConstraintDataClass,
                   "hkpLimitedHingeConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bafec0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpFixedConstraintDataAtomsClass,
                   "hkpFixedConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01baff00,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpFixedConstraintDataClass,
                   "hkpFixedConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01baffa0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpHingeLimitsDataAtomsClass,
                   "hkpHingeLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01844260,1,
                   (hkClassMember *)&PTR_s_rotations_01baffe0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpHingeLimitsDataClass,"hkpHingeLimitsData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0060,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpHingeConstraintDataAtomsClass,
                   "hkpHingeConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018442a0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01bb00a0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpHingeConstraintDataClass,
                   "hkpHingeConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0140,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPositionConstraintMotorClass,
                   "hkpPositionConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b91520,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRagdollConstraintDataAtomsClass,
                   "hkpRagdollConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018442e0,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01bb0180,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRagdollConstraintDataClass,
                   "hkpRagdollConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorIndex_01844320,1,
                   (hkClassMember *)&PTR_s_atoms_01bb02c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBridgeConstraintAtomClass,
                   "hkpBridgeConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_buildJacobianFunc_01bb0300,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBridgeAtomsClass,"hkpBridgeAtoms",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bridgeAtom_01bb0380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStiffSpringConstraintDataAtomsClass,
                   "hkpStiffSpringConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivots_01bb03c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStiffSpringConstraintDataClass,
                   "hkpStiffSpringConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0440,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpParametricCurveClass,"hkpParametricCurve",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCogWheelConstraintDataAtomsClass,
                   "hkpCogWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bb0480,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCogWheelConstraintDataClass,
                   "hkpCogWheelConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb04e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPointToPlaneConstraintDataAtomsClass,
                   "hkpPointToPlaneConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bb0520,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPointToPlaneConstraintDataClass,
                   "hkpPointToPlaneConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0580,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDeformableFixedConstraintDataAtomsClass,
                   "hkpDeformableFixedConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bb05c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDeformableFixedConstraintDataClass,
                   "hkpDeformableFixedConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0640,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRotationalConstraintDataAtomsClass,
                   "hkpRotationalConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotations_01bb0680,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRotationalConstraintDataClass,
                   "hkpRotationalConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb06e0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b915d0 = hkHavok201221r1Classes::hkpConstraintMotorMotorTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintMotorClass,"hkpConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotorType_01844360,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b915c0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,"hkpConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintType_0148355f_9_018443a0,1,
                   (hkClassMember *)&PTR_s_userData_01b91600,1,&DAT_0148fc6c,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRagdollLimitsDataAtomsClass,
                   "hkpRagdollLimitsDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018443e0,1,
                   (hkClassMember *)&PTR_s_rotations_01bb0720,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRagdollLimitsDataClass,
                   "hkpRagdollLimitsData",(hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb07c0,1
                   ,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLinearParametricCurveClass,
                   "hkpLinearParametricCurve",
                   (hkClass *)hkHavok201221r1Classes::hkpParametricCurveClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_smoothingFactor_01b91640,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b91758 = hkHavok201221r1Classes::hkpCallbackConstraintMotorCallbackTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCallbackConstraintMotorClass,
                   "hkpCallbackConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_CallbackType_014769a5_9_01844420,1,
                   (hkClassMember *)&PTR_s_callbackFunc_01b91720,5,&DAT_0148fc70,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPrismaticConstraintDataAtomsClass,
                   "hkpPrismaticConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_01844460,1,
                   (hkClassMember *)&PTR_s_transforms_014e2668_3_01bb0800,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPrismaticConstraintDataClass,
                   "hkpPrismaticConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0920,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSpringDamperConstraintMotorClass,
                   "hkpSpringDamperConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_springConstant_01b91800,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRackAndPinionConstraintDataAtomsClass,
                   "hkpRackAndPinionConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bb0960,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRackAndPinionConstraintDataClass,
                   "hkpRackAndPinionConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018444a0,1,
                   (hkClassMember *)&PTR_s_atoms_01bb09c0,1,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVelocityConstraintMotorClass,
                   "hkpVelocityConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkpLimitedForceConstraintMotorClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b91860,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpWheelConstraintDataAtomsClass,
                   "hkpWheelConstraintDataAtoms",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Axis_014e4402_4_018444e0,1,
                   (hkClassMember *)&PTR_s_suspensionBase_01bb0a00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpWheelConstraintDataClass,
                   "hkpWheelConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0b20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpLimitedForceConstraintMotorClass,
                   "hkpLimitedForceConstraintMotor",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintMotorClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minForce_01b918e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpVehicleFrictionDescriptionAxisDescriptionClass,
                   "hkpVehicleFrictionDescriptionAxisDescription",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_frictionCircleYtab_01b91940,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleFrictionDescriptionClass,
                   "hkpVehicleFrictionDescription",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelDistance_01bb0ba0,3,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleFrictionStatusAxisStatusClass,
                   "hkpVehicleFrictionStatusAxisStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_forward_slip_velocity_01b91ae0,9,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleFrictionStatusClass,
                   "hkpVehicleFrictionStatus",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01bb0c20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBoxMotionClass,"hkpBoxMotion",
                   (hkClass *)hkHavok201221r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableMaterialClass,
                   "hkpBreakableMaterial",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01bb0c60,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableBodyControllerClass,
                   "hkpBreakableBodyController",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_breakingImpulse_01b91c60,1,
                   &DAT_0148fc84,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableBodyClass,"hkpBreakableBody",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_controller_01bb0ce0,4,&DAT_0148fc90,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpExtendedMeshShapeBreakableMaterialClass,
                   "hkpExtendedMeshShapeBreakableMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCharacterMotionClass,"hkpCharacterMotion",
                   (hkClass *)hkHavok201221r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPropertyValueClass,"hkpPropertyValue",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b91ca0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPropertyClass,"hkpProperty",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_key_01426841_0xb_01bb0d80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSphereMotionClass,"hkpSphereMotion",
                   (hkClass *)hkHavok201221r1Classes::hkpMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableConstraintDataClass,
                   "hkpBreakableConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb0e00,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpArrayActionClass,"hkpArrayAction",
                   (hkClass *)hkHavok201221r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entities_01bb0f20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintChainInstanceClass,
                   "hkpConstraintChainInstance",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintInstanceClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chainedEntities_01bb0f60,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpUnaryActionClass,"hkpUnaryAction",
                   (hkClass *)hkHavok201221r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entity_014196f2_0xa_01bb0fe0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBinaryActionClass,"hkpBinaryAction",
                   (hkClass *)hkHavok201221r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_entityA_01bb1020,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintCollisionFilterClass,
                   "hkpConstraintCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpPairCollisionFilterClass,0,(hkClass **)0x0,
                   1,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStiffSpringChainDataConstraintInfoClass,
                   "hkpStiffSpringChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01b91ce0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStiffSpringChainDataClass,
                   "hkpStiffSpringChainData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb1080,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",
                   (hkClass *)hkHavok201221r1Classes::hkpActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintInstance_01bb1160,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpGenericConstraintDataClass,
                   "hkpGenericConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb11a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableShapeClass,"hkpBreakableShape",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_physicsShape_01bb1200,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpActionClass,"hkpAction",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_world_01b91d60,4,&DAT_0148fca0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallSocketChainDataConstraintInfoClass,
                   "hkpBallSocketChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01b91e00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallSocketChainDataClass,
                   "hkpBallSocketChainData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb1260,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,
                   "hkpModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modifierAtomSize_01bb1380,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMassChangerModifierConstraintAtomClass,
                   "hkpMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_factorA_014e26e8_4_01b91e60,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpCenterOfMassChangerModifierConstraintAtomClass,
                   "hkpCenterOfMassChangerModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_displacementA_01b91ec0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSoftContactModifierConstraintAtomClass,
                   "hkpSoftContactModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b91f20,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpViscousSurfaceModifierConstraintAtomClass,
                   "hkpViscousSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMovingSurfaceModifierConstraintAtomClass,
                   "hkpMovingSurfaceModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_velocity_0145dd75_0xd_01b91f80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpIgnoreModifierConstraintAtomClass,
                   "hkpIgnoreModifierConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpModifierConstraintAtomClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPoweredChainDataConstraintInfoClass,
                   "hkpPoweredChainDataConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_pivotInA_01bb1420,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPoweredChainDataClass,"hkpPoweredChainData"
                   ,(hkClass *)hkHavok201221r1Classes::hkpConstraintChainDataClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_atoms_01bb1520,9,&DAT_0148fcc0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAabbPhantomClass,"hkpAabbPhantom",
                   (hkClass *)hkHavok201221r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01bb16a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpConstraintInstanceSmallArraySerializeOverrideTypeClass
                   ,"hkpConstraintInstanceSmallArraySerializeOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_data_0142633c_8_01b91fc0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_01bb17d0 = hkHavok201221r1Classes::hkpConstraintInstanceConstraintPriorityEnum;
  _DAT_01bb1820 = hkHavok201221r1Classes::hkpConstraintInstanceOnDestructionRemapInfoEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintInstanceClass,
                   "hkpConstraintInstance",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_ConstraintPriority_01844520,5,
                   (hkClassMember *)&PTR_s_owner_01bb1720,0xc,&DAT_0148fd00,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapePhantomClass,"hkpShapePhantom",
                   (hkClass *)hkHavok201221r1Classes::hkpPhantomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_motionState_01bb1900,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpKeyframedRigidMotionClass,
                   "hkpKeyframedRigidMotion",(hkClass *)hkHavok201221r1Classes::hkpMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMaxSizeMotionClass,"hkpMaxSizeMotion",
                   (hkClass *)hkHavok201221r1Classes::hkpKeyframedRigidMotionClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstraintChainDataClass,
                   "hkpConstraintChainData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  _DAT_01bb1950 = hkHavok201221r1Classes::hkpMotionMotionTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMotionClass,"hkpMotion",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MotionType_01457c0a_3_01844600,1,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01bb1940,0xc,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleShapePhantomClass,
                   "hkpSimpleShapePhantom",(hkClass *)hkHavok201221r1Classes::hkpShapePhantomClass,0
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01b92040,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpThinBoxMotionClass,"hkpThinBoxMotion",
                   (hkClass *)hkHavok201221r1Classes::hkpBoxMotionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPhantomClass,"hkpPhantom",
                   (hkClass *)hkHavok201221r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_overlapListeners_01b920a0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStaticCompoundShapeBreakableMaterialClass,
                   "hkpStaticCompoundShapeBreakableMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpListShapeBreakableMaterialClass,
                   "hkpListShapeBreakableMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableMultiMaterialClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01b92110 = hkHavok201221r1Classes::hkpMaterialResponseTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMaterialClass,"hkpMaterial",(hkClass *)0x0,
                   0,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ResponseType_01844640,1,
                   (hkClassMember *)&PTR_s_responseType_01b92100,4,&DAT_0148fd30,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpPairCollisionFilterMapPairFilterKeyOverrideTypeClass,
                   "hkpPairCollisionFilterMapPairFilterKeyOverrideType",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b921a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPairCollisionFilterClass,
                   "hkpPairCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledPairs_01bb1b20,2,(void *)0x0
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpBreakableMultiMaterialInverseMappingDescriptorClass,
                   "hkpBreakableMultiMaterialInverseMappingDescriptor",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01b92220,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableMultiMaterialInverseMappingClass,
                   "hkpBreakableMultiMaterialInverseMapping",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_descriptors_01bb1b80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBreakableMultiMaterialClass,
                   "hkpBreakableMultiMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_subMaterials_01bb1be0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodies_01bb1c40,7,&DAT_0148fd40
                   ,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkWorldMemoryAvailableWatchDogClass,
                   "hkWorldMemoryAvailableWatchDog",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleContactConstraintAtomClass,
                   "hkpSimpleContactConstraintAtom",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintAtomClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_sizeOfAllAtoms_01bb1d60,8,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCachingShapePhantomClass,
                   "hkpCachingShapePhantom",(hkClass *)hkHavok201221r1Classes::hkpShapePhantomClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionDetails_01b92280,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleBreakableMaterialClass,
                   "hkpSimpleBreakableMaterial",
                   (hkClass *)hkHavok201221r1Classes::hkpBreakableMaterialClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMalleableConstraintDataClass,
                   "hkpMalleableConstraintData",
                   (hkClass *)hkHavok201221r1Classes::hkpConstraintDataClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintData_01bb1ea0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpWorldObjectClass,"hkpWorldObject",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MtChecks_01844680,2,(hkClassMember *)&PTR_s_world_01bb1f20,
                   6,&DAT_0148fd60,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bb20a8 = hkHavok201221r1Classes::hkpWorldCinfoBroadPhaseTypeEnum;
  _DAT_01bb20d0 = hkHavok201221r1Classes::hkpWorldCinfoBroadPhaseBorderBehaviourEnum;
  _DAT_01bb2288 = hkHavok201221r1Classes::hkpWorldCinfoContactPointGenerationEnum;
  _DAT_01bb2788 = hkHavok201221r1Classes::hkpWorldCinfoSimulationTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpWorldCinfoClass,"hkpWorldCinfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SolverType_0148349a_9_018446e0,5,
                   (hkClassMember *)&PTR_s_gravity_01bb2020,0x36,&DAT_0148fd80,
                   (hkCustomAttributes *)0x0,0,0x12);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRigidBodyClass,"hkpRigidBody",
                   (hkClass *)hkHavok201221r1Classes::hkpEntityClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpGenericConstraintDataSchemeConstraintInfoClass,
                   "hkpGenericConstraintDataSchemeConstraintInfo",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSizeOfSchema_01b922e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpGenericConstraintDataSchemeClass,
                   "hkpGenericConstraintDataScheme",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_info_014f8642_0xa_01bb28a0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpFixedRigidMotionClass,"hkpFixedRigidMotion"
                   ,(hkClass *)hkHavok201221r1Classes::hkpKeyframedRigidMotionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDefaultWorldMemoryWatchDogClass,
                   "hkpDefaultWorldMemoryWatchDog",
                   (hkClass *)hkHavok201221r1Classes::hkWorldMemoryAvailableWatchDogClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_freeHeapMemoryRequested_01b92380,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpEntitySmallArraySerializeOverrideTypeClass,
                   "hkpEntitySmallArraySerializeOverrideType",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01b923c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpEntitySpuCollisionCallbackClass,
                   "hkpEntitySpuCollisionCallback",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01b92440,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpEntityExtendedListenersClass,
                   "hkpEntityExtendedListeners",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_activationListeners_01bb2980,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpEntityClass,"hkpEntity",
                   (hkClass *)hkHavok201221r1Classes::hkpWorldObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SpuCollisionCallbackEventFilter_018447c0,1,
                   (hkClassMember *)&PTR_s_material_0141b19a_8_01bb29e0,0x16,&DAT_0148fee0,
                   (hkCustomAttributes *)0x0,0,3);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeKeyTableBlockClass,
                   "hkpShapeKeyTableBlock",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_slots_01bb2d60,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpShapeKeyTableClass,"hkpShapeKeyTable",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_lists_01bb2dc0,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMoppCodeReindexedTerminalClass,
                   "hkpMoppCodeReindexedTerminal",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_origShapeKey_01b924e0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMoppCodeCodeInfoClass,"hkpMoppCodeCodeInfo"
                   ,(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01b92540,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bb2e80 = hkHavok201221r1Classes::hkpMoppCodeBuildTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMoppCodeClass,"hkpMoppCode",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_BuildType_01844800,1,
                   (hkClassMember *)&PTR_s_info_014f8642_0xa_01bb2e20,3,&DAT_0148ff40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSimpleContactConstraintDataInfoClass,
                   "hkpSimpleContactConstraintDataInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_flags_0141d95e_0xe_01b92580,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStaticCompoundShapeInstanceClass,
                   "hkpStaticCompoundShapeInstance",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01bb2ea0,5,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpStaticCompoundShapeClass,
                   "hkpStaticCompoundShape",(hkClass *)hkHavok201221r1Classes::hkpBvTreeShapeClass,0
                   ,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_Config_014910fd_0xe_01844840,1,
                   (hkClassMember *)&PTR_s_numBitsForChildShapeKey_01bb2f80,7,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConvexPieceStreamDataClass,
                   "hkpConvexPieceStreamData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_convexPieceStream_01b926a0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBvCompressedMeshShapeTreeDataRunClass,
                   "hkpBvCompressedMeshShapeTreeDataRun",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBvCompressedMeshShapeTreeClass,
                   "hkpBvCompressedMeshShapeTree",
                   (hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedintClass,
                   "hkcdStaticMeshTreeBasePrimitiveDataRunBaseunsignedint",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_value_01435dab_0x13_01b92720,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRunClass
                   ,
                   "hkcdStaticMeshTreehkcdStaticMeshTreeCommonConfigunsignedintunsignedlonglong1121hkpBvCompressedMeshShapeTreeDataRun"
                   ,(hkClass *)hkHavok201221r1Classes::hkcdStaticMeshTreeBaseClass,0,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_TriangleMaterial_01844880,1,
                   (hkClassMember *)&PTR_s_packedVertices_01bb30a0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bb3158 = hkHavok201221r1Classes::hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBvCompressedMeshShapeClass,
                   "hkpBvCompressedMeshShape",(hkClass *)hkHavok201221r1Classes::hkpBvTreeShapeClass
                   ,0,(hkClass **)0x0,1,(hkClassEnum *)&PTR_s_PerPrimitiveDataMode_018448c0,3,
                   (hkClassMember *)&PTR_s_convexRadius_01bb3120,8,&DAT_0148ff60,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedTrack1nInfoClass,
                   "hkpSerializedTrack1nInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_s_sectors_01bb3260,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedSubTrack1nInfoClass,
                   "hkpSerializedSubTrack1nInfo",
                   (hkClass *)hkHavok201221r1Classes::hkpSerializedTrack1nInfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_sectorIndex_01b927a0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_01bb3398 = hkHavok201221r1Classes::hkpSerializedAgentNnEntrySerializedAgentTypeEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedAgentNnEntryClass,
                   "hkpSerializedAgentNnEntry",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_SerializedAgentType_01844940,1,
                   (hkClassMember *)&PTR_s_bodyA_01bb32c0,0xe,(void *)0x0,(hkCustomAttributes *)0x0,
                   0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkHavok201221r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_point_01b92800,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMotorActionClass,"hkpMotorAction",
                   (hkClass *)hkHavok201221r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_axis_01425aeb_0x12_01b928a0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_01bb3560 = hkHavok201221r1Classes::hkpTriggerVolumeOperationEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTriggerVolumeEventInfoClass,
                   "hkpTriggerVolumeEventInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0
                   ,0,(hkClassMember *)&PTR_s_sortValue_01bb3500,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTriggerVolumeClass,"hkpTriggerVolume",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,3,
                   (hkClassEnum *)&PTR_s_EventType_0147b634_6_01844980,2,
                   (hkClassMember *)&PTR_s_overlappingBodies_01bb3580,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpAngularDashpotActionClass,
                   "hkpAngularDashpotAction",(hkClass *)hkHavok201221r1Classes::hkpBinaryActionClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01b92940,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCharacterProxyCinfoClass,
                   "hkpCharacterProxyCinfo",
                   (hkClass *)hkHavok201221r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01bb3620,0x13,&DAT_0148ffa0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSpringActionClass,"hkpSpringAction",
                   (hkClass *)hkHavok201221r1Classes::hkpBinaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_lastForce_01b929c0,8,&DAT_01490020,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMouseSpringActionClass,
                   "hkpMouseSpringAction",(hkClass *)hkHavok201221r1Classes::hkpUnaryActionClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionInRbLocal_01b92b00,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpGravityGunClass,"hkpGravityGun",
                   (hkClass *)hkHavok201221r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_grabbedBodies_01b92c40,8,
                   &DAT_01490060,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMountedBallGunClass,"hkpMountedBallGun",
                   (hkClass *)hkHavok201221r1Classes::hkpBallGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_position_01425bd9_0x15_01b92d80,1,
                   &DAT_014900c0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCharacterRigidBodyCinfoClass,
                   "hkpCharacterRigidBodyCinfo",
                   (hkClass *)hkHavok201221r1Classes::hkpCharacterControllerCinfoClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_collisionFilterInfo_01bb3920,0x10,&DAT_014900e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpSerializedDisplayRbTransformsDisplayTransformPairClass
                   ,"hkpSerializedDisplayRbTransformsDisplayTransformPair",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_01bb3ba0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedDisplayRbTransformsClass,
                   "hkpSerializedDisplayRbTransforms",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transforms_014e2668_3_01bb3c00,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpConstrainedSystemFilterClass,
                   "hkpConstrainedSystemFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_otherFilter_01bb3c40,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDisplayBindingDataRigidBodyClass,
                   "hkpDisplayBindingDataRigidBody",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBody_01bb3c80,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDisplayBindingDataPhysicsSystemClass,
                   "hkpDisplayBindingDataPhysicsSystem",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bindings_01bb3d00,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDisplayBindingDataClass,
                   "hkpDisplayBindingData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rigidBodyBindings_01bb3d60,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkHavok201221r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxProjectiles_01b92dc0,6,
                   &DAT_01490140,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPoweredChainMapperTargetClass,
                   "hkpPoweredChainMapperTarget",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chain_01bb3dc0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPoweredChainMapperLinkInfoClass,
                   "hkpPoweredChainMapperLinkInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_firstTargetIdx_01bb3e20,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPoweredChainMapperClass,
                   "hkpPoweredChainMapper",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_links_01bb3ea0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPhysicsDataClass,"hkpPhysicsData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_worldCinfo_01bb3f20,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpDisableEntityCollisionFilterClass,
                   "hkpDisableEntityCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_disabledEntities_01bb3f80,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedDisplayMarkerListClass,
                   "hkpSerializedDisplayMarkerList",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_markers_01bb3fc0,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkHavok201221r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_rotationAxis_01b92ec0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpCharacterControllerCinfoClass,
                   "hkpCharacterControllerCinfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpBallGunClass,"hkpBallGun",
                   (hkClass *)hkHavok201221r1Classes::hkpFirstPersonGunClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_bulletRadius_01b92f60,7,
                   &DAT_01490160,(hkCustomAttributes *)0x0,0,0);
  _DAT_01b930e0 = hkHavok201221r1Classes::hkpFirstPersonGunKeyboardKeyEnum;
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_018449e0,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_01b93080,4,&DAT_01844a40,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpPhysicsSystemWithContactsClass,
                   "hkpPhysicsSystemWithContacts",
                   (hkClass *)hkHavok201221r1Classes::hkpPhysicsSystemClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contacts_01bb4000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpGroupCollisionFilterClass,
                   "hkpGroupCollisionFilter",
                   (hkClass *)hkHavok201221r1Classes::hkpCollisionFilterClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_noGroupCollisionEnabled_01b93120,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpSerializedDisplayMarkerClass,
                   "hkpSerializedDisplayMarker",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_transform_014e4f0b_2_01b93180,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpVehicleLinearCastWheelCollideWheelStateClass,
                   "hkpVehicleLinearCastWheelCollideWheelState",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_phantom_014e9b36_2_01bb4040,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleLinearCastWheelCollideClass,
                   "hkpVehicleLinearCastWheelCollide",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01bb40e0,
                   5,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleRayCastWheelCollideClass,
                   "hkpVehicleRayCastWheelCollide",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleWheelCollideClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelCollisionFilterInfo_01bb41c0,
                   3,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTyremarkPointClass,"hkpTyremarkPoint",
                   (hkClass *)0x0,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_pointLeft_01b931c0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTyremarksWheelClass,"hkpTyremarksWheel",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_currentPosition_01bb4240,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpTyremarksInfoClass,"hkpTyremarksInfo",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minTyremarkEnergy_01bb42c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleEngineClass,"hkpVehicleEngine",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleRayCastBatchingManagerClass,
                   "hkpVehicleRayCastBatchingManager",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultTransmissionClass,
                   "hkpVehicleDefaultTransmission",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleTransmissionClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_downshiftRPM_01b93220,7,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultVelocityDamperClass,
                   "hkpVehicleDefaultVelocityDamper",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleVelocityDamperClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_normalSpinDamping_01b93340,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleSteeringClass,"hkpVehicleSteering",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpMultithreadedVehicleManagerClass,
                   "hkpMultithreadedVehicleManager",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleLinearCastBatchingManagerClass,
                   "hkpVehicleLinearCastBatchingManager",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleCastBatchingManagerClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleInstanceWheelInfoClass,
                   "hkpVehicleInstanceWheelInfo",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_contactPoint_01bb4340,0x12,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,2);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleInstanceClass,"hkpVehicleInstance",
                   (hkClass *)hkHavok201221r1Classes::hkpUnaryActionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_data_0142633c_8_01bb4620,0x1a,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleVelocityDamperClass,
                   "hkpVehicleVelocityDamper",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleBrakeClass,"hkpVehicleBrake",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleTransmissionClass,
                   "hkpVehicleTransmission",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleAerodynamicsClass,
                   "hkpVehicleAerodynamics",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultSteeringClass,
                   "hkpVehicleDefaultSteering",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleSteeringClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxSteeringAngle_01b933c0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDriverInputAnalogStatusClass,
                   "hkpVehicleDriverInputAnalogStatus",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleDriverInputStatusClass,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_positionX_01b93440
                   ,4,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultAnalogDriverInputClass,
                   "hkpVehicleDefaultAnalogDriverInput",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleDriverInputClass,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_slopeChangePointX_01b934e0,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::
                   hkpVehicleDefaultSuspensionWheelSpringSuspensionParametersClass,
                   "hkpVehicleDefaultSuspensionWheelSpringSuspensionParameters",(hkClass *)0x0,0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_strength_01422cb5_3_01b93580,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultSuspensionClass,
                   "hkpVehicleDefaultSuspension",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleSuspensionClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_wheelSpringParams_01bb4a40,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultEngineClass,
                   "hkpVehicleDefaultEngine",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleEngineClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_minRPM_01b93600,10,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDataWheelComponentParamsClass,
                   "hkpVehicleDataWheelComponentParams",(hkClass *)0x0,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_radius_014237ca_0x13_01b937a0,10,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDataClass,"hkpVehicleData",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_gravity_01bb4a80,0x13,&DAT_014901a0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDriverInputStatusClass,
                   "hkpVehicleDriverInputStatus",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDriverInputClass,
                   "hkpVehicleDriverInput",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpRejectChassisListenerClass,
                   "hkpRejectChassisListener",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,1,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_chassis_01b93940,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpVehicleDefaultBrakeWheelBrakingPropertiesClass,
                   "hkpVehicleDefaultBrakeWheelBrakingProperties",(hkClass *)0x0,0,(hkClass **)0x0,0
                   ,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_maxBreakingTorque_01b93980,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultBrakeClass,
                   "hkpVehicleDefaultBrake",(hkClass *)hkHavok201221r1Classes::hkpVehicleBrakeClass,
                   0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelBrakingProperties_01bb4d80,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleDefaultAerodynamicsClass,
                   "hkpVehicleDefaultAerodynamics",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleAerodynamicsClass,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_airDensity_01b93a00,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleManagerClass,"hkpVehicleManager",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_registeredVehicles_01bb4de0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)
                   hkHavok201221r1Classes::hkpVehicleSuspensionSuspensionWheelParametersClass,
                   "hkpVehicleSuspensionSuspensionWheelParameters",(hkClass *)0x0,0,(hkClass **)0x0,
                   0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_hardpointChassisSpace_01b93ae0,3,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleSuspensionClass,
                   "hkpVehicleSuspension",(hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass
                   ,0,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_wheelParams_01bb4e20,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleCastBatchingManagerClass,
                   "hkpVehicleCastBatchingManager",
                   (hkClass *)hkHavok201221r1Classes::hkpVehicleManagerClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_totalNumWheels_01b93b60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkClass::hkClass((hkClass *)hkHavok201221r1Classes::hkpVehicleWheelCollideClass,
                   "hkpVehicleWheelCollide",
                   (hkClass *)hkHavok201221r1Classes::hkReferencedObjectClass,0,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_WheelCollideType_01844a60,1,
                   (hkClassMember *)&PTR_s_alreadyUsed_01b93ba0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStaticClassNameRegistry::hkStaticClassNameRegistry
            ((hkStaticClassNameRegistry *)hkHavok201221r1Classes::hkHavokDefaultClassRegistry,
             (hkClass **)&PTR_hclActionClass_01981960,6,"hk_2012.2.1-r1");
  __cxa_atexit(hkStaticClassNameRegistry::~hkStaticClassNameRegistry,
               hkHavok201221r1Classes::hkHavokDefaultClassRegistry,&DAT_019dba08);
  return;
}


// registerPhysicsPatches_Legacy(hkVersionPatchManager&)  Linux 0x11c1fe0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_Legacy(hkVersionPatchManager&) */

void registerPhysicsPatches_Legacy(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048717f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717f0);
    if (iVar1 != 0) {
      _DAT_020a9e80 = 0;
      _DAT_020a9e88 = "hkpStorageExtendedMeshShapeMaterial";
      __cxa_guard_release(&DAT_048717f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9e80);
  if (DAT_048717f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048717f8);
    if (iVar1 != 0) {
      _DAT_020a9ec0 = 0;
      _DAT_020a9ec8 = "hkpFirstPersonGun";
      __cxa_guard_release(&DAT_048717f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9ec0);
  if (DAT_04871800 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871800);
    if (iVar1 != 0) {
      _DAT_020a9f00 = 0;
      _DAT_020a9f08 = "hkpBallGun";
      __cxa_guard_release(&DAT_04871800);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9f00);
  if (DAT_04871808 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871808);
    if (iVar1 != 0) {
      _DAT_020a9f40 = 0;
      _DAT_020a9f48 = "hkpGravityGun";
      __cxa_guard_release(&DAT_04871808);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9f40);
  if (DAT_04871810 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871810);
    if (iVar1 != 0) {
      _DAT_020a9f80 = 0;
      _DAT_020a9f88 = "hkpProjectileGun";
      __cxa_guard_release(&DAT_04871810);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9f80);
  if (DAT_04871818 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871818);
    if (iVar1 != 0) {
      _DAT_020a9fc0 = 0;
      _DAT_020a9fc8 = "hkpMountedBallGun";
      __cxa_guard_release(&DAT_04871818);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9fc0);
  if (DAT_04871820 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871820);
    if (iVar1 != 0) {
      _DAT_020aa000 = 0;
      _DAT_020aa008 = "hkpShapeRayBundleCastInput";
      __cxa_guard_release(&DAT_04871820);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa000);
  if (DAT_04871828 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871828);
    if (iVar1 != 0) {
      _DAT_020aa040 = "hkpExtendedMeshShape";
      _DAT_020aa048 = "hkpExtendedMeshShape";
      __cxa_guard_release(&DAT_04871828);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa040);
  if (DAT_04871830 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871830);
    if (iVar1 != 0) {
      _DAT_020aa080 = "hkpExtendedMeshShapeTrianglesSubpart";
      _DAT_020aa088 = "hkpExtendedMeshShapeTrianglesSubpart";
      __cxa_guard_release(&DAT_04871830);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa080);
  if (DAT_04871838 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871838);
    if (iVar1 != 0) {
      _DAT_020aa0c0 = "hkpConstraintInstance";
      _DAT_020aa0c8 = "hkpConstraintInstance";
      __cxa_guard_release(&DAT_04871838);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa0c0);
  if (DAT_04871840 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871840);
    if (iVar1 != 0) {
      _DAT_020aa100 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
      _DAT_020aa108 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
      __cxa_guard_release(&DAT_04871840);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa100);
  if (DAT_04871848 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871848);
    if (iVar1 != 0) {
      _DAT_020aa140 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      _DAT_020aa148 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      __cxa_guard_release(&DAT_04871848);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa140);
  if (DAT_04871850 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871850);
    if (iVar1 != 0) {
      _DAT_020aa180 = "hkpWorldCinfo";
      _DAT_020aa188 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871850);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa180);
  if (DAT_04871858 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871858);
    if (iVar1 != 0) {
      _DAT_020aa1c0 = "hkpMotion";
      _DAT_020aa1c8 = "hkpMotion";
      __cxa_guard_release(&DAT_04871858);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa1c0);
  if (DAT_04871860 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871860);
    if (iVar1 != 0) {
      _DAT_020aa200 = "hkpEntity";
      _DAT_020aa208 = "hkpEntity";
      __cxa_guard_release(&DAT_04871860);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa200);
  if (DAT_04871868 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871868);
    if (iVar1 != 0) {
      _DAT_020aa248 = 0;
      _DAT_020aa240 = "hkpPairwiseCollisionFilterCollisionPair";
      __cxa_guard_release(&DAT_04871868);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa240);
  if (DAT_04871870 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871870);
    if (iVar1 != 0) {
      _DAT_020aa288 = 0;
      _DAT_020aa280 = "hkpPairwiseCollisionFilter";
      __cxa_guard_release(&DAT_04871870);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa280);
  if (DAT_04871878 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871878);
    if (iVar1 != 0) {
      _DAT_020aa2c0 = 0;
      _DAT_020aa2c8 = "hkpCenterOfMassChangerModifierConstraintAtom";
      __cxa_guard_release(&DAT_04871878);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa2c0);
  if (DAT_04871880 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871880);
    if (iVar1 != 0) {
      _DAT_020aa300 = "hkpMassChangerModifierConstraintAtom";
      _DAT_020aa308 = "hkpMassChangerModifierConstraintAtom";
      __cxa_guard_release(&DAT_04871880);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa300);
  if (DAT_04871888 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871888);
    if (iVar1 != 0) {
      _DAT_020aa340 = "hkpVehicleInstanceWheelInfo";
      _DAT_020aa348 = "hkpVehicleInstanceWheelInfo";
      __cxa_guard_release(&DAT_04871888);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa340);
  if (DAT_04871890 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871890);
    if (iVar1 != 0) {
      _DAT_020aa380 = "hkpWorldCinfo";
      _DAT_020aa388 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871890);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa380);
  if (DAT_04871898 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871898);
    if (iVar1 != 0) {
      _DAT_020aa3c0 = 0;
      _DAT_020aa3c8 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
      __cxa_guard_release(&DAT_04871898);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa3c0);
  if (DAT_048718a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718a0);
    if (iVar1 != 0) {
      _DAT_020aa400 = "hkpBallSocketConstraintAtom";
      _DAT_020aa408 = "hkpBallSocketConstraintAtom";
      __cxa_guard_release(&DAT_048718a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa400);
  if (DAT_048718a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718a8);
    if (iVar1 != 0) {
      _DAT_020aa440 = 0;
      _DAT_020aa448 = "hkpBreakableBody";
      __cxa_guard_release(&DAT_048718a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa440);
  if (DAT_048718b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718b0);
    if (iVar1 != 0) {
      _DAT_020aa480 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      _DAT_020aa488 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      __cxa_guard_release(&DAT_048718b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa480);
  if (DAT_048718b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718b8);
    if (iVar1 != 0) {
      _DAT_020aa4c0 = "hkpExtendedMeshShapeTrianglesSubpart";
      _DAT_020aa4c8 = "hkpExtendedMeshShapeTrianglesSubpart";
      __cxa_guard_release(&DAT_048718b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa4c0);
  if (DAT_048718c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718c0);
    if (iVar1 != 0) {
      _DAT_020aa500 = "hkpStorageExtendedMeshShapeMaterial";
      _DAT_020aa508 = "hkpStorageExtendedMeshShapeMaterial";
      __cxa_guard_release(&DAT_048718c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa500);
  if (DAT_048718c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718c8);
    if (iVar1 != 0) {
      _DAT_020aa540 = "hkpMotion";
      _DAT_020aa548 = "hkpMotion";
      __cxa_guard_release(&DAT_048718c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa540);
  if (DAT_048718d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718d0);
    if (iVar1 != 0) {
      _DAT_020aa588 = 0;
      _DAT_020aa580 = "hkpSpatialRigidBodyDeactivatorSample";
      __cxa_guard_release(&DAT_048718d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa580);
  if (DAT_048718d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718d8);
    if (iVar1 != 0) {
      _DAT_020aa5c8 = 0;
      _DAT_020aa5c0 = "hkpSpatialRigidBodyDeactivator";
      __cxa_guard_release(&DAT_048718d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa5c0);
  if (DAT_048718e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718e0);
    if (iVar1 != 0) {
      _DAT_020aa608 = 0;
      _DAT_020aa600 = "hkpRigidBodyDeactivator";
      __cxa_guard_release(&DAT_048718e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa600);
  if (DAT_048718e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718e8);
    if (iVar1 != 0) {
      _DAT_020aa648 = 0;
      _DAT_020aa640 = "hkpFakeRigidBodyDeactivator";
      __cxa_guard_release(&DAT_048718e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa640);
  if (DAT_048718f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718f0);
    if (iVar1 != 0) {
      _DAT_020aa688 = 0;
      _DAT_020aa680 = "hkpEntityDeactivator";
      __cxa_guard_release(&DAT_048718f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa680);
  if (DAT_048718f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048718f8);
    if (iVar1 != 0) {
      _DAT_020aa6c0 = "hkpConvexVerticesShape";
      _DAT_020aa6c8 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_048718f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa6c0);
  if (DAT_04871900 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871900);
    if (iVar1 != 0) {
      _DAT_020aa700 = 0;
      _DAT_020aa708 = "hkpConvexDecompositionShapeConfig";
      __cxa_guard_release(&DAT_04871900);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa700);
  if (DAT_04871908 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871908);
    if (iVar1 != 0) {
      _DAT_020aa740 = 0;
      _DAT_020aa748 = "hkpConvexDecompositionConfiguration2";
      __cxa_guard_release(&DAT_04871908);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa740);
  if (DAT_04871910 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871910);
    if (iVar1 != 0) {
      _DAT_020aa780 = "hkpWorldCinfo";
      _DAT_020aa788 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871910);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa780);
  if (DAT_04871918 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871918);
    if (iVar1 != 0) {
      _DAT_020aa7c0 = 0;
      _DAT_020aa7c8 = "hkpVehicleLinearCastWheelCollide";
      __cxa_guard_release(&DAT_04871918);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa7c0);
  if (DAT_04871920 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871920);
    if (iVar1 != 0) {
      _DAT_020aa800 = "hkpRejectRayChassisListener";
      _DAT_020aa808 = "hkpRejectChassisListener";
      __cxa_guard_release(&DAT_04871920);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa800);
  if (DAT_04871928 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871928);
    if (iVar1 != 0) {
      _DAT_020aa840 = 0;
      _DAT_020aa848 = "hkpVehicleRayCastBatchingManager";
      __cxa_guard_release(&DAT_04871928);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa840);
  if (DAT_04871930 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871930);
    if (iVar1 != 0) {
      _DAT_020aa880 = 0;
      _DAT_020aa888 = "hkpVehicleManager";
      __cxa_guard_release(&DAT_04871930);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa880);
  if (DAT_04871938 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871938);
    if (iVar1 != 0) {
      _DAT_020aa8c0 = "hkpVehicleRaycastWheelCollide";
      _DAT_020aa8c8 = "hkpVehicleRayCastWheelCollide";
      __cxa_guard_release(&DAT_04871938);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa8c0);
  if (DAT_04871940 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871940);
    if (iVar1 != 0) {
      _DAT_020aa900 = 0;
      _DAT_020aa908 = "hkpVehicleLinearCastBatchingManager";
      __cxa_guard_release(&DAT_04871940);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa900);
  if (DAT_04871948 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871948);
    if (iVar1 != 0) {
      _DAT_020aa940 = 0;
      _DAT_020aa948 = "hkpVehicleCastBatchingManager";
      __cxa_guard_release(&DAT_04871948);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa940);
  if (DAT_04871950 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871950);
    if (iVar1 != 0) {
      _DAT_020aa980 = 0;
      _DAT_020aa988 = "hkpVehicleLinearCastWheelCollideWheelState";
      __cxa_guard_release(&DAT_04871950);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa980);
  if (DAT_04871958 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871958);
    if (iVar1 != 0) {
      _DAT_020aa9c0 = "hkpVehicleData";
      _DAT_020aa9c8 = "hkpVehicleData";
      __cxa_guard_release(&DAT_04871958);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aa9c0);
  if (DAT_04871960 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871960);
    if (iVar1 != 0) {
      _DAT_020aaa00 = "hkpConvexDecompositionShapeConfig";
      _DAT_020aaa08 = "hkpConvexDecompositionShapeConfig";
      __cxa_guard_release(&DAT_04871960);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aaa00);
  if (DAT_04871968 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871968);
    if (iVar1 != 0) {
      _DAT_020aaa40 = "hkpConvexDecompositionShapeConfig";
      _DAT_020aaa48 = "hkpConvexDecompositionShapeConfig";
      __cxa_guard_release(&DAT_04871968);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aaa40);
  if (DAT_04871970 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871970);
    if (iVar1 != 0) {
      _DAT_020aaa88 = 0;
      _DAT_020aaa80 = "hkpStabilizedSphereMotion";
      __cxa_guard_release(&DAT_04871970);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aaa80);
  if (DAT_04871978 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871978);
    if (iVar1 != 0) {
      _DAT_020aaac8 = 0;
      _DAT_020aaac0 = "hkpStabilizedBoxMotion";
      __cxa_guard_release(&DAT_04871978);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aaac0);
  if (DAT_04871980 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871980);
    if (iVar1 != 0) {
      _DAT_020aab00 = "hkpMotion";
      _DAT_020aab08 = "hkpMotion";
      __cxa_guard_release(&DAT_04871980);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aab00);
  if (DAT_04871988 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871988);
    if (iVar1 != 0) {
      _DAT_020aab48 = 0;
      _DAT_020aab40 = "hkpConvexDecompositionShapeConfig";
      __cxa_guard_release(&DAT_04871988);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aab40);
  if (DAT_04871990 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871990);
    if (iVar1 != 0) {
      _DAT_020aab88 = 0;
      _DAT_020aab80 = "hkpConvexDecompositionConfiguration2";
      __cxa_guard_release(&DAT_04871990);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aab80);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020aab80);
  return;
}


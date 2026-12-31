// registerPhysicsPatches_660(hkVersionPatchManager&)  Linux 0x11bf150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* registerPhysicsPatches_660(hkVersionPatchManager&) */

void registerPhysicsPatches_660(hkVersionPatchManager *param_1)

{
  int iVar1;
  
  if (DAT_048715b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715b0);
    if (iVar1 != 0) {
      _DAT_020a8d00 = "hkpExtendedMeshShape";
      _DAT_020a8d08 = "hkpExtendedMeshShape";
      __cxa_guard_release(&DAT_048715b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8d00);
  if (DAT_048715b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715b8);
    if (iVar1 != 0) {
      _DAT_020a8d40 = 0;
      _DAT_020a8d48 = "hkpCompressedMeshShapeBigTriangle";
      __cxa_guard_release(&DAT_048715b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8d40);
  if (DAT_048715c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715c0);
    if (iVar1 != 0) {
      _DAT_020a8d80 = 0;
      _DAT_020a8d88 = "hkpCompressedMeshShapeChunk";
      __cxa_guard_release(&DAT_048715c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8d80);
  if (DAT_048715c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715c8);
    if (iVar1 != 0) {
      _DAT_020a8dc0 = 0;
      _DAT_020a8dc8 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048715c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8dc0);
  if (DAT_048715d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715d0);
    if (iVar1 != 0) {
      _DAT_020a8e00 = "hkpCompressedMeshShape";
      _DAT_020a8e08 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048715d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8e00);
  if (DAT_048715d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715d8);
    if (iVar1 != 0) {
      _DAT_020a8e40 = "hkpCompressedMeshShapeBigTriangle";
      _DAT_020a8e48 = "hkpCompressedMeshShapeBigTriangle";
      __cxa_guard_release(&DAT_048715d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8e40);
  if (DAT_048715e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715e0);
    if (iVar1 != 0) {
      _DAT_020a8e80 = "hkpCompressedMeshShape";
      _DAT_020a8e88 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048715e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8e80);
  if (DAT_048715e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715e8);
    if (iVar1 != 0) {
      _DAT_020a8ec0 = "hkpCompressedMeshShapeChunk";
      _DAT_020a8ec8 = "hkpCompressedMeshShapeChunk";
      __cxa_guard_release(&DAT_048715e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8ec0);
  if (DAT_048715f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715f0);
    if (iVar1 != 0) {
      _DAT_020a8f00 = "hkpCompressedMeshShape";
      _DAT_020a8f08 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_048715f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8f00);
  if (DAT_048715f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048715f8);
    if (iVar1 != 0) {
      _DAT_020a8f40 = "hkpCompressedMeshShapeChunk";
      _DAT_020a8f48 = "hkpCompressedMeshShapeChunk";
      __cxa_guard_release(&DAT_048715f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8f40);
  if (DAT_04871600 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871600);
    if (iVar1 != 0) {
      _DAT_020a8f80 = "hkpCompressedMeshShape";
      _DAT_020a8f88 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871600);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8f80);
  if (DAT_04871608 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871608);
    if (iVar1 != 0) {
      _DAT_020a8fc0 = "hkpCompressedMeshShapeChunk";
      _DAT_020a8fc8 = "hkpCompressedMeshShapeChunk";
      __cxa_guard_release(&DAT_04871608);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a8fc0);
  if (DAT_04871610 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871610);
    if (iVar1 != 0) {
      _DAT_020a9000 = "hkpEntity";
      _DAT_020a9008 = "hkpEntity";
      __cxa_guard_release(&DAT_04871610);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9000);
  if (DAT_04871618 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871618);
    if (iVar1 != 0) {
      _DAT_020a9040 = 0;
      _DAT_020a9048 = "hkpCompressedMeshShapeConvexPiece";
      __cxa_guard_release(&DAT_04871618);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9040);
  if (DAT_04871620 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871620);
    if (iVar1 != 0) {
      _DAT_020a9080 = "hkpCompressedMeshShape";
      _DAT_020a9088 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871620);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9080);
  if (DAT_04871628 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871628);
    if (iVar1 != 0) {
      _DAT_020a90c0 = 0;
      _DAT_020a90c8 = "hkpPolytopeShape";
      __cxa_guard_release(&DAT_04871628);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a90c0);
  if (DAT_04871630 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871630);
    if (iVar1 != 0) {
      _DAT_020a9100 = "hkpCompressedMeshShapeConvexPiece";
      _DAT_020a9108 = "hkpCompressedMeshShapeConvexPiece";
      __cxa_guard_release(&DAT_04871630);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9100);
  if (DAT_04871638 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871638);
    if (iVar1 != 0) {
      _DAT_020a9140 = "hkWorldMemoryAvailableWatchDog";
      _DAT_020a9148 = "hkWorldMemoryAvailableWatchDog";
      __cxa_guard_release(&DAT_04871638);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9140);
  if (DAT_04871640 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871640);
    if (iVar1 != 0) {
      _DAT_020a9180 = 0;
      _DAT_020a9188 = "hkpDefaultWorldMemoryWatchDog";
      __cxa_guard_release(&DAT_04871640);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9180);
  if (DAT_04871648 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871648);
    if (iVar1 != 0) {
      _DAT_020a91c0 = 0;
      _DAT_020a91c8 = "hkpNamedMeshMaterial";
      __cxa_guard_release(&DAT_04871648);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a91c0);
  if (DAT_04871650 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871650);
    if (iVar1 != 0) {
      _DAT_020a9200 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      _DAT_020a9208 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
      __cxa_guard_release(&DAT_04871650);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9200);
  if (DAT_04871658 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871658);
    if (iVar1 != 0) {
      _DAT_020a9240 = 0;
      _DAT_020a9248 = "hkpCompressedPolytopeShape";
      __cxa_guard_release(&DAT_04871658);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9240);
  if (DAT_04871660 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871660);
    if (iVar1 != 0) {
      _DAT_020a9288 = 0;
      _DAT_020a9280 = "hkpPolytopeShape";
      __cxa_guard_release(&DAT_04871660);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9280);
  if (DAT_04871668 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871668);
    if (iVar1 != 0) {
      _DAT_020a92c0 = "hkpCompressedMeshShape";
      _DAT_020a92c8 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871668);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a92c0);
  if (DAT_04871670 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871670);
    if (iVar1 != 0) {
      _DAT_020a9300 = "hkpCompressedMeshShapeConvexPiece";
      _DAT_020a9308 = "hkpCompressedMeshShapeConvexPiece";
      __cxa_guard_release(&DAT_04871670);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9300);
  if (DAT_04871678 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871678);
    if (iVar1 != 0) {
      _DAT_020a9340 = "hkpCompressedMeshShapeChunk";
      _DAT_020a9348 = "hkpCompressedMeshShapeChunk";
      __cxa_guard_release(&DAT_04871678);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9340);
  if (DAT_04871680 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871680);
    if (iVar1 != 0) {
      _DAT_020a9380 = "hkpWorldCinfo";
      _DAT_020a9388 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_04871680);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9380);
  if (DAT_04871688 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871688);
    if (iVar1 != 0) {
      _DAT_020a93c0 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
      _DAT_020a93c8 = "hkpConstraintInstanceSmallArraySerializeOverrideType";
      __cxa_guard_release(&DAT_04871688);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a93c0);
  if (DAT_04871690 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871690);
    if (iVar1 != 0) {
      _DAT_020a9400 = "hkpEntitySmallArraySerializeOverrideType";
      _DAT_020a9408 = "hkpEntitySmallArraySerializeOverrideType";
      __cxa_guard_release(&DAT_04871690);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9400);
  if (DAT_04871698 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871698);
    if (iVar1 != 0) {
      _DAT_020a9440 = "hkpDefaultWorldMemoryWatchDog";
      _DAT_020a9448 = "hkpDefaultWorldMemoryWatchDog";
      __cxa_guard_release(&DAT_04871698);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9440);
  if (DAT_048716a0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716a0);
    if (iVar1 != 0) {
      _DAT_020a9480 = "hkpDisplayBindingData";
      _DAT_020a9488 = "hkpDisplayBindingData";
      __cxa_guard_release(&DAT_048716a0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9480);
  if (DAT_048716a8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716a8);
    if (iVar1 != 0) {
      _DAT_020a94c0 = "hkpPhysicsSystemDisplayBinding";
      _DAT_020a94c8 = "hkpDisplayBindingDataPhysicsSystem";
      __cxa_guard_release(&DAT_048716a8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a94c0);
  if (DAT_048716b0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716b0);
    if (iVar1 != 0) {
      _DAT_020a9500 = "hkpRigidBodyDisplayBinding";
      _DAT_020a9508 = "hkpDisplayBindingDataRigidBody";
      __cxa_guard_release(&DAT_048716b0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9500);
  if (DAT_048716b8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716b8);
    if (iVar1 != 0) {
      _DAT_020a9548 = 0;
      _DAT_020a9540 = "hkpSimpleShapePhantomCollisionDetail";
      __cxa_guard_release(&DAT_048716b8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9540);
  if (DAT_048716c0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716c0);
    if (iVar1 != 0) {
      _DAT_020a9588 = 0;
      _DAT_020a9580 = "hkpShapeRayCastInput";
      __cxa_guard_release(&DAT_048716c0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9580);
  if (DAT_048716c8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716c8);
    if (iVar1 != 0) {
      _DAT_020a95c8 = 0;
      _DAT_020a95c0 = "hkpShapeRayBundleCastInput";
      __cxa_guard_release(&DAT_048716c8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a95c0);
  if (DAT_048716d0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716d0);
    if (iVar1 != 0) {
      _DAT_020a9600 = "hkpCdBody";
      _DAT_020a9608 = "hkpCdBody";
      __cxa_guard_release(&DAT_048716d0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9600);
  if (DAT_048716d8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716d8);
    if (iVar1 != 0) {
      _DAT_020a9640 = "hkpWorldCinfo";
      _DAT_020a9648 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048716d8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9640);
  if (DAT_048716e0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716e0);
    if (iVar1 != 0) {
      _DAT_020a9688 = 0;
      _DAT_020a9680 = "hkpCompressedPolytopeShape";
      __cxa_guard_release(&DAT_048716e0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9680);
  if (DAT_048716e8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716e8);
    if (iVar1 != 0) {
      _DAT_020a96c0 = "hkpCompressedMeshShapeConvexPiece";
      _DAT_020a96c8 = "hkpCompressedMeshShapeConvexPiece";
      __cxa_guard_release(&DAT_048716e8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a96c0);
  if (DAT_048716f0 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716f0);
    if (iVar1 != 0) {
      _DAT_020a9700 = "hkpConvexVerticesShape";
      _DAT_020a9708 = "hkpConvexVerticesShape";
      __cxa_guard_release(&DAT_048716f0);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9700);
  if (DAT_048716f8 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_048716f8);
    if (iVar1 != 0) {
      _DAT_020a9740 = "hkpWorldCinfo";
      _DAT_020a9748 = "hkpWorldCinfo";
      __cxa_guard_release(&DAT_048716f8);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9740);
  if (DAT_04871700 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871700);
    if (iVar1 != 0) {
      _DAT_020a9780 = "hkpCompressedMeshShape";
      _DAT_020a9788 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871700);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9780);
  if (DAT_04871708 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871708);
    if (iVar1 != 0) {
      _DAT_020a97c0 = "hkpCompressedMeshShape";
      _DAT_020a97c8 = "hkpCompressedMeshShape";
      __cxa_guard_release(&DAT_04871708);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a97c0);
  if (DAT_04871710 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871710);
    if (iVar1 != 0) {
      _DAT_020a9800 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
      _DAT_020a9808 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
      __cxa_guard_release(&DAT_04871710);
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9800);
  if (DAT_04871718 == '\0') {
    iVar1 = __cxa_guard_acquire(&DAT_04871718);
    if (iVar1 != 0) {
      _DAT_020a9840 = "hkpExtendedMeshShapeShapesSubpart";
      _DAT_020a9848 = "hkpExtendedMeshShapeShapesSubpart";
      __cxa_guard_release(&DAT_04871718);
      hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9840);
      return;
    }
  }
  hkVersionPatchManager::addPatch(param_1,(PatchInfo *)&DAT_020a9840);
  return;
}


// hkpWorld::finishMtStep(hkJobQueue*, hkThreadPool*)  Linux 0x1267e30

/* hkpWorld::finishMtStep(hkJobQueue*, hkThreadPool*) */

int hkpWorld::finishMtStep(hkJobQueue *param_1,hkThreadPool *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x50))();
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(long **)(param_1 + 0x88) + 0x28))();
    if (iVar2 == 2) {
      (*hkpBroadPhase::s_updateTreeBroadPhaseFunction)
                (*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x24),*(undefined8 *)(param_1 + 0x88));
    }
    else {
      iVar2 = (**(code **)(**(long **)(param_1 + 0x88) + 0x28))();
      if (iVar2 == 3) {
        (*hkpBroadPhase::s_updateTreeBroadPhaseFunction32)
                  (*(undefined4 *)(*(long *)(param_1 + 0x10) + 0x24),*(undefined8 *)(param_1 + 0x88)
                  );
      }
    }
  }
  return iVar1;
}


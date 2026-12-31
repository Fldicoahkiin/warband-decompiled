// hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorld*)  Linux 0x1276400

/* hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorld*) */

void hkpWorldMemoryUtil::tryToRecoverFromMemoryErrors(hkpWorld *param_1)

{
  long lVar1;
  long *plVar2;
  hkpWorld *phVar3;
  
  lVar1 = hkpWorld::getMemoryWatchDog(param_1);
  if ((lVar1 != 0) && (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0)) {
    plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
    phVar3 = param_1;
    (**(code **)(*plVar2 + 0x30))(plVar2);
    hkSetOutOfMemoryState(0);
    repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
    if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
      plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
      phVar3 = param_1;
      (**(code **)(*plVar2 + 0x30))(plVar2);
      hkSetOutOfMemoryState(0);
      repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
        plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
        phVar3 = param_1;
        (**(code **)(*plVar2 + 0x30))(plVar2);
        hkSetOutOfMemoryState(0);
        repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
        if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
          plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
          phVar3 = param_1;
          (**(code **)(*plVar2 + 0x30))(plVar2);
          hkSetOutOfMemoryState(0);
          repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
          if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
            plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
            phVar3 = param_1;
            (**(code **)(*plVar2 + 0x30))(plVar2);
            hkSetOutOfMemoryState(0);
            repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
            if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
              plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
              phVar3 = param_1;
              (**(code **)(*plVar2 + 0x30))(plVar2);
              hkSetOutOfMemoryState(0);
              repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
              if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
                plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
                phVar3 = param_1;
                (**(code **)(*plVar2 + 0x30))(plVar2);
                hkSetOutOfMemoryState(0);
                repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
                if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
                  plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
                  phVar3 = param_1;
                  (**(code **)(*plVar2 + 0x30))(plVar2);
                  hkSetOutOfMemoryState(0);
                  repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
                  if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
                    plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
                    phVar3 = param_1;
                    (**(code **)(*plVar2 + 0x30))(plVar2);
                    hkSetOutOfMemoryState(0);
                    repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
                    if (*(int *)(*(long *)(param_1 + 0x10) + 0x30) != 0) {
                      plVar2 = (long *)hkpWorld::getMemoryWatchDog(param_1);
                      phVar3 = param_1;
                      (**(code **)(*plVar2 + 0x30))(plVar2);
                      hkSetOutOfMemoryState(0);
                      repeatCollideAndToiHandling((hkpWorldMemoryUtil *)param_1,phVar3);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


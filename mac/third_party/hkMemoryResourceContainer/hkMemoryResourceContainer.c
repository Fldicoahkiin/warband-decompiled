// hkMemoryResourceContainer::hkMemoryResourceContainer(hkFinishLoadedObjectFlag)  macOS 0x10084ff90

void FUN_10084ff90(undefined8 *param_1,int param_2)

{
  long lVar1;
  
  *param_1 = &PTR_thunk_FUN_10084ffe0_100dc82b0;
  FUN_100816c00(param_1 + 2);
  if ((param_2 != 0) && (0 < *(int *)(param_1 + 7))) {
    lVar1 = 0;
    do {
      *(undefined8 **)(*(long *)(param_1[6] + lVar1 * 8) + 0x18) = param_1;
      lVar1 = lVar1 + 1;
    } while ((int)lVar1 < *(int *)(param_1 + 7));
  }
  return;
}


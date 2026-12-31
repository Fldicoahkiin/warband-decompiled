// rglScrollable_widget::update_sliders()  macOS 0x10093563c

void FUN_10093563c(long param_1)

{
  float *pfVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  float fVar5;
  
  lVar4 = -8;
  do {
    *(undefined4 *)(param_1 + 0x830 + lVar4) = 0;
    plVar2 = *(long **)(param_1 + 0x828 + lVar4 * 2);
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 0x1b8))();
      fVar5 = *(float *)(*(long *)(param_1 + 0x830) + 0x1bc + lVar4) -
              *(float *)(*(long *)(param_1 + 0x830) + 0x1c4 + lVar4);
      pfVar1 = (float *)(param_1 + 0x1bc + lVar4);
      if ((*pfVar1 <= fVar5 && fVar5 != *pfVar1) && (1e-07 < fVar5)) {
        *(undefined4 *)(param_1 + 0x830 + lVar4) = 1;
        (**(code **)(**(long **)(param_1 + 0x828 + lVar4 * 2) + 0x1c0))();
        if (*(int *)(param_1 + 0x830 + lVar4) != 0) {
          (**(code **)(**(long **)(param_1 + 0x828 + lVar4 * 2) + 0x1e0))
                    (*(float *)(param_1 + 0x1bc + lVar4) / fVar5);
        }
      }
    }
    lVar4 = lVar4 + 4;
  } while (lVar4 != 0);
  plVar2 = *(long **)(param_1 + 0x830);
  *(undefined8 *)((long)plVar2 + 0x1ac) = 0;
  plVar3 = (long *)plVar2[0x5d];
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = 0;
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
                    /* WARNING: Could not recover jumptable at 0x000100935744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  return;
}


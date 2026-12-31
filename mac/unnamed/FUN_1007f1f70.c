// FUN_1007f1f70  macOS 0x1007f1f70

void FUN_1007f1f70(long param_1,ulong *param_2,int param_3,int param_4)

{
  ulong *puVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  
  _pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x10));
  if (param_4 < 0x281) {
    plVar2 = *(long **)(param_1 + 0xf0 + (long)(param_4 + 0xf >> 4) * 8);
    plVar3 = (long *)*plVar2;
    lVar5 = plVar2[0xd];
    puVar1 = param_2 + param_3;
    puVar9 = param_2;
    if ((param_3 < 1) || (plVar3 == (long *)0x0)) {
      lVar7 = lVar5;
    }
    else {
      do {
        *puVar9 = (ulong)plVar3;
        puVar9 = puVar9 + 1;
        plVar3 = (long *)*plVar3;
        if (puVar1 <= puVar9) break;
      } while (plVar3 != (long *)0x0);
      lVar7 = plVar2[0xd];
    }
    *plVar2 = (long)plVar3;
    lVar7 = lVar7 - ((long)puVar9 - (long)param_2 >> 3);
    plVar2[0xd] = lVar7;
    if (puVar9 < puVar1) {
      do {
        uVar8 = plVar2[8];
        puVar4 = puVar9;
        if (uVar8 < (ulong)plVar2[9]) {
          do {
            if (puVar1 <= puVar4) break;
            *puVar4 = uVar8;
            puVar4 = puVar4 + 1;
            uVar8 = plVar2[8] + plVar2[1];
            plVar2[8] = uVar8;
          } while (uVar8 < (ulong)plVar2[9]);
          plVar2[0xd] = plVar2[0xd] - ((long)puVar4 - (long)puVar9 >> 3);
        }
        else {
          uVar8 = FUN_10080dd60(plVar2);
          *puVar9 = uVar8;
          puVar4 = puVar9 + 1;
        }
        puVar9 = puVar4;
      } while (puVar4 < puVar1);
      lVar7 = plVar2[0xd];
    }
    *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + (lVar7 - lVar5) * plVar2[1];
  }
  else if (0 < param_3) {
    do {
      uVar8 = (**(code **)(**(long **)(param_1 + 0x68) + 0x10))(*(long **)(param_1 + 0x68),param_4);
      *param_2 = uVar8;
      param_2 = param_2 + 1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  if (*(long **)(param_1 + 0x70) != (long *)0x0) {
    lVar5 = (**(code **)(**(long **)(param_1 + 0x70) + 0x40))();
    uVar6 = lVar5 - *(long *)(param_1 + 0x58);
    uVar8 = *(ulong *)(param_1 + 0x60);
    if (*(ulong *)(param_1 + 0x60) < uVar6) {
      uVar8 = uVar6;
    }
    *(ulong *)(param_1 + 0x60) = uVar8;
    if (*(ulong *)(param_1 + 0x1588) <= uVar6) {
      FUN_100816ef0(1);
    }
  }
  _pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x10));
  return;
}


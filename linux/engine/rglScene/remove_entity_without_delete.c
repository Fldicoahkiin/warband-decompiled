// rglScene::remove_entity_without_delete(rglEntity*)  Linux 0xe00e00

/* rglScene::remove_entity_without_delete(rglEntity*) */

void __thiscall rglScene::remove_entity_without_delete(rglScene *this,rglEntity *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  
  plVar1 = *(long **)(this + 0xe8);
  plVar2 = *(long **)(this + 0xe0);
  lVar3 = (long)plVar1 - (long)plVar2;
  if (0 < lVar3 >> 5) {
    if ((rglEntity *)*plVar2 == param_1) goto LAB_00e00eb8;
    if ((rglEntity *)plVar2[1] == param_1) {
      plVar2 = plVar2 + 1;
      goto LAB_00e00eb8;
    }
    if (param_1 == (rglEntity *)plVar2[2]) {
      plVar2 = plVar2 + 2;
      goto LAB_00e00eb8;
    }
    if (param_1 == (rglEntity *)plVar2[3]) {
      plVar2 = plVar2 + 3;
      goto LAB_00e00eb8;
    }
    plVar4 = plVar2 + (lVar3 >> 5) * 4;
    plVar5 = plVar2;
    while (plVar2 = plVar5 + 4, plVar2 != plVar4) {
      if ((rglEntity *)plVar5[4] == param_1) goto LAB_00e00eb8;
      if ((rglEntity *)plVar5[5] == param_1) {
        plVar2 = plVar5 + 5;
        goto LAB_00e00eb8;
      }
      if ((rglEntity *)plVar5[6] == param_1) {
        plVar2 = plVar5 + 6;
        goto LAB_00e00eb8;
      }
      if ((rglEntity *)plVar5[7] == param_1) {
        plVar2 = plVar5 + 7;
        goto LAB_00e00eb8;
      }
      plVar5 = plVar2;
    }
    lVar3 = (long)plVar1 - (long)plVar4;
  }
  lVar3 = lVar3 >> 3;
  if (lVar3 == 2) {
LAB_00e00f02:
    if ((rglEntity *)*plVar2 == param_1) goto LAB_00e00eb8;
    plVar2 = plVar2 + 1;
  }
  else {
    if (lVar3 == 3) {
      if ((rglEntity *)*plVar2 == param_1) goto LAB_00e00eb8;
      plVar2 = plVar2 + 1;
      goto LAB_00e00f02;
    }
    if (lVar3 != 1) {
      return;
    }
  }
  if ((rglEntity *)*plVar2 != param_1) {
    return;
  }
LAB_00e00eb8:
  if (plVar1 == plVar2) {
    return;
  }
  plVar5 = plVar2 + 1;
  if (plVar1 != plVar5) {
    do {
      if ((rglEntity *)*plVar5 != param_1) {
        *plVar2 = *plVar5;
        plVar2 = plVar2 + 1;
      }
      plVar5 = plVar5 + 1;
    } while (plVar1 != plVar5);
    if (plVar2 == *(long **)(this + 0xe8)) {
      return;
    }
  }
  *(long **)(this + 0xe8) = plVar2;
  return;
}


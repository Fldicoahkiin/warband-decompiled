// rglScene::clear_all()  Linux 0xe039e0

/* rglScene::clear_all() */

void __thiscall rglScene::clear_all(rglScene *this)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  rglScene *prVar9;
  rglScene *prVar10;
  undefined8 *puVar11;
  int iVar12;
  long local_50;
  int local_44;
  long *local_40;
  
  clear_entities_lights_particles(this);
  local_40 = *(long **)(this + 0x80);
  if (local_40 < *(long **)(this + 0x88)) {
    do {
      if ((long *)*local_40 != (long *)0x0) {
        (**(code **)(*(long *)*local_40 + 8))();
      }
      local_40 = local_40 + 1;
    } while (local_40 < *(long **)(this + 0x88));
    local_40 = *(long **)(this + 0x80);
  }
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  local_50 = 0;
  local_44 = 0;
  if (0 < *(int *)(this + 8)) {
    do {
      iVar12 = 0;
      lVar7 = 0;
      if (0 < *(int *)(this + 0xc)) {
        do {
          puVar11 = (undefined8 *)(lVar7 + *(long *)(*(long *)(this + 0x28) + local_50));
          puVar3 = puVar11 + 3;
          puVar11[1] = *puVar11;
          puVar5 = (undefined8 *)puVar11[3];
          while (puVar5 != puVar3) {
            puVar2 = (undefined8 *)*puVar5;
            ::operator_delete(puVar5);
            puVar5 = puVar2;
          }
          lVar8 = *(long *)(this + 0x28);
          puVar11[3] = puVar3;
          puVar11[4] = puVar3;
          iVar12 = iVar12 + 1;
          puVar11[5] = 0;
          lVar8 = lVar7 + *(long *)(lVar8 + local_50);
          iVar1 = *(int *)(this + 0xc);
          *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar8 + 0x30);
          lVar7 = lVar7 + 0x50;
        } while (iVar12 < iVar1);
      }
      local_44 = local_44 + 1;
      local_50 = local_50 + 8;
    } while (local_44 < *(int *)(this + 8));
  }
  prVar10 = *(rglScene **)(this + 0x30);
  prVar9 = prVar10;
  if (prVar10 != this + 0x30) {
    while( true ) {
      iVar12 = *(int *)(this + 0x48);
      if (1 < iVar12) {
        lVar7 = 0;
        do {
          lVar8 = lVar7 + 0x18;
          *(long *)(*(long *)(prVar9 + 0x10) + lVar7) = *(long *)(prVar9 + 0x10) + lVar8;
          lVar7 = lVar8;
        } while (lVar8 != ((ulong)(iVar12 - 2) * 3 + 3) * 8);
      }
      prVar10 = *(rglScene **)prVar9;
      if (prVar10 == this + 0x30) break;
      *(undefined8 *)(*(long *)(prVar9 + 0x10) + (long)iVar12 * 0x18 + -0x18) =
           *(undefined8 *)(prVar10 + 0x10);
      prVar9 = prVar10;
    }
    *(undefined8 *)(*(long *)(prVar9 + 0x10) + (long)iVar12 * 0x18 + -0x18) = 0;
  }
  if (*(rglScene **)(this + 0x30) != prVar10) {
    *(long *)(this + 0x50) = *(long *)(*(rglScene **)(this + 0x30) + 0x10);
  }
  prVar10 = *(rglScene **)(this + 0x58);
  prVar9 = prVar10;
  if (prVar10 != this + 0x58) {
    while( true ) {
      iVar12 = *(int *)(this + 0x70);
      if (1 < iVar12) {
        lVar7 = 0;
        do {
          lVar8 = lVar7 + 0x18;
          *(long *)(*(long *)(prVar9 + 0x10) + lVar7) = *(long *)(prVar9 + 0x10) + lVar8;
          lVar7 = lVar8;
        } while (lVar8 != ((ulong)(iVar12 - 2) * 3 + 3) * 8);
      }
      prVar10 = *(rglScene **)prVar9;
      if (prVar10 == this + 0x58) break;
      *(undefined8 *)(*(long *)(prVar9 + 0x10) + (long)iVar12 * 0x18 + -0x18) =
           *(undefined8 *)(prVar10 + 0x10);
      prVar9 = prVar10;
    }
    *(undefined8 *)(*(long *)(prVar9 + 0x10) + (long)iVar12 * 0x18 + -0x18) = 0;
  }
  if (*(rglScene **)(this + 0x58) != prVar10) {
    *(long *)(this + 0x78) = *(long *)(*(rglScene **)(this + 0x58) + 0x10);
  }
  if (local_40 != (long *)0x0) {
    ::operator_delete(local_40);
  }
  puVar3 = *(undefined8 **)(this + 0x130);
  if (puVar3 == (undefined8 *)0x0) {
    plVar4 = *(long **)(this + 0x98);
    *(undefined8 *)(this + 0x138) = 0;
  }
  else {
    if ((void *)puVar3[9] != (void *)0x0) {
      ::operator_delete((void *)puVar3[9]);
    }
    if ((void *)puVar3[6] != (void *)0x0) {
      ::operator_delete((void *)puVar3[6]);
    }
    if ((void *)puVar3[3] != (void *)0x0) {
      ::operator_delete((void *)puVar3[3]);
    }
    if ((void *)*puVar3 != (void *)0x0) {
      ::operator_delete((void *)*puVar3);
    }
    ::operator_delete(puVar3);
    plVar4 = *(long **)(this + 0x98);
    *(undefined8 *)(this + 0x130) = 0;
    *(undefined8 *)(this + 0x138) = 0;
  }
  if (plVar4 == (long *)0x0) goto LAB_00e03cea;
  pvVar6 = (void *)*plVar4;
  if (pvVar6 != (void *)0x0) {
    if (-1 < (int)plVar4[3]) {
      lVar7 = 0;
      iVar12 = 0;
      do {
        if (*(void **)((long)pvVar6 + lVar7) != (void *)0x0) {
          operator_delete__(*(void **)((long)pvVar6 + lVar7));
          pvVar6 = (void *)*plVar4;
        }
        iVar12 = iVar12 + 1;
        lVar7 = lVar7 + 8;
      } while (iVar12 <= (int)plVar4[3]);
      if (pvVar6 == (void *)0x0) goto LAB_00e03cd7;
    }
    operator_delete__(pvVar6);
  }
LAB_00e03cd7:
  ::operator_delete(plVar4);
  *(undefined8 *)(this + 0x98) = 0;
LAB_00e03cea:
  this[0x19c] = (rglScene)0x0;
  return;
}


// Agent::clear_meshes()  Linux 0x10a8010

/* Agent::clear_meshes() */

void __thiscall Agent::clear_meshes(Agent *this)

{
  int *piVar1;
  void *pvVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  Agent *pAVar8;
  void *pvVar9;
  long *plVar10;
  long lVar11;
  int iVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long local_50;
  int local_44;
  
  iVar12 = 0;
  lVar11 = 0;
  piVar1 = *(int **)(*(long *)(this + 0xa38) + 0x338);
  if (0 < *piVar1) {
    do {
      lVar4 = *(long *)(piVar1 + 2);
      lVar6 = lVar4 + lVar11;
      plVar10 = *(long **)(lVar6 + 0x1f0);
      plVar5 = *(long **)(lVar6 + 0x1f8);
      if (plVar10 == plVar5) {
        plVar10 = plVar5;
      }
      else {
        do {
          if ((long *)*plVar10 != (long *)0x0) {
            (**(code **)(*(long *)*plVar10 + 8))();
            lVar4 = *(long *)(piVar1 + 2);
          }
          lVar6 = lVar4 + lVar11;
          plVar10 = plVar10 + 1;
          plVar5 = *(long **)(lVar6 + 0x1f8);
        } while (plVar5 != plVar10);
        plVar10 = *(long **)(lVar6 + 0x1f0);
      }
      if ((long)plVar5 - (long)plVar10 >> 3 != 0) {
        *(long **)(lVar6 + 0x1f8) = plVar10;
      }
      iVar12 = iVar12 + 1;
      lVar11 = lVar11 + 0x248;
    } while (iVar12 < *piVar1);
  }
  plVar10 = *(long **)(piVar1 + 0x10);
  plVar5 = *(long **)(piVar1 + 0x12);
  if (plVar10 < plVar5) {
    do {
      if ((long *)*plVar10 != (long *)0x0) {
        (**(code **)(*(long *)*plVar10 + 8))();
        plVar5 = *(long **)(piVar1 + 0x12);
      }
      plVar10 = plVar10 + 1;
    } while (plVar10 < plVar5);
    plVar10 = *(long **)(piVar1 + 0x10);
  }
  if ((long)plVar5 - (long)plVar10 >> 3 != 0) {
    *(long **)(piVar1 + 0x12) = plVar10;
  }
  local_50 = 0;
  local_44 = 0;
  if (0 < *piVar1) {
    do {
      lVar6 = *(long *)(piVar1 + 2);
      lVar11 = lVar6 + local_50;
      puVar13 = *(undefined8 **)(lVar11 + 0x208);
      puVar7 = *(undefined8 **)(lVar11 + 0x210);
      if (puVar13 < puVar7) {
        do {
          pvVar2 = (void *)*puVar13;
          if (pvVar2 != (void *)0x0) {
            iVar12 = 0;
            plVar10 = (long *)((long)pvVar2 + 0x50);
            if (0 < *(int *)((long)pvVar2 + 0xc0)) {
              do {
                lVar11 = plVar10[-1];
                if (*plVar10 - lVar11 >> 3 != 0) {
                  uVar14 = 0;
                  do {
                    plVar5 = *(long **)(lVar11 + uVar14 * 8);
                    if ((plVar5 != (long *)0x0) && ((char)plVar5[0x79] == '\0')) {
                      (**(code **)(*plVar5 + 8))();
                      lVar11 = plVar10[-1];
                    }
                    *(undefined8 *)(lVar11 + uVar14 * 8) = 0;
                    lVar11 = plVar10[-1];
                    uVar14 = uVar14 + 1;
                  } while (uVar14 < (ulong)(*plVar10 - lVar11 >> 3));
                }
                *plVar10 = lVar11;
                iVar12 = iVar12 + 1;
                plVar10 = plVar10 + 3;
              } while (iVar12 < *(int *)((long)pvVar2 + 0xc0));
            }
            rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
            plVar10 = (long *)((long)pvVar2 + 0xc0);
            while ((long *)((long)pvVar2 + 0x48) != plVar10) {
              plVar5 = plVar10 + -3;
              lVar11 = plVar10[-2];
              pvVar9 = (void *)*plVar5;
              if (lVar11 - (long)pvVar9 >> 3 != 0) {
                uVar14 = 0;
                do {
                  plVar3 = *(long **)((long)pvVar9 + uVar14 * 8);
                  if (plVar3 != (long *)0x0) {
                    (**(code **)(*plVar3 + 8))();
                    *(undefined8 *)(*plVar5 + uVar14 * 8) = 0;
                    pvVar9 = (void *)*plVar5;
                    lVar11 = plVar10[-2];
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < (ulong)(lVar11 - (long)pvVar9 >> 3));
              }
              plVar10 = plVar5;
              if (pvVar9 != (void *)0x0) {
                ::operator_delete(pvVar9);
              }
            }
            ::operator_delete(pvVar2);
            lVar6 = *(long *)(piVar1 + 2);
          }
          puVar13 = puVar13 + 1;
          lVar11 = lVar6 + local_50;
          puVar7 = *(undefined8 **)(lVar11 + 0x210);
        } while (puVar13 < puVar7);
        puVar13 = *(undefined8 **)(lVar11 + 0x208);
      }
      if ((long)puVar7 - (long)puVar13 >> 3 != 0) {
        *(undefined8 **)(lVar11 + 0x210) = puVar13;
      }
      local_44 = local_44 + 1;
      local_50 = local_50 + 0x248;
    } while (local_44 < *piVar1);
  }
  puVar13 = *(undefined8 **)(piVar1 + 0x16);
  puVar7 = *(undefined8 **)(piVar1 + 0x18);
  if (puVar13 < puVar7) {
    do {
      pvVar2 = (void *)*puVar13;
      if (pvVar2 != (void *)0x0) {
        iVar12 = 0;
        plVar10 = (long *)((long)pvVar2 + 0x50);
        if (0 < *(int *)((long)pvVar2 + 0xc0)) {
          do {
            lVar11 = plVar10[-1];
            if (*plVar10 - lVar11 >> 3 != 0) {
              uVar14 = 0;
              do {
                plVar5 = *(long **)(lVar11 + uVar14 * 8);
                if ((plVar5 != (long *)0x0) && ((char)plVar5[0x79] == '\0')) {
                  (**(code **)(*plVar5 + 8))();
                  lVar11 = plVar10[-1];
                }
                *(undefined8 *)(lVar11 + uVar14 * 8) = 0;
                lVar11 = plVar10[-1];
                uVar14 = uVar14 + 1;
              } while (uVar14 < (ulong)(*plVar10 - lVar11 >> 3));
            }
            *plVar10 = lVar11;
            iVar12 = iVar12 + 1;
            plVar10 = plVar10 + 3;
          } while (iVar12 < *(int *)((long)pvVar2 + 0xc0));
        }
        rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
        plVar10 = (long *)((long)pvVar2 + 0xc0);
        while ((long *)((long)pvVar2 + 0x48) != plVar10) {
          plVar5 = plVar10 + -3;
          lVar11 = plVar10[-2];
          pvVar9 = (void *)*plVar5;
          if (lVar11 - (long)pvVar9 >> 3 != 0) {
            uVar14 = 0;
            do {
              plVar3 = *(long **)((long)pvVar9 + uVar14 * 8);
              if (plVar3 != (long *)0x0) {
                (**(code **)(*plVar3 + 8))();
                *(undefined8 *)(*plVar5 + uVar14 * 8) = 0;
                pvVar9 = (void *)*plVar5;
                lVar11 = plVar10[-2];
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < (ulong)(lVar11 - (long)pvVar9 >> 3));
          }
          plVar10 = plVar5;
          if (pvVar9 != (void *)0x0) {
            ::operator_delete(pvVar9);
          }
        }
        ::operator_delete(pvVar2);
        puVar7 = *(undefined8 **)(piVar1 + 0x18);
      }
      puVar13 = puVar13 + 1;
    } while (puVar13 < puVar7);
    puVar13 = *(undefined8 **)(piVar1 + 0x16);
  }
  if ((long)puVar7 - (long)puVar13 >> 3 != 0) {
    *(undefined8 **)(piVar1 + 0x18) = puVar13;
  }
  pAVar8 = this + 0x870;
  do {
    *(undefined8 *)pAVar8 = 0;
    pAVar8 = pAVar8 + 8;
  } while (this + 0x950 != pAVar8);
  return;
}


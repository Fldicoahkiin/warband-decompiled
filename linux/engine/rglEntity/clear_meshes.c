// rglEntity::clear_meshes()  Linux 0xdf7fd0

/* rglEntity::clear_meshes() */

void __thiscall rglEntity::clear_meshes(rglEntity *this)

{
  void *pvVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong local_48;
  
  lVar5 = *(long *)(this + 0x128);
  lVar4 = *(long *)(this + 0x120);
  if (lVar5 - lVar4 >> 3 != 0) {
    uVar8 = 0;
    do {
      plVar9 = *(long **)(lVar4 + uVar8 * 8);
      if (plVar9 != (long *)0x0) {
        (**(code **)(*plVar9 + 8))();
        lVar4 = *(long *)(this + 0x120);
        lVar5 = *(long *)(this + 0x128);
      }
      uVar8 = uVar8 + 1;
      uVar3 = lVar5 - lVar4 >> 3;
    } while (uVar8 < uVar3);
    if (uVar3 != 0) {
      *(long *)(this + 0x128) = lVar4;
    }
  }
  lVar5 = *(long *)(this + 0x110);
  lVar4 = *(long *)(this + 0x108);
  if (lVar5 - lVar4 >> 3 != 0) {
    local_48 = 0;
    do {
      pvVar1 = *(void **)(lVar4 + local_48 * 8);
      if (pvVar1 != (void *)0x0) {
        iVar7 = 0;
        plVar9 = (long *)((long)pvVar1 + 0x48);
        if (0 < *(int *)((long)pvVar1 + 0xc0)) {
          do {
            lVar4 = *plVar9;
            if (plVar9[1] - lVar4 >> 3 != 0) {
              uVar8 = 0;
              do {
                plVar10 = *(long **)(lVar4 + uVar8 * 8);
                if ((plVar10 != (long *)0x0) && ((char)plVar10[0x79] == '\0')) {
                  (**(code **)(*plVar10 + 8))();
                  lVar4 = *plVar9;
                }
                *(undefined8 *)(lVar4 + uVar8 * 8) = 0;
                lVar4 = *plVar9;
                uVar8 = uVar8 + 1;
              } while (uVar8 < (ulong)(plVar9[1] - lVar4 >> 3));
            }
            plVar9[1] = lVar4;
            iVar7 = iVar7 + 1;
            plVar9 = plVar9 + 3;
          } while (iVar7 < *(int *)((long)pvVar1 + 0xc0));
        }
        rglString::~rglString((rglString *)((long)pvVar1 + 0x110));
        plVar9 = (long *)((long)pvVar1 + 0xc0);
        while ((long *)((long)pvVar1 + 0x48) != plVar9) {
          plVar10 = plVar9 + -3;
          lVar4 = plVar9[-2];
          pvVar6 = (void *)*plVar10;
          if (lVar4 - (long)pvVar6 >> 3 != 0) {
            uVar8 = 0;
            do {
              plVar2 = *(long **)((long)pvVar6 + uVar8 * 8);
              if (plVar2 != (long *)0x0) {
                (**(code **)(*plVar2 + 8))();
                *(undefined8 *)(*plVar10 + uVar8 * 8) = 0;
                pvVar6 = (void *)*plVar10;
                lVar4 = plVar9[-2];
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < (ulong)(lVar4 - (long)pvVar6 >> 3));
          }
          plVar9 = plVar10;
          if (pvVar6 != (void *)0x0) {
            ::operator_delete(pvVar6);
          }
        }
        ::operator_delete(pvVar1);
        lVar4 = *(long *)(this + 0x108);
        lVar5 = *(long *)(this + 0x110);
      }
      local_48 = local_48 + 1;
      uVar8 = lVar5 - lVar4 >> 3;
    } while (local_48 < uVar8);
    if (uVar8 != 0) {
      *(long *)(this + 0x110) = lVar4;
    }
  }
  return;
}


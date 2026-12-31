// Flora_kind::~Flora_kind()  Linux 0xee1770

/* Flora_kind::~Flora_kind() */

void __thiscall Flora_kind::~Flora_kind(Flora_kind *this)

{
  rglString *prVar1;
  void *pvVar2;
  long *plVar3;
  rglString *prVar4;
  long lVar5;
  void *pvVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  ulong uVar10;
  rglString *local_48;
  
  prVar1 = *(rglString **)(this + 0xb0);
  if (prVar1 != (rglString *)0x0) {
    local_48 = prVar1 + *(long *)(prVar1 + -8) * 0xd0;
    prVar4 = local_48;
    if (prVar1 != local_48) {
      do {
        local_48 = prVar4 + -0xd0;
        if (*(long **)(prVar4 + -0x28) != (long *)0x0) {
          (**(code **)(**(long **)(prVar4 + -0x28) + 8))();
          *(undefined8 *)(prVar4 + -0x28) = 0;
        }
        pvVar2 = *(void **)(prVar4 + -0x38);
        *(undefined8 *)(prVar4 + -0x30) = 0;
        if (pvVar2 != (void *)0x0) {
          if (0 < *(int *)((long)pvVar2 + 0xc0)) {
            plVar8 = (long *)((long)pvVar2 + 0x50);
            iVar7 = 0;
            do {
              lVar5 = plVar8[-1];
              if (*plVar8 - lVar5 >> 3 != 0) {
                uVar10 = 0;
                do {
                  plVar9 = *(long **)(lVar5 + uVar10 * 8);
                  if ((plVar9 != (long *)0x0) && ((char)plVar9[0x79] == '\0')) {
                    (**(code **)(*plVar9 + 8))();
                    lVar5 = plVar8[-1];
                  }
                  *(undefined8 *)(lVar5 + uVar10 * 8) = 0;
                  lVar5 = plVar8[-1];
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (ulong)(*plVar8 - lVar5 >> 3));
              }
              *plVar8 = lVar5;
              iVar7 = iVar7 + 1;
              plVar8 = plVar8 + 3;
            } while (iVar7 < *(int *)((long)pvVar2 + 0xc0));
          }
          plVar8 = (long *)((long)pvVar2 + 0xc0);
          rglString::~rglString((rglString *)((long)pvVar2 + 0x110));
          while (plVar9 = plVar8, (long *)((long)pvVar2 + 0x48) != plVar8) {
            while( true ) {
              plVar8 = plVar9 + -3;
              lVar5 = plVar9[-2];
              pvVar6 = (void *)*plVar8;
              if (lVar5 - (long)pvVar6 >> 3 != 0) {
                uVar10 = 0;
                do {
                  plVar3 = *(long **)((long)pvVar6 + uVar10 * 8);
                  if (plVar3 != (long *)0x0) {
                    (**(code **)(*plVar3 + 8))();
                    *(undefined8 *)(*plVar8 + uVar10 * 8) = 0;
                    pvVar6 = (void *)*plVar8;
                    lVar5 = plVar9[-2];
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (ulong)(lVar5 - (long)pvVar6 >> 3));
              }
              if (pvVar6 == (void *)0x0) break;
              ::operator_delete(pvVar6);
              plVar9 = plVar8;
              if ((long *)((long)pvVar2 + 0x48) == plVar8) goto LAB_00ee1906;
            }
          }
LAB_00ee1906:
          ::operator_delete(pvVar2);
          *(undefined8 *)(prVar4 + -0x38) = 0;
        }
        rglString::~rglString(local_48);
        prVar4 = local_48;
      } while (*(rglString **)(this + 0xb0) != local_48);
    }
    operator_delete__(local_48 + -8);
  }
  rglString::~rglString((rglString *)this);
  return;
}


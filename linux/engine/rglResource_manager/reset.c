// rglResource_manager::reset()  Linux 0xe376f0

/* rglResource_manager::reset() */

void __thiscall rglResource_manager::reset(rglResource_manager *this)

{
  rglResource_manager *prVar1;
  long *plVar2;
  rglResource_manager *prVar3;
  rglString *prVar4;
  rglString *prVar5;
  rglResource_manager *prVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  void *pvVar11;
  int iVar12;
  ulong uVar13;
  rglString *this_00;
  undefined8 *puVar14;
  void *pvVar15;
  ulong uVar16;
  long *plVar17;
  byte bVar18;
  long *local_40;
  
  bVar18 = 0;
  if (*(long **)(this + 0x5e0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x5e0) + 8))();
    *(undefined8 *)(this + 0x5e0) = 0;
  }
  if (*(long **)(this + 0x5e8) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x5e8) + 8))();
    *(undefined8 *)(this + 0x5e8) = 0;
  }
  local_40 = *(long **)(this + 0x28);
  *(undefined4 *)(this + 0x744) = 0;
  if (local_40 < *(long **)(this + 0x30)) {
    do {
      pvVar15 = (void *)*local_40;
      if (*(int *)((long)pvVar15 + 0xc0) < 1) {
LAB_00e37897:
        plVar7 = (long *)((long)pvVar15 + 0xc0);
        rglString::~rglString((rglString *)((long)pvVar15 + 0x110));
        while (plVar17 = plVar7, (long *)((long)pvVar15 + 0x48) != plVar7) {
          while( true ) {
            plVar7 = plVar17 + -3;
            lVar8 = plVar17[-2];
            pvVar11 = (void *)*plVar7;
            if (lVar8 - (long)pvVar11 >> 3 != 0) {
              uVar16 = 0;
              do {
                plVar2 = *(long **)((long)pvVar11 + uVar16 * 8);
                if (plVar2 != (long *)0x0) {
                  (**(code **)(*plVar2 + 8))();
                  *(undefined8 *)(*plVar7 + uVar16 * 8) = 0;
                  pvVar11 = (void *)*plVar7;
                  lVar8 = plVar17[-2];
                }
                uVar16 = uVar16 + 1;
              } while (uVar16 < (ulong)(lVar8 - (long)pvVar11 >> 3));
            }
            if (pvVar11 == (void *)0x0) break;
            ::operator_delete(pvVar11);
            plVar17 = plVar7;
            if ((long *)((long)pvVar15 + 0x48) == plVar7) goto LAB_00e3791e;
          }
        }
LAB_00e3791e:
        ::operator_delete(pvVar15);
      }
      else {
        plVar7 = (long *)((long)pvVar15 + 0x50);
        iVar12 = 0;
        do {
          lVar8 = plVar7[-1];
          if (*plVar7 - lVar8 >> 3 != 0) {
            uVar16 = 0;
            do {
              plVar17 = *(long **)(lVar8 + uVar16 * 8);
              if ((plVar17 != (long *)0x0) && ((char)plVar17[0x79] == '\0')) {
                (**(code **)(*plVar17 + 8))();
                lVar8 = plVar7[-1];
              }
              *(undefined8 *)(lVar8 + uVar16 * 8) = 0;
              lVar8 = plVar7[-1];
              uVar16 = uVar16 + 1;
            } while (uVar16 < (ulong)(*plVar7 - lVar8 >> 3));
          }
          *plVar7 = lVar8;
          iVar12 = iVar12 + 1;
          plVar7 = plVar7 + 3;
        } while (iVar12 < *(int *)((long)pvVar15 + 0xc0));
        pvVar15 = (void *)*local_40;
        if (pvVar15 != (void *)0x0) {
          if (0 < *(int *)((long)pvVar15 + 0xc0)) {
            plVar7 = (long *)((long)pvVar15 + 0x50);
            iVar12 = 0;
            do {
              lVar8 = plVar7[-1];
              if (*plVar7 - lVar8 >> 3 != 0) {
                uVar16 = 0;
                do {
                  plVar17 = *(long **)(lVar8 + uVar16 * 8);
                  if ((plVar17 != (long *)0x0) && ((char)plVar17[0x79] == '\0')) {
                    (**(code **)(*plVar17 + 8))();
                    lVar8 = plVar7[-1];
                  }
                  *(undefined8 *)(lVar8 + uVar16 * 8) = 0;
                  lVar8 = plVar7[-1];
                  uVar16 = uVar16 + 1;
                } while (uVar16 < (ulong)(*plVar7 - lVar8 >> 3));
              }
              *plVar7 = lVar8;
              iVar12 = iVar12 + 1;
              plVar7 = plVar7 + 3;
            } while (iVar12 < *(int *)((long)pvVar15 + 0xc0));
          }
          goto LAB_00e37897;
        }
      }
      local_40 = local_40 + 1;
    } while (local_40 < *(long **)(this + 0x30));
  }
  plVar7 = *(long **)(this + 0x40);
  if (plVar7 < *(long **)(this + 0x48)) {
    do {
      lVar8 = *plVar7;
      plVar7 = plVar7 + 1;
      *(undefined8 *)(lVar8 + 0x150) = 0;
    } while (plVar7 < *(long **)(this + 0x48));
  }
  prVar1 = this + 0x550;
  prVar6 = *(rglResource_manager **)(this + 0x550);
  while (prVar6 != prVar1) {
    prVar3 = *(rglResource_manager **)prVar6;
    ::operator_delete(prVar6);
    prVar6 = prVar3;
  }
  *(rglResource_manager **)(this + 0x550) = prVar1;
  *(rglResource_manager **)(this + 0x558) = prVar1;
  *(undefined8 *)(this + 0x560) = 0;
  uVar13 = 0;
  this[0x470] = (rglResource_manager)0x1;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(this + 0x28);
  *(undefined8 *)(this + 0x468) = 0;
  *(undefined8 *)(this + 0x48) = *(undefined8 *)(this + 0x40);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(this + 0x58);
  puVar14 = (undefined8 *)((ulong)(this + 0x78) & 0xfffffffffffffff8);
  for (uVar16 = (ulong)(((int)this - (int)(undefined8 *)((ulong)(this + 0x78) & 0xfffffffffffffff8))
                        + 0x470U >> 3); uVar16 != 0; uVar16 = uVar16 - 1) {
    *puVar14 = 0;
    puVar14 = puVar14 + (ulong)bVar18 * -2 + 1;
  }
  *(undefined8 *)(this + 0x480) = *(undefined8 *)(this + 0x478);
  *(undefined8 *)(this + 0x498) = *(undefined8 *)(this + 0x490);
  *(undefined8 *)(this + 0x4b0) = *(undefined8 *)(this + 0x4a8);
  *(undefined8 *)(this + 0x4c8) = *(undefined8 *)(this + 0x4c0);
  *(undefined8 *)(this + 0x4e0) = *(undefined8 *)(this + 0x4d8);
  *(undefined8 *)(this + 0x4f8) = *(undefined8 *)(this + 0x4f0);
  *(undefined8 *)(this + 0x510) = *(undefined8 *)(this + 0x508);
  *(undefined8 *)(this + 0x528) = *(undefined8 *)(this + 0x520);
  *(undefined8 *)(this + 0x540) = *(undefined8 *)(this + 0x538);
  *(undefined8 *)(this + 0x570) = *(undefined8 *)(this + 0x568);
  lVar9 = *(long *)(this + 0x780);
  lVar8 = *(long *)(this + 0x778);
  if (lVar9 - lVar8 >> 3 != 0) {
    do {
      lVar10 = *(long *)(lVar8 + uVar13 * 8);
      pvVar15 = *(void **)(lVar10 + 0xa0);
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
        *(undefined8 *)(lVar10 + 0xa0) = 0;
        lVar8 = *(long *)(this + 0x778);
        lVar9 = *(long *)(this + 0x780);
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(lVar9 - lVar8 >> 3));
  }
  lVar10 = *(long *)(this + 0x798);
  lVar9 = *(long *)(this + 0x790);
  *(long *)(this + 0x780) = lVar8;
  if (lVar10 - lVar9 >> 3 != 0) {
    uVar16 = 0;
    do {
      lVar8 = *(long *)(lVar9 + uVar16 * 8);
      pvVar15 = *(void **)(lVar8 + 0xa0);
      if (pvVar15 != (void *)0x0) {
        operator_delete__(pvVar15);
        *(undefined8 *)(lVar8 + 0xa0) = 0;
        lVar9 = *(long *)(this + 0x790);
        lVar10 = *(long *)(this + 0x798);
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 < (ulong)(lVar10 - lVar9 >> 3));
  }
  prVar4 = *(rglString **)(this + 0x10);
  prVar5 = *(rglString **)(this + 0x18);
  *(long *)(this + 0x798) = lVar9;
  for (this_00 = prVar4; this_00 != prVar5; this_00 = this_00 + 0x98) {
    rglString::~rglString(this_00);
  }
  *(rglString **)(this + 0x18) = prVar4;
  *(undefined8 *)(this + 0x580) = 0;
  *(undefined8 *)(this + 0x588) = 0;
  *(undefined8 *)(this + 0x590) = 0;
  *(undefined8 *)(this + 0x598) = 0;
  *(undefined8 *)(this + 0x5a0) = 0;
  *(undefined8 *)(this + 0x5a8) = 0;
  *(undefined8 *)(this + 0x5b0) = 0;
  *(undefined8 *)(this + 0x5b8) = 0;
  *(undefined8 *)(this + 0x5c0) = 0;
  *(undefined8 *)(this + 0x5c8) = 0;
  *(undefined8 *)(this + 0x5d0) = 0;
  *(undefined8 *)(this + 0x5d8) = 0;
  *(undefined8 *)(this + 0x5e0) = 0;
  *(undefined8 *)(this + 0x5e8) = 0;
  *(undefined8 *)(this + 0x5f0) = 0;
  *(undefined8 *)(this + 0x5f8) = 0;
  *(undefined8 *)(this + 0x600) = 0;
  *(undefined4 *)this = 1;
  *(undefined4 *)(this + 4) = 1;
  *(undefined4 *)(this + 8) = 1;
  return;
}


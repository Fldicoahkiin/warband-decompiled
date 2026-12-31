// Multiplayer_data::~Multiplayer_data()  Linux 0xed3150

/* Multiplayer_data::~Multiplayer_data() */

void __thiscall Multiplayer_data::~Multiplayer_data(Multiplayer_data *this)

{
  void *pvVar1;
  rglString *prVar2;
  void *pvVar3;
  undefined8 *puVar4;
  Multiplayer_data *pMVar5;
  rglString *prVar6;
  rglString *prVar7;
  rglString *prVar8;
  rglString *prVar9;
  Multiplayer_data *pMVar10;
  Multiplayer_data *pMVar12;
  Multiplayer_data *pMVar11;
  Multiplayer_data *pMVar13;
  
  rglString::~rglString((rglString *)(this + 0xfdb6c0));
  if (*(void **)(this + 0xfdb688) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfdb688));
  }
  if (*(void **)(this + 0xfdb670) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfdb670));
  }
  if (*(void **)(this + 0xfdb658) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfdb658));
  }
  if (*(void **)(this + 0xfdb640) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0xfdb640));
  }
  prVar9 = (rglString *)(this + 0xfdb360);
  rglString::~rglString((rglString *)(this + 0xfdb528));
  rglString::~rglString((rglString *)(this + 0xfdb490));
  prVar2 = (rglString *)(this + 0xfdb330);
  rglString::~rglString((rglString *)(this + 0xfdb3f8));
  rglString::~rglString(prVar9);
  while (prVar9 != prVar2) {
    prVar9 = prVar9 + -0x18;
    if (*(void **)prVar9 != (void *)0x0) {
      ::operator_delete(*(void **)prVar9);
    }
  }
  while (prVar2 != (rglString *)(this + 0xfdb300)) {
    prVar2 = prVar2 + -0x18;
    if (*(void **)prVar2 != (void *)0x0) {
      ::operator_delete(*(void **)prVar2);
    }
  }
  if (this + 0x158 != this + 0xfdb2a8) {
    pMVar13 = this + 0xfd27e8;
    pMVar12 = this + 0xfdb2a8;
    do {
      pMVar11 = pMVar12 + -0x103c8;
      if (*(void **)(pMVar12 + -0xf10) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xf10));
      }
      pvVar3 = *(void **)(pMVar12 + -0xf28);
      pvVar1 = *(void **)(pMVar12 + -0xf20);
      if (pvVar1 != pvVar3) {
        do {
          if (*(void **)((long)pvVar3 + 0x5e8) != (void *)0x0) {
            ::operator_delete(*(void **)((long)pvVar3 + 0x5e8));
          }
          pvVar3 = (void *)((long)pvVar3 + 0x608);
        } while (pvVar1 != pvVar3);
        pvVar3 = *(void **)(pMVar12 + -0xf28);
      }
      if (pvVar3 != (void *)0x0) {
        ::operator_delete(pvVar3);
      }
      if (*(void **)(pMVar12 + -0xf40) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xf40));
      }
      if (*(void **)(pMVar12 + -0xf58) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xf58));
      }
      puVar4 = *(undefined8 **)(pMVar12 + -0xf70);
      if (puVar4 < *(undefined8 **)(pMVar12 + -0xf68)) {
        do {
          if ((void *)*puVar4 != (void *)0x0) {
            ::operator_delete((void *)*puVar4);
          }
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        } while (puVar4 < *(undefined8 **)(pMVar12 + -0xf68));
      }
      puVar4 = *(undefined8 **)(pMVar12 + -0xf88);
      if (puVar4 < *(undefined8 **)(pMVar12 + -0xf80)) {
        do {
          if ((void *)*puVar4 != (void *)0x0) {
            ::operator_delete((void *)*puVar4);
          }
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        } while (puVar4 < *(undefined8 **)(pMVar12 + -0xf80));
      }
      if (*(void **)(pMVar12 + -0xf70) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xf70));
      }
      if (*(void **)(pMVar12 + -0xf88) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xf88));
      }
      if (*(void **)(pMVar12 + -0xfa8) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xfa8));
      }
      if (*(void **)(pMVar12 + -0xfc0) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xfc0));
      }
      if (*(void **)(pMVar12 + -0xfd8) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0xfd8));
      }
      if (*(void **)(pMVar12 + -0x1060) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0x1060));
      }
      pMVar10 = pMVar12 + -0x1068;
      while (pMVar5 = pMVar10, pMVar12 + -0x1098 != pMVar10) {
        while( true ) {
          pMVar10 = pMVar5 + -0x18;
          pvVar3 = *(void **)pMVar10;
          pvVar1 = *(void **)(pMVar5 + -0x10);
          if (pvVar1 != pvVar3) {
            do {
              prVar9 = (rglString *)((long)pvVar3 + 0x10);
              pvVar3 = (void *)((long)pvVar3 + 200);
              rglString::~rglString(prVar9);
            } while (pvVar1 != pvVar3);
            pvVar3 = *(void **)pMVar10;
          }
          if (pvVar3 == (void *)0x0) break;
          ::operator_delete(pvVar3);
          pMVar5 = pMVar10;
          if (pMVar12 + -0x1098 == pMVar10) goto LAB_00ed3448;
        }
      }
LAB_00ed3448:
      if (*(void **)(pMVar12 + -0x10b0) != (void *)0x0) {
        ::operator_delete(*(void **)(pMVar12 + -0x10b0));
      }
      pMVar10 = pMVar12 + -0x1220;
      rglString::~rglString((rglString *)(pMVar12 + -0x1178));
      rglString::~rglString((rglString *)(pMVar12 + -0x1210));
      while (pMVar5 = pMVar10, pMVar13 != pMVar10) {
        while( true ) {
          pMVar10 = pMVar5 + -0x608;
          if (*(void **)(pMVar5 + -0x20) == (void *)0x0) break;
          ::operator_delete(*(void **)(pMVar5 + -0x20));
          pMVar5 = pMVar10;
          if (pMVar13 == pMVar10) goto LAB_00ed349e;
        }
      }
LAB_00ed349e:
      pMVar10 = pMVar12 + -0x8ac8;
      do {
        pMVar5 = pMVar10 + -0x608;
        if (*(void **)(pMVar10 + -0x20) != (void *)0x0) {
          ::operator_delete(*(void **)(pMVar10 + -0x20));
        }
        pMVar10 = pMVar5;
      } while (pMVar5 != pMVar12 + -0x10368);
      pMVar13 = pMVar13 + -0x103c8;
      pMVar12 = pMVar11;
    } while (this + 0x158 != pMVar11);
  }
  rglString::~rglString((rglString *)(this + 0x58));
  prVar9 = *(rglString **)(this + 0x40);
  prVar2 = *(rglString **)(this + 0x38);
  if (prVar9 != *(rglString **)(this + 0x38)) {
    do {
      if (*(void **)(prVar2 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar2 + 0x328));
      }
      rglString::~rglString(prVar2 + 0x278);
      rglString::~rglString(prVar2 + 0x1e0);
      rglString::~rglString(prVar2 + 0x148);
      rglString::~rglString(prVar2 + 0xb0);
      prVar6 = prVar2 + 0x348;
      rglString::~rglString(prVar2);
      prVar2 = prVar6;
    } while (prVar9 != prVar6);
    prVar9 = *(rglString **)(this + 0x38);
  }
  if (prVar9 != (rglString *)0x0) {
    ::operator_delete(prVar9);
  }
  prVar9 = *(rglString **)(this + 0x28);
  prVar2 = *(rglString **)(this + 0x20);
  if (prVar9 != prVar2) {
    do {
      if (*(void **)(prVar2 + 0x328) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar2 + 0x328));
      }
      rglString::~rglString(prVar2 + 0x278);
      rglString::~rglString(prVar2 + 0x1e0);
      rglString::~rglString(prVar2 + 0x148);
      rglString::~rglString(prVar2 + 0xb0);
      prVar6 = prVar2 + 0x348;
      rglString::~rglString(prVar2);
      prVar2 = prVar6;
    } while (prVar9 != prVar6);
    prVar9 = *(rglString **)(this + 0x20);
  }
  if (prVar9 != (rglString *)0x0) {
    ::operator_delete(prVar9);
  }
  prVar9 = *(rglString **)(this + 0x10);
  prVar2 = *(rglString **)(this + 8);
  if (prVar9 != *(rglString **)(this + 8)) {
    do {
      prVar6 = *(rglString **)(prVar2 + 0xe0);
      prVar8 = *(rglString **)(prVar2 + 0xd8);
      if (prVar6 != prVar8) {
        do {
          if (*(void **)(prVar8 + 0x328) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar8 + 0x328));
          }
          rglString::~rglString(prVar8 + 0x278);
          rglString::~rglString(prVar8 + 0x1e0);
          rglString::~rglString(prVar8 + 0x148);
          rglString::~rglString(prVar8 + 0xb0);
          prVar7 = prVar8 + 0x348;
          rglString::~rglString(prVar8);
          prVar8 = prVar7;
        } while (prVar6 != prVar7);
        prVar6 = *(rglString **)(prVar2 + 0xd8);
      }
      if (prVar6 != (rglString *)0x0) {
        ::operator_delete(prVar6);
      }
      prVar6 = *(rglString **)(prVar2 + 200);
      prVar8 = *(rglString **)(prVar2 + 0xc0);
      if (prVar6 != *(rglString **)(prVar2 + 0xc0)) {
        do {
          if (*(void **)(prVar8 + 0x328) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar8 + 0x328));
          }
          rglString::~rglString(prVar8 + 0x278);
          rglString::~rglString(prVar8 + 0x1e0);
          rglString::~rglString(prVar8 + 0x148);
          rglString::~rglString(prVar8 + 0xb0);
          prVar7 = prVar8 + 0x348;
          rglString::~rglString(prVar8);
          prVar8 = prVar7;
        } while (prVar6 != prVar7);
        prVar6 = *(rglString **)(prVar2 + 0xc0);
      }
      if (prVar6 != (rglString *)0x0) {
        ::operator_delete(prVar6);
      }
      prVar6 = prVar2 + 0x118;
      rglString::~rglString(prVar2);
      prVar2 = prVar6;
    } while (prVar9 != prVar6);
    prVar9 = *(rglString **)(this + 8);
  }
  if (prVar9 == (rglString *)0x0) {
    return;
  }
  ::operator_delete(prVar9);
  return;
}


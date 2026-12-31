// Game::~Game()  Linux 0xee66c0

/* Game::~Game() */

void __thiscall Game::~Game(Game *this)

{
  rglString *prVar1;
  rglString *prVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  rglString *prVar6;
  rglString *prVar7;
  long *plVar8;
  long lVar9;
  undefined8 *puVar10;
  rglString *prVar11;
  rglString *prVar12;
  
  if (this[0x194e8] != (Game)0x0) {
    lVar4 = *(long *)(this + 0x141a8);
    this[0x194e8] = (Game)0x0;
    if (lVar4 != 0) {
      lVar9 = *(long *)(lVar4 + -8) * 0x1070 + lVar4;
      lVar3 = lVar9;
      if (lVar4 != lVar9) {
        do {
          lVar9 = lVar3 + -0x1070;
          if (*(void **)(lVar3 + -0x18) != (void *)0x0) {
            ::operator_delete(*(void **)(lVar3 + -0x18));
          }
          prVar2 = (rglString *)(lVar3 + -0x70);
          while ((rglString *)(lVar3 + -0x9f0) != prVar2) {
            prVar2 = prVar2 + -0x98;
            rglString::~rglString(prVar2);
          }
          rglString::~rglString((rglString *)(lVar3 + -0xea0));
          rglString::~rglString((rglString *)(lVar3 + -0xf38));
          rglString::~rglString((rglString *)(lVar3 + -0xfd0));
          rglString::~rglString((rglString *)(lVar3 + -0x1068));
          lVar3 = lVar9;
        } while (*(long *)(this + 0x141a8) != lVar9);
      }
      operator_delete__((void *)(lVar9 + -8));
      *(undefined8 *)(this + 0x141a8) = 0;
    }
    puVar10 = *(undefined8 **)(this + 0x14208);
    if (puVar10 == (undefined8 *)0x0) {
      prVar2 = *(rglString **)(this + 0x141f8);
    }
    else {
      puVar5 = puVar10 + puVar10[-1] * 0x1065;
      if (puVar5 != puVar10) {
        do {
          puVar10 = puVar5 + -0x1065;
          (**(code **)*puVar10)(puVar10);
          puVar5 = puVar10;
        } while (*(undefined8 **)(this + 0x14208) != puVar10);
      }
      operator_delete__(puVar10 + -1);
      prVar2 = *(rglString **)(this + 0x141f8);
      *(undefined8 *)(this + 0x14208) = 0;
    }
    if (prVar2 != (rglString *)0x0) {
      prVar11 = prVar2 + *(long *)(prVar2 + -8) * 0xd48;
      if (prVar11 != prVar2) {
        prVar12 = prVar11 + -0x988;
        do {
          prVar2 = prVar11 + -0xd48;
          if (prVar12 != (rglString *)0x0) {
            prVar6 = prVar11 + -8;
            while (prVar12 != prVar6) {
              prVar6 = prVar6 + -0x98;
              rglString::~rglString(prVar6);
            }
          }
          if (*(void **)(prVar11 + -0x9e0) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar11 + -0x9e0));
          }
          prVar6 = *(rglString **)(prVar11 + -0xa00);
          prVar1 = *(rglString **)(prVar11 + -0x9f8);
          if (prVar1 != prVar6) {
            do {
              prVar7 = prVar6 + 0x98;
              rglString::~rglString(prVar6);
              prVar6 = prVar7;
            } while (prVar1 != prVar7);
            prVar6 = *(rglString **)(prVar11 + -0xa00);
          }
          if (prVar6 != (rglString *)0x0) {
            ::operator_delete(prVar6);
          }
          prVar12 = prVar12 + -0xd48;
          rglString::~rglString(prVar11 + -0xca8);
          rglString::~rglString(prVar2);
          prVar11 = prVar2;
        } while (*(rglString **)(this + 0x141f8) != prVar2);
      }
      operator_delete__(prVar2 + -8);
      *(undefined8 *)(this + 0x141f8) = 0;
    }
    prVar2 = *(rglString **)(this + 0x14218);
    if (prVar2 != (rglString *)0x0) {
      prVar11 = prVar2 + *(long *)(prVar2 + -8) * 0xda0;
      if (prVar11 != prVar2) {
        do {
          prVar2 = prVar11 + -0xda0;
          if (*(void **)(prVar11 + -0x18) != (void *)0x0) {
            ::operator_delete(*(void **)(prVar11 + -0x18));
          }
          prVar12 = prVar11 + -0x40;
          while (prVar11 + -0x9c0 != prVar12) {
            prVar12 = prVar12 + -0x98;
            rglString::~rglString(prVar12);
          }
          rglString::~rglString(prVar11 + -0xaa0);
          rglString::~rglString(prVar11 + -0xb40);
          rglString::~rglString(prVar11 + -0xbd8);
          rglString::~rglString(prVar11 + -0xc70);
          rglString::~rglString(prVar11 + -0xd08);
          rglString::~rglString(prVar2);
          prVar11 = prVar2;
        } while (*(rglString **)(this + 0x14218) != prVar2);
      }
      operator_delete__(prVar2 + -8);
      *(undefined8 *)(this + 0x14218) = 0;
    }
    prVar2 = *(rglString **)(this + 0x14228);
    if (prVar2 != (rglString *)0x0) {
      prVar11 = prVar2 + *(long *)(prVar2 + -8) * 0xb90;
      if (prVar11 != prVar2) {
        prVar12 = prVar11 + -0x988;
        do {
          prVar2 = prVar11 + -0xb90;
          if (prVar12 != (rglString *)0x0) {
            prVar6 = prVar11 + -8;
            while (prVar12 != prVar6) {
              prVar6 = prVar6 + -0x98;
              rglString::~rglString(prVar6);
            }
          }
          prVar12 = prVar12 + -0xb90;
          rglString::~rglString(prVar11 + -0xa60);
          rglString::~rglString(prVar11 + -0xaf8);
          rglString::~rglString(prVar2);
          prVar11 = prVar2;
        } while (*(rglString **)(this + 0x14228) != prVar2);
      }
      operator_delete__(prVar2 + -8);
      *(undefined8 *)(this + 0x14228) = 0;
    }
  }
  prVar2 = (rglString *)(this + 0x19ba8);
  while ((rglString *)(this + 0x198b0) != prVar2) {
    prVar2 = prVar2 + -0x98;
    rglString::~rglString(prVar2);
  }
  rglString::~rglString((rglString *)(this + 0x197f8));
  if (*(void **)(this + 0x19790) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x19790));
  }
  prVar2 = (rglString *)(this + 91000);
  rglString::~rglString((rglString *)(this + 0x19598));
  rglString::~rglString((rglString *)(this + 0x194f8));
  while (prVar2 != (rglString *)(this + 0x145c8)) {
    prVar2 = prVar2 + -0x98;
    rglString::~rglString(prVar2);
  }
  rglString::~rglString((rglString *)(this + 0x144c0));
  rglString::~rglString((rglString *)(this + 0x143a8));
  rglString::~rglString((rglString *)(this + 0x14310));
  rglString::~rglString((rglString *)(this + 0x14250));
  if (*(void **)(this + 0x14238) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x14238));
  }
  lVar4 = *(long *)(this + 0x14198);
  if (lVar4 != 0) {
    lVar3 = *(long *)(lVar4 + -8) * 0xc0 + lVar4;
    if (lVar3 != lVar4) {
      do {
        lVar4 = lVar3 + -0xc0;
        if (*(void **)(lVar3 + -0xb8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0xb8));
        }
        rglString::~rglString((rglString *)(lVar3 + -0xa8));
        lVar3 = lVar4;
      } while (*(long *)(this + 0x14198) != lVar4);
    }
    operator_delete__((void *)(lVar4 + -8));
  }
  lVar4 = *(long *)(this + 0x14180);
  if (lVar4 != 0) {
    lVar9 = *(long *)(lVar4 + -8) * 400 + lVar4;
    lVar3 = lVar9;
    if (lVar4 != lVar9) {
      do {
        lVar9 = lVar3 + -400;
        if (*(void **)(lVar3 + -0xd8) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0xd8));
        }
        rglString::~rglString((rglString *)(lVar3 + -200));
        if (*(void **)(lVar3 + -0x180) != (void *)0x0) {
          operator_delete__(*(void **)(lVar3 + -0x180));
        }
        rglString::~rglString((rglString *)(lVar3 + -0x170));
        lVar3 = lVar9;
      } while (*(long *)(this + 0x14180) != lVar9);
    }
    operator_delete__((void *)(lVar9 + -8));
  }
  plVar8 = *(long **)(this + 0x14148);
  if (plVar8 < *(long **)(this + 0x14150)) {
    do {
      puVar10 = (undefined8 *)*plVar8;
      if (puVar10 != (undefined8 *)0x0) {
        puVar5 = puVar10 + puVar10[-1] * 0xbc2;
        while (puVar10 != puVar5) {
          puVar5 = puVar5 + -0xbc2;
          (**(code **)*puVar5)(puVar5);
        }
        operator_delete__(puVar10 + -1);
      }
      *plVar8 = 0;
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(long **)(this + 0x14150));
    plVar8 = *(long **)(this + 0x14148);
  }
  if (plVar8 != (long *)0x0) {
    ::operator_delete(plVar8);
  }
  if (*(void **)(this + 0x14130) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x14130));
  }
  plVar8 = *(long **)(this + 0x850);
  if (plVar8 < *(long **)(this + 0x858)) {
    do {
      puVar10 = (undefined8 *)*plVar8;
      if (puVar10 != (undefined8 *)0x0) {
        puVar5 = puVar10 + puVar10[-1] * 0x26;
        while (puVar10 != puVar5) {
          puVar5 = puVar5 + -0x26;
          (**(code **)*puVar5)(puVar5);
        }
        operator_delete__(puVar10 + -1);
      }
      *plVar8 = 0;
      plVar8 = plVar8 + 1;
    } while (plVar8 < *(long **)(this + 0x858));
    plVar8 = *(long **)(this + 0x850);
  }
  *(undefined4 *)(this + 0x830) = 0;
  *(undefined4 *)(this + 0x834) = 0;
  *(undefined4 *)(this + 0x86c) = 0;
  *(undefined4 *)(this + 0x868) = 0;
  if (plVar8 != (long *)0x0) {
    ::operator_delete(plVar8);
  }
  if (*(void **)(this + 0x838) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x838));
  }
  if (*(void **)(this + 0x818) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x818));
  }
  prVar2 = (rglString *)(this + 0x738);
  rglString::~rglString((rglString *)(this + 0x780));
  while (prVar2 != (rglString *)(this + 0x1e0)) {
    prVar2 = prVar2 + -0x98;
    rglString::~rglString(prVar2);
  }
  if (*(void **)(this + 0x150) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x150));
  }
  rglString::~rglString((rglString *)(this + 0xa8));
  rglString::~rglString((rglString *)(this + 8));
  return;
}


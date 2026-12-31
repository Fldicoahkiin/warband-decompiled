// Face_instance::~Face_instance()  Linux 0xee5aa0

/* Face_instance::~Face_instance() */

void __thiscall Face_instance::~Face_instance(Face_instance *this)

{
  long lVar1;
  long lVar2;
  rglString *prVar3;
  rglString *prVar4;
  rglString *prVar5;
  ulong uVar6;
  long lVar7;
  long local_50;
  ulong local_48;
  
  prVar4 = *(rglString **)(this + 0x170);
  if (prVar4 != (rglString *)0x0) {
    prVar3 = prVar4 + *(long *)(prVar4 + -8) * 0x148;
    prVar5 = prVar3;
    if (prVar4 != prVar3) {
      do {
        prVar3 = prVar5 + -0x148;
        if (*(void **)(prVar5 + -8) != (void *)0x0) {
          operator_delete__(*(void **)(prVar5 + -8));
        }
        rglString::~rglString(prVar5 + -0xb0);
        rglString::~rglString(prVar3);
        prVar5 = prVar3;
      } while (*(rglString **)(this + 0x170) != prVar3);
    }
    operator_delete__(prVar3 + -8);
  }
  prVar4 = *(rglString **)(this + 0x178);
  if (prVar4 != (rglString *)0x0) {
    prVar3 = prVar4 + *(long *)(prVar4 + -8) * 0xb0;
    if (prVar3 != prVar4) {
      do {
        prVar4 = prVar3 + -0xb0;
        rglString::~rglString(prVar4);
        prVar3 = prVar4;
      } while (*(rglString **)(this + 0x178) != prVar4);
    }
    operator_delete__(prVar4 + -8);
  }
  local_50 = 0;
  local_48 = 1;
  lVar7 = *(long *)(this + 0x180);
  if ((*(long *)(this + 0x188) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3 != 0) {
    while( true ) {
      lVar7 = lVar7 + local_50;
      lVar1 = *(long *)(lVar7 + 0xa0);
      lVar2 = *(long *)(lVar7 + 0x98);
      if (lVar1 - lVar2 >> 3 != 0) {
        uVar6 = 0;
        do {
          prVar4 = *(rglString **)(lVar2 + uVar6 * 8);
          if (prVar4 != (rglString *)0x0) {
            prVar3 = prVar4 + 0xb0;
            do {
              if (*(void **)prVar3 != (void *)0x0) {
                operator_delete__(*(void **)prVar3);
              }
              prVar3 = prVar3 + 8;
            } while (prVar4 + 0xd8 != prVar3);
            rglString::~rglString(prVar4);
            ::operator_delete(prVar4);
            *(undefined8 *)(*(long *)(lVar7 + 0x98) + uVar6 * 8) = 0;
            lVar2 = *(long *)(lVar7 + 0x98);
            lVar1 = *(long *)(lVar7 + 0xa0);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(lVar1 - lVar2 >> 3));
      }
      *(long *)(lVar7 + 0xa0) = lVar2;
      local_50 = local_50 + 0xb0;
      lVar7 = *(long *)(this + 0x180);
      if ((ulong)((*(long *)(this + 0x188) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3) <= local_48) break;
      local_48 = local_48 + 1;
    }
  }
  local_50 = 0;
  local_48 = 1;
  lVar7 = *(long *)(this + 0x198);
  if ((*(long *)(this + 0x1a0) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3 != 0) {
    while( true ) {
      lVar7 = lVar7 + local_50;
      lVar1 = *(long *)(lVar7 + 0xa0);
      lVar2 = *(long *)(lVar7 + 0x98);
      if (lVar1 - lVar2 >> 3 != 0) {
        uVar6 = 0;
        do {
          prVar4 = *(rglString **)(lVar2 + uVar6 * 8);
          if (prVar4 != (rglString *)0x0) {
            prVar3 = prVar4 + 0xb0;
            do {
              if (*(void **)prVar3 != (void *)0x0) {
                operator_delete__(*(void **)prVar3);
              }
              prVar3 = prVar3 + 8;
            } while (prVar4 + 0xd8 != prVar3);
            rglString::~rglString(prVar4);
            ::operator_delete(prVar4);
            *(undefined8 *)(*(long *)(lVar7 + 0x98) + uVar6 * 8) = 0;
            lVar2 = *(long *)(lVar7 + 0x98);
            lVar1 = *(long *)(lVar7 + 0xa0);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(lVar1 - lVar2 >> 3));
      }
      *(long *)(lVar7 + 0xa0) = lVar2;
      local_50 = local_50 + 0xb0;
      lVar7 = *(long *)(this + 0x198);
      if ((ulong)((*(long *)(this + 0x1a0) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3) <= local_48) break;
      local_48 = local_48 + 1;
    }
  }
  local_50 = 0;
  local_48 = 1;
  lVar7 = *(long *)(this + 0x1b0);
  if ((*(long *)(this + 0x1b8) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3 != 0) {
    while( true ) {
      lVar7 = lVar7 + local_50;
      lVar1 = *(long *)(lVar7 + 0xa0);
      lVar2 = *(long *)(lVar7 + 0x98);
      if (lVar1 - lVar2 >> 3 != 0) {
        uVar6 = 0;
        do {
          prVar4 = *(rglString **)(lVar2 + uVar6 * 8);
          if (prVar4 != (rglString *)0x0) {
            prVar3 = prVar4 + 0xb0;
            do {
              if (*(void **)prVar3 != (void *)0x0) {
                operator_delete__(*(void **)prVar3);
              }
              prVar3 = prVar3 + 8;
            } while (prVar4 + 0xd8 != prVar3);
            rglString::~rglString(prVar4);
            ::operator_delete(prVar4);
            *(undefined8 *)(*(long *)(lVar7 + 0x98) + uVar6 * 8) = 0;
            lVar2 = *(long *)(lVar7 + 0x98);
            lVar1 = *(long *)(lVar7 + 0xa0);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < (ulong)(lVar1 - lVar2 >> 3));
      }
      *(long *)(lVar7 + 0xa0) = lVar2;
      local_50 = local_50 + 0xb0;
      lVar7 = *(long *)(this + 0x1b0);
      if ((ulong)((*(long *)(this + 0x1b8) - lVar7 >> 4) * 0x2e8ba2e8ba2e8ba3) <= local_48) break;
      local_48 = local_48 + 1;
    }
  }
  prVar4 = *(rglString **)(this + 0x430);
  prVar3 = *(rglString **)(this + 0x428);
  if (prVar4 != *(rglString **)(this + 0x428)) {
    do {
      if (*(void **)(prVar3 + 0xb0) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar3 + 0xb0));
      }
      prVar5 = prVar3 + 0x150;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x428);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  prVar4 = *(rglString **)(this + 0x418);
  prVar3 = *(rglString **)(this + 0x410);
  if (prVar4 != *(rglString **)(this + 0x410)) {
    do {
      prVar5 = prVar3 + 0x98;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x410);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  prVar4 = *(rglString **)(this + 0x400);
  prVar3 = *(rglString **)(this + 0x3f8);
  if (prVar4 != prVar3) {
    do {
      prVar5 = prVar3 + 0x98;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x3f8);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  if (*(void **)(this + 0x1c8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x1c8));
  }
  prVar4 = *(rglString **)(this + 0x1b8);
  prVar3 = *(rglString **)(this + 0x1b0);
  if (prVar4 != prVar3) {
    do {
      if (*(void **)(prVar3 + 0x98) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar3 + 0x98));
      }
      prVar5 = prVar3 + 0xb0;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x1b0);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  prVar4 = *(rglString **)(this + 0x1a0);
  prVar3 = *(rglString **)(this + 0x198);
  if (prVar4 != *(rglString **)(this + 0x198)) {
    do {
      if (*(void **)(prVar3 + 0x98) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar3 + 0x98));
      }
      prVar5 = prVar3 + 0xb0;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x198);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  prVar4 = *(rglString **)(this + 0x188);
  prVar3 = *(rglString **)(this + 0x180);
  if (prVar4 != *(rglString **)(this + 0x180)) {
    do {
      if (*(void **)(prVar3 + 0x98) != (void *)0x0) {
        ::operator_delete(*(void **)(prVar3 + 0x98));
      }
      prVar5 = prVar3 + 0xb0;
      rglString::~rglString(prVar3);
      prVar3 = prVar5;
    } while (prVar4 != prVar5);
    prVar4 = *(rglString **)(this + 0x180);
  }
  if (prVar4 != (rglString *)0x0) {
    ::operator_delete(prVar4);
  }
  rglString::~rglString((rglString *)(this + 200));
  rglString::~rglString((rglString *)this);
  return;
}


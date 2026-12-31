// Language_Manager::~Language_Manager()  Linux 0xed2320

/* Language_Manager::~Language_Manager() */

void __thiscall Language_Manager::~Language_Manager(Language_Manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *prVar3;
  rglString *prVar4;
  rglString *prVar5;
  
  prVar3 = (rglString *)(this + 0x3ec58);
  rglString::~rglString((rglString *)(this + 0x3ecf0));
  rglString::~rglString(prVar3);
  prVar5 = (rglString *)(this + 0x29d90);
  if (prVar5 != (rglString *)0x0) {
    do {
      prVar2 = prVar3 + -0x18;
      prVar4 = *(rglString **)prVar2;
      prVar3 = *(rglString **)(prVar3 + -0x10);
      if (prVar3 != prVar4) {
        do {
          prVar1 = prVar4 + 0x98;
          rglString::~rglString(prVar4);
          prVar4 = prVar1;
        } while (prVar3 != prVar1);
        prVar4 = *(rglString **)prVar2;
      }
      if (prVar4 != (rglString *)0x0) {
        ::operator_delete(prVar4);
      }
      prVar3 = prVar2;
    } while (prVar5 != prVar2);
  }
  prVar3 = (rglString *)(this + 0x14ec8);
  if (prVar3 != (rglString *)0x0) {
    do {
      prVar2 = prVar5 + -0x18;
      prVar4 = *(rglString **)prVar2;
      prVar5 = *(rglString **)(prVar5 + -0x10);
      if (prVar5 != prVar4) {
        do {
          prVar1 = prVar4 + 0x98;
          rglString::~rglString(prVar4);
          prVar4 = prVar1;
        } while (prVar5 != prVar1);
        prVar4 = *(rglString **)prVar2;
      }
      if (prVar4 != (rglString *)0x0) {
        ::operator_delete(prVar4);
      }
      prVar5 = prVar2;
    } while (prVar3 != prVar2);
  }
  if (this != (Language_Manager *)0x0) {
    do {
      prVar4 = prVar3 + -0x18;
      prVar5 = *(rglString **)prVar4;
      prVar3 = *(rglString **)(prVar3 + -0x10);
      if (prVar3 != prVar5) {
        do {
          prVar2 = prVar5 + 0x98;
          rglString::~rglString(prVar5);
          prVar5 = prVar2;
        } while (prVar3 != prVar2);
        prVar5 = *(rglString **)prVar4;
      }
      if (prVar5 != (rglString *)0x0) {
        ::operator_delete(prVar5);
      }
      prVar3 = prVar4;
    } while (this != (Language_Manager *)prVar4);
  }
  return;
}


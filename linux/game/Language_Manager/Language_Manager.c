// Language_Manager::Language_Manager()  Linux 0xf08570

/* Language_Manager::Language_Manager() */

void __thiscall Language_Manager::Language_Manager(Language_Manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *prVar3;
  long lVar4;
  Language_Manager *pLVar5;
  rglString *prVar6;
  rglString *prVar7;
  
  pLVar5 = this;
  do {
    *(undefined8 *)pLVar5 = 0;
    *(undefined8 *)(pLVar5 + 8) = 0;
    prVar1 = (rglString *)(pLVar5 + 0x18);
    *(undefined8 *)(pLVar5 + 0x10) = 0;
    pLVar5 = (Language_Manager *)prVar1;
  } while ((rglString *)(this + 0x14ec8) != prVar1);
  prVar1 = (rglString *)(this + 0x14ec8);
  do {
    *(undefined8 *)prVar1 = 0;
    *(undefined8 *)(prVar1 + 8) = 0;
    prVar2 = prVar1 + 0x18;
    *(undefined8 *)(prVar1 + 0x10) = 0;
    prVar1 = prVar2;
  } while ((rglString *)(this + 0x29d90) != prVar2);
  prVar2 = (rglString *)(this + 0x3ec58);
  prVar1 = (rglString *)(this + 0x29d90);
  do {
    *(undefined8 *)prVar1 = 0;
    *(undefined8 *)(prVar1 + 8) = 0;
    prVar3 = prVar1 + 0x18;
    *(undefined8 *)(prVar1 + 0x10) = 0;
    prVar1 = prVar3;
  } while (prVar2 != prVar3);
                    /* try { // try from 00f08637 to 00f0863b has its CatchHandler @ 00f08748 */
  rglString::rglString(prVar2);
                    /* try { // try from 00f08652 to 00f08656 has its CatchHandler @ 00f0874d */
  rglString::rglString((rglString *)(this + 0x3ecf0));
  lVar4 = 0;
  pLVar5 = this;
  do {
    prVar3 = *(rglString **)(this + lVar4 + 0x14ed0);
    prVar1 = *(rglString **)(pLVar5 + 0x14ec8);
    for (prVar6 = prVar1; prVar6 != prVar3; prVar6 = prVar6 + 0x98) {
      rglString::~rglString(prVar6);
    }
    *(rglString **)(this + lVar4 + 0x14ed0) = prVar1;
    prVar1 = *(rglString **)pLVar5;
    prVar3 = *(rglString **)(this + lVar4 + 8);
    if (prVar1 != prVar3) {
      prVar6 = prVar1;
      do {
        prVar7 = prVar6 + 0x98;
        rglString::~rglString(prVar6);
        prVar6 = prVar7;
      } while (prVar3 != prVar7);
    }
    *(rglString **)(this + lVar4 + 8) = prVar1;
    prVar1 = *(rglString **)(pLVar5 + 0x29d90);
    prVar3 = *(rglString **)(this + lVar4 + 0x29d98);
    if (prVar1 != prVar3) {
      prVar6 = prVar1;
      do {
        prVar7 = prVar6 + 0x98;
        rglString::~rglString(prVar6);
        prVar6 = prVar7;
      } while (prVar3 != prVar7);
    }
    *(rglString **)(this + lVar4 + 0x29d98) = prVar1;
    lVar4 = lVar4 + 0x18;
    pLVar5 = pLVar5 + 0x18;
  } while (lVar4 != 0x14ec8);
  this[0x3ed88] = (Language_Manager)0x0;
                    /* try { // try from 00f08734 to 00f08738 has its CatchHandler @ 00f08752 */
  rglString::operator=(prVar2,"STR NOT FOUND");
  return;
}


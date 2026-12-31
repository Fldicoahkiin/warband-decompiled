// Basic_game::~Basic_game()  Linux 0xed3750

/* Basic_game::~Basic_game() */

void __thiscall Basic_game::~Basic_game(Basic_game *this)

{
  Basic_game *pBVar1;
  Basic_game *pBVar2;
  rglString *this_00;
  rglString *prVar3;
  Basic_game *pBVar4;
  rglString *prVar5;
  
  prVar5 = *(rglString **)(this + 0x82b0);
  this_00 = *(rglString **)(this + 0x82a8);
  if (prVar5 != this_00) {
    do {
      prVar3 = this_00 + 0x98;
      rglString::~rglString(this_00);
      this_00 = prVar3;
    } while (prVar5 != prVar3);
    prVar5 = *(rglString **)(this + 0x82a8);
  }
  if (prVar5 != (rglString *)0x0) {
    ::operator_delete(prVar5);
  }
  pBVar1 = this + 0x7da8;
  rglString::~rglString((rglString *)(this + 0x8138));
  rglString::~rglString((rglString *)(this + 0x80a0));
  rglString::~rglString((rglString *)(this + 0x8008));
  rglString::~rglString((rglString *)(this + 0x7f70));
  rglString::~rglString((rglString *)(this + 0x7eb8));
  pBVar4 = *(Basic_game **)(this + 0x7da8);
  if (pBVar4 != pBVar1) {
    do {
      if (*(void **)(pBVar4 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(pBVar4 + 0x10));
      }
      pBVar4 = *(Basic_game **)pBVar4;
    } while (pBVar1 != pBVar4);
    pBVar4 = *(Basic_game **)(this + 0x7da8);
    while (pBVar1 != pBVar4) {
      pBVar2 = *(Basic_game **)pBVar4;
      ::operator_delete(pBVar4);
      pBVar4 = pBVar2;
    }
  }
  pBVar4 = *(Basic_game **)(this + 0x7d80);
  pBVar1 = this + 0x7d80;
  if (pBVar4 != pBVar1) {
    do {
      if (*(void **)(pBVar4 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(pBVar4 + 0x10));
      }
      pBVar4 = *(Basic_game **)pBVar4;
    } while (pBVar4 != pBVar1);
    pBVar4 = *(Basic_game **)(this + 0x7d80);
    while (pBVar1 != pBVar4) {
      pBVar2 = *(Basic_game **)pBVar4;
      ::operator_delete(pBVar4);
      pBVar4 = pBVar2;
    }
  }
  pBVar4 = *(Basic_game **)(this + 0x7d58);
  pBVar1 = this + 0x7d58;
  if (pBVar1 != pBVar4) {
    do {
      if (*(void **)(pBVar4 + 0x10) != (void *)0x0) {
        operator_delete__(*(void **)(pBVar4 + 0x10));
      }
      pBVar4 = *(Basic_game **)pBVar4;
    } while (pBVar1 != pBVar4);
    pBVar4 = *(Basic_game **)(this + 0x7d58);
    while (pBVar1 != pBVar4) {
      pBVar2 = *(Basic_game **)pBVar4;
      ::operator_delete(pBVar4);
      pBVar4 = pBVar2;
    }
  }
  if (*(void **)(this + 0x7d40) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x7d40));
  }
  if (*(void **)(this + 0x7d28) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x7d28));
  }
  if (*(void **)(this + 0x7d10) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x7d10));
  }
  if (*(void **)(this + 0x7cf8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x7cf8));
  }
  prVar5 = (rglString *)(this + 0x78c0);
  while (prVar5 != (rglString *)(this + 0x2cc0)) {
    prVar5 = prVar5 + -0x98;
    rglString::~rglString(prVar5);
  }
  if (*(void **)(this + 0x8a8) != (void *)0x0) {
    ::operator_delete(*(void **)(this + 0x8a8));
  }
  prVar5 = (rglString *)(this + 0x7b8);
  rglString::~rglString((rglString *)(this + 0x810));
  while (prVar5 != (rglString *)(this + 0x2f8)) {
    prVar5 = prVar5 + -0x98;
    rglString::~rglString(prVar5);
  }
  rglString::~rglString((rglString *)(this + 0x260));
  rglString::~rglString((rglString *)(this + 0x1c8));
  rglString::~rglString((rglString *)(this + 0x130));
  rglString::~rglString((rglString *)(this + 0x98));
  rglString::~rglString((rglString *)this);
  return;
}


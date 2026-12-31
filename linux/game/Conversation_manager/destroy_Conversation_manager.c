// Conversation_manager::~Conversation_manager()  Linux 0xed2440

/* Conversation_manager::~Conversation_manager() */

void __thiscall Conversation_manager::~Conversation_manager(Conversation_manager *this)

{
  rglString *prVar1;
  rglString *prVar2;
  Conversation_manager *pCVar3;
  rglString *this_00;
  Conversation_manager *pCVar4;
  
  prVar1 = *(rglString **)(this + 8);
  if (prVar1 != (rglString *)0x0) {
    this_00 = prVar1 + *(long *)(prVar1 + -8) * 0x328;
    prVar2 = this_00;
    if (prVar1 != this_00) {
      do {
        this_00 = prVar2 + -0x328;
        rglString::~rglString(prVar2 + -0xa0);
        if (*(void **)(prVar2 + -0x148) != (void *)0x0) {
          operator_delete__(*(void **)(prVar2 + -0x148));
        }
        rglString::~rglString(prVar2 + -0x138);
        if (*(void **)(prVar2 + -0x1f0) != (void *)0x0) {
          operator_delete__(*(void **)(prVar2 + -0x1f0));
        }
        rglString::~rglString(prVar2 + -0x1e0);
        rglString::~rglString(prVar2 + -0x290);
        rglString::~rglString(this_00);
        prVar2 = this_00;
      } while (*(rglString **)(this + 8) != this_00);
    }
    operator_delete__(this_00 + -8);
  }
  rglString::~rglString((rglString *)(this + 0x54038));
  for (pCVar4 = this + 0x54030; this + 0x2a030 != pCVar4; pCVar4 = pCVar4 + -0xa8) {
    rglString::~rglString((rglString *)(pCVar4 + -0x98));
  }
  pCVar4 = this + 0x2a030;
  do {
    pCVar3 = pCVar4 + -0xa8;
    rglString::~rglString((rglString *)(pCVar4 + -0x98));
    pCVar4 = pCVar3;
  } while (this + 0x30 != pCVar3);
  return;
}


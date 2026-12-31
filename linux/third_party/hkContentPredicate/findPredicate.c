// hkContentPredicate::findPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>)  Linux 0x137e370

/* hkContentPredicate::findPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>) */

void hkContentPredicate::findPredicate(short param_1)

{
  short *psVar1;
  
  if (m_head != (short *)0x0) {
    psVar1 = m_head;
    if (param_1 == *m_head) {
      return;
    }
    do {
      psVar1 = *(short **)(psVar1 + 0xc);
      if (psVar1 == (short *)0x0) {
        return;
      }
    } while (param_1 != *psVar1);
  }
  return;
}


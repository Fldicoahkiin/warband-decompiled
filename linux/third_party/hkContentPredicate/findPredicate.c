// hkContentPredicate::findPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>)  Linux 0x137e370

/* hkContentPredicate::findPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>) */

short * hkContentPredicate::findPredicate(short param_1)

{
  short *psVar1;
  
  psVar1 = (short *)0x0;
  if (m_head != (short *)0x0) {
    psVar1 = m_head;
    if (param_1 == *m_head) {
      return m_head;
    }
    do {
      psVar1 = *(short **)(psVar1 + 0xc);
      if (psVar1 == (short *)0x0) {
        return (short *)0;
      }
    } while (param_1 != *psVar1);
  }
  return psVar1;
}


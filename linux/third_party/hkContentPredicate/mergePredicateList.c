// hkContentPredicate::mergePredicateList(hkContentPredicate*)  Linux 0x137e3b0

/* hkContentPredicate::mergePredicateList(hkContentPredicate*) */

void hkContentPredicate::mergePredicateList(hkContentPredicate *param_1)

{
  long lVar1;
  hkContentPredicate *phVar2;
  
  do {
    phVar2 = param_1;
    if (param_1 == (hkContentPredicate *)0x0) {
      return;
    }
    while( true ) {
      param_1 = *(hkContentPredicate **)(phVar2 + 0x18);
      lVar1 = findPredicate(*(undefined2 *)phVar2);
      if (lVar1 != 0) break;
      *(undefined8 *)(phVar2 + 0x18) = m_head;
      phVar2 = param_1;
      if (param_1 == (hkContentPredicate *)0x0) {
        return;
      }
    }
  } while( true );
}


// hkContentPredicate::hkContentPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned short>, char const*, bool (*)(hkVariant))  Linux 0x137e350

/* hkContentPredicate::hkContentPredicate(hkEnum<hkContentPredicate::PredicateIdEnum, unsigned
   short>, char const*, bool (*)(hkVariant)) */

void __thiscall
hkContentPredicate::hkContentPredicate
          (hkContentPredicate *this,undefined2 param_2,undefined8 param_3,undefined8 param_4)

{
  hkContentPredicate *phVar1;
  
  *(undefined2 *)this = param_2;
  *(undefined8 *)(this + 8) = param_3;
  *(undefined8 *)(this + 0x10) = param_4;
  phVar1 = this;
  *(hkContentPredicate **)(this + 0x18) = m_head;
  m_head = phVar1;
  return;
}


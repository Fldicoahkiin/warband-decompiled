// TiXmlHandle::ToElement() const  Linux 0xed5370

/* TiXmlHandle::ToElement() const */

undefined8 __thiscall TiXmlHandle::ToElement(TiXmlHandle *this)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  
  plVar1 = *(long **)this;
  if ((plVar1 == (long *)0x0) || (*(code **)(*plVar1 + 0x58) == TiXmlNode::ToElement)) {
    return 0;
  }
  lVar2 = (**(code **)(*plVar1 + 0x58))(plVar1);
  if (lVar2 != 0) {
    if (*(code **)(**(long **)this + 0x58) != TiXmlNode::ToElement) {
                    /* WARNING: Could not recover jumptable at 0x00ed53b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(**(long **)this + 0x58))();
      return uVar3;
    }
  }
  return 0;
}


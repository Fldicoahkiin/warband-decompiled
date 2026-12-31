// TiXmlText::Blank() const  Linux 0x10ecf30

/* TiXmlText::Blank() const */

undefined8 __thiscall TiXmlText::Blank(TiXmlText *this)

{
  byte bVar1;
  ulong *puVar2;
  ulong uVar3;
  int iVar4;
  undefined4 extraout_var;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  
  puVar2 = *(ulong **)(this + 0x38);
  uVar3 = *puVar2;
  if (uVar3 == 0) {
    return 1;
  }
  uVar6 = 0;
  uVar7 = 1;
  do {
    bVar1 = *(byte *)((long)puVar2 + uVar6 + 0x10);
    iVar4 = isspace((uint)bVar1);
    if (iVar4 == 0) {
      uVar5 = CONCAT71((int7)(CONCAT44(extraout_var,iVar4) >> 8),bVar1 == 0xd || bVar1 == 10);
      if (bVar1 != 0xd && bVar1 != 10) {
        return uVar5;
      }
      if (uVar3 <= uVar7) {
        return uVar5;
      }
    }
    else if (uVar3 <= uVar7) {
      return 1;
    }
    uVar6 = uVar7;
    uVar7 = (ulong)((int)uVar7 + 1);
  } while( true );
}


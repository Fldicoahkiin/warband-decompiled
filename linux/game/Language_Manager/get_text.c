// Language_Manager::get_text(rglString const&)  Linux 0xe77450

/* Language_Manager::get_text(rglString const&) */

rglString * __thiscall Language_Manager::get_text(Language_Manager *this,rglString *param_1)

{
  Language_Manager *pLVar1;
  rglString *this_00;
  char cVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    uVar7 = 0;
    do {
      uVar8 = uVar7 + 1;
      pcVar4 = (char *)rglString::operator[](param_1,uVar7);
      uVar5 = ((int)*pcVar4 + uVar5 * 0x3b) % 0xdf3;
      uVar7 = uVar8;
    } while (uVar8 < *(uint *)(param_1 + 0x14));
  }
  pLVar1 = this + (ulong)uVar5 * 0x18;
  lVar6 = *(long *)pLVar1;
  iVar3 = (int)(*(long *)(pLVar1 + 8) - lVar6 >> 3) * 0x286bca1b;
  if (0 < iVar3) {
    lVar9 = 0;
    while( true ) {
      cVar2 = rglString::same_as((rglString *)(lVar6 + lVar9),param_1);
      if (cVar2 != '\0') {
        return (rglString *)(lVar9 + *(long *)(this + (ulong)uVar5 * 0x18 + 0x14ec8));
      }
      lVar9 = lVar9 + 0x98;
      if (lVar9 == ((ulong)(iVar3 - 1) + 1) * 0x98) break;
      lVar6 = *(long *)pLVar1;
    }
  }
  this_00 = (rglString *)(this + 0x3ec58);
  rglString::operator=(this_00,"STR NOT FOUND: ");
  rglString::append(this_00,param_1);
  return this_00;
}


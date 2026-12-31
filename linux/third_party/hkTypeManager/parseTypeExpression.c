// hkTypeManager::parseTypeExpression(char const*)  Linux 0x136a9b0

/* hkTypeManager::parseTypeExpression(char const*) */

undefined8 __thiscall hkTypeManager::parseTypeExpression(hkTypeManager *this,char *param_1)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte *pbVar5;
  Type *pTVar6;
  undefined8 uVar7;
  char *pcVar8;
  byte *pbVar9;
  long in_FS_OFFSET;
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  switch(*param_1) {
  case '!':
    uVar7 = *(undefined8 *)(this + 0x18);
    break;
  default:
    uVar7 = 0;
    break;
  case '*':
    pTVar6 = (Type *)parseTypeExpression(this,param_1 + 1);
    uVar7 = makePointer(this,pTVar6);
    break;
  case 'C':
    pbVar9 = (byte *)(param_1 + 1);
    for (pbVar5 = pbVar9;
        (((bVar2 = *pbVar5, (byte)((bVar2 & 0xdf) + 0xbf) < 0x1a || ((byte)(bVar2 - 0x30) < 10)) ||
         (bVar2 == 0x3a)) || (bVar2 == 0x5f)); pbVar5 = pbVar5 + 1) {
    }
    uVar7 = 0;
    iVar4 = (int)pbVar5 - (int)pbVar9;
    if ((iVar4 - 1U < 0x7f) && (bVar2 == 0x3b)) {
      hkString::strNcpy(local_a8,(char *)pbVar9,iVar4);
      local_a8[iVar4] = '\0';
      uVar7 = addClass(this,local_a8);
    }
    break;
  case '[':
    pTVar6 = (Type *)parseTypeExpression(this,param_1 + 2);
    uVar7 = makeArray(this,pTVar6);
    break;
  case 'b':
    uVar7 = *(undefined8 *)(this + 0x28);
    break;
  case 'i':
    uVar7 = *(undefined8 *)(this + 0x38);
    break;
  case 'r':
    uVar7 = *(undefined8 *)(this + 0x30);
    break;
  case 's':
    uVar7 = *(undefined8 *)(this + 0x40);
    break;
  case 'v':
    uVar7 = *(undefined8 *)(this + 0x20);
    break;
  case '{':
    pcVar1 = param_1 + 1;
    cVar3 = param_1[1];
    pcVar8 = pcVar1;
    while ((byte)(cVar3 - 0x30U) < 10) {
      pcVar8 = pcVar8 + 1;
      cVar3 = *pcVar8;
    }
    uVar7 = 0;
    iVar4 = (int)pcVar8 - (int)pcVar1;
    if ((iVar4 - 1U < 9) && (cVar3 == '}')) {
      hkString::strNcpy(local_a8,pcVar1,iVar4);
      local_a8[iVar4] = '\0';
      iVar4 = hkString::atoi(local_a8,0);
      pTVar6 = (Type *)parseTypeExpression(this,pcVar8 + 1);
      uVar7 = makeTuple(this,pTVar6,iVar4);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar7;
}


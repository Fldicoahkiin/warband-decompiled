// FUN_01180a20  Linux 0x1180a20

void FUN_01180a20(hkVariant *param_1,hkVariant *param_2)

{
  char cVar1;
  char cVar2;
  hkClassMember *phVar3;
  hkClass *phVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  long lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  hkClassMemberAccessor ahStack_a8 [16];
  hkClassMemberAccessor ahStack_98 [16];
  hkClassMemberAccessor ahStack_88 [16];
  hkClassMemberAccessor ahStack_78 [16];
  hkClassMemberAccessor ahStack_68 [16];
  hkClassMemberAccessor ahStack_58 [16];
  hkClassMemberAccessor ahStack_48 [16];
  hkClassMemberAccessor ahStack_38 [24];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_a8,param_2,"qFormat");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_98,param_1,"qFormat");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_88,param_2,"totalBlockSize");
  cVar2 = hkClassMemberAccessor::isOk(ahStack_a8);
  if (cVar2 != '\0') {
    cVar2 = hkClassMemberAccessor::isOk(ahStack_98);
    if (cVar2 != '\0') {
      cVar2 = hkClassMemberAccessor::isOk(ahStack_88);
      if (cVar2 != '\0') {
        phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_98);
        phVar4 = (hkClass *)hkClassMember::getStructClass(phVar3);
        pvVar5 = (void *)hkClassMemberAccessor::asRaw(ahStack_98);
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_78,pvVar5,phVar4,"bitWidth");
        phVar3 = (hkClassMember *)hkClassMemberAccessor::getClassMember(ahStack_a8);
        phVar4 = (hkClass *)hkClassMember::getStructClass(phVar3);
        pvVar5 = (void *)hkClassMemberAccessor::asRaw(ahStack_a8);
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_68,pvVar5,phVar4,"maxBitWidth");
        cVar2 = hkClassMemberAccessor::isOk(ahStack_78);
        if (cVar2 != '\0') {
          cVar2 = hkClassMemberAccessor::isOk(ahStack_68);
          if (cVar2 != '\0') {
            puVar9 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_68,0);
            puVar10 = (undefined1 *)hkClassMemberAccessor::asInt8(ahStack_78,0);
            *puVar9 = *puVar10;
          }
        }
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_58,param_2,"blockSize");
        pvVar5 = (void *)hkClassMemberAccessor::asRaw(ahStack_a8);
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_48,pvVar5,phVar4,"preserved");
        pcVar6 = (char *)hkClassMemberAccessor::asInt8(ahStack_48,0);
        cVar2 = *pcVar6;
        pcVar6 = (char *)hkClassMemberAccessor::asInt8(ahStack_68,0);
        cVar1 = *pcVar6;
        piVar7 = (int *)hkClassMemberAccessor::asInt32(ahStack_58,0);
        iVar11 = *piVar7;
        pcVar6 = (char *)hkClassMemberAccessor::asInt8(ahStack_48,0);
        iVar11 = (int)cVar1 * (iVar11 - *pcVar6);
        iVar12 = iVar11 + 7;
        iVar11 = iVar11 + 0xe;
        if (-1 < iVar12) {
          iVar11 = iVar12;
        }
        pvVar5 = (void *)hkClassMemberAccessor::asRaw(ahStack_a8);
        hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,pvVar5,phVar4,"offset");
        lVar8 = hkClassMemberAccessor::asRaw(ahStack_38);
        iVar12 = *(int *)(lVar8 + 8);
        piVar7 = (int *)hkClassMemberAccessor::asInt32(ahStack_88,0);
        *piVar7 = iVar12 * (cVar2 * 4 + (iVar11 >> 3));
        return;
      }
    }
  }
  return;
}


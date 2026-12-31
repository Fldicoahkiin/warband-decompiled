// hkObjectCopier::writeZero(hkOArchive&, hkClassMember const&, hkLocalArray<char>&)  Linux 0x1360ff0

/* hkObjectCopier::writeZero(hkOArchive&, hkClassMember const&, hkLocalArray<char>&) */

void __thiscall
hkObjectCopier::writeZero
          (hkObjectCopier *this,hkOArchive *param_1,hkClassMember *param_2,hkLocalArray *param_3)

{
  hkClassMember hVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  hkClass *this_00;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  long in_FS_OFFSET;
  hkErrStream ahStack_258 [32];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  hVar1 = param_2[0x18];
  switch(hVar1) {
  default:
    hkErrStream::hkErrStream(ahStack_258,local_238,0x200);
    hkOstream::operator<<((hkOstream *)ahStack_258,"Unknown class member type found!");
    iVar3 = hkErrorFwd::messageError(0x5ef4e5a4,local_238,"Copier/hkObjectCopier.cpp",0xb2);
    if (iVar3 != 0) {
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    iVar3 = 0;
    hkErrStream::~hkErrStream(ahStack_258);
    goto LAB_013610d6;
  case (hkClassMember)0x1:
  case (hkClassMember)0x2:
  case (hkClassMember)0x3:
  case (hkClassMember)0x4:
  case (hkClassMember)0x5:
  case (hkClassMember)0x6:
  case (hkClassMember)0x7:
  case (hkClassMember)0x8:
  case (hkClassMember)0x9:
  case (hkClassMember)0xa:
  case (hkClassMember)0xb:
  case (hkClassMember)0xc:
  case (hkClassMember)0xd:
  case (hkClassMember)0xe:
  case (hkClassMember)0xf:
  case (hkClassMember)0x10:
  case (hkClassMember)0x11:
  case (hkClassMember)0x12:
  case (hkClassMember)0x18:
  case (hkClassMember)0x1f:
  case (hkClassMember)0x20:
    iVar3 = hkClassMember::getSizeInBytes(param_2);
    goto LAB_013610aa;
  case (hkClassMember)0x14:
  case (hkClassMember)0x15:
  case (hkClassMember)0x1e:
  case (hkClassMember)0x21:
    uVar13 = (uint)(byte)this[0x10];
    break;
  case (hkClassMember)0x16:
  case (hkClassMember)0x17:
  case (hkClassMember)0x1a:
  case (hkClassMember)0x1b:
    if (hVar1 == (hkClassMember)0x1b) {
      iVar3 = (uint)(byte)this[0x10] * 2 + 4;
    }
    else {
      iVar3 = (byte)this[0x10] + 4;
      if (hVar1 == (hkClassMember)0x16) {
        local_238[0] = '\0';
        local_238[1] = '\0';
        local_238[2] = '\0';
        local_238[3] = '\0';
        local_238[4] = '\0';
        local_238[5] = '\0';
        local_238[6] = '\0';
        local_238[7] = '\0';
        local_238[8] = '\0';
        local_238[9] = '\0';
        local_238[10] = '\0';
        local_238[0xb] = '\0';
        hkOArchive::writeRaw(param_1,(int)local_238);
        hkOArchive::write32u(param_1,0x80000000);
        goto LAB_0136119d;
      }
    }
    goto LAB_013610aa;
  case (hkClassMember)0x19:
    this_00 = (hkClass *)hkClassMember::getStructClass(param_2);
    uVar13 = hkClass::getObjectSize(this_00);
    break;
  case (hkClassMember)0x1c:
    uVar13 = (uint)(byte)this[0x10] * 2;
  }
  iVar4 = hkClassMember::getCstyleArraySize(param_2);
  iVar3 = 1;
  if (iVar4 != 0) {
    iVar3 = hkClassMember::getCstyleArraySize(param_2);
  }
  iVar3 = uVar13 * iVar3;
LAB_013610aa:
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar3) {
    iVar4 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar4,1);
  }
LAB_013610d6:
  uVar13 = iVar3 - *(int *)(param_3 + 8);
  puVar7 = (undefined1 *)((long)*(int *)(param_3 + 8) + *(long *)param_3);
  if (0 < (int)uVar13) {
    uVar5 = -(int)puVar7 & 0xf;
    if (uVar13 <= uVar5) {
      uVar5 = uVar13;
    }
    if (uVar13 < 0x13) {
      uVar5 = uVar13;
    }
    uVar8 = 0;
    puVar10 = puVar7;
    if (uVar5 != 0) {
      do {
        uVar8 = uVar8 + 1;
        *puVar10 = 0;
        puVar10 = puVar10 + 1;
      } while (uVar8 < uVar5);
      if (uVar13 == uVar5) goto LAB_0136118a;
    }
    uVar6 = uVar13 - uVar5 >> 4;
    if (uVar6 != 0) {
      pauVar12 = (undefined1 (*) [16])(puVar7 + uVar5);
      uVar9 = 0;
      do {
        uVar9 = uVar9 + 1;
        *pauVar12 = (undefined1  [16])0x0;
        pauVar12 = pauVar12 + 1;
      } while (uVar9 < uVar6);
      uVar8 = uVar8 + uVar6 * 0x10;
      if (uVar13 - uVar5 == uVar6 * 0x10) goto LAB_0136118a;
    }
    lVar11 = 0;
    do {
      puVar7[lVar11 + (int)uVar8] = 0;
      lVar11 = lVar11 + 1;
    } while ((int)(uVar8 + (int)lVar11) < (int)uVar13);
  }
LAB_0136118a:
  *(int *)(param_3 + 8) = iVar3;
  hkOArchive::writeRaw(param_1,(int)*(undefined8 *)param_3);
LAB_0136119d:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


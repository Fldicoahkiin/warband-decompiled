// hkXmlObjectReader::readObject(hkStreamReader*, hkArray<char, hkContainerHeapAllocator>&, hkClass const&, hkRelocationInfo&)  Linux 0x1373330

/* hkXmlObjectReader::readObject(hkStreamReader*, hkArray<char, hkContainerHeapAllocator>&, hkClass
   const&, hkRelocationInfo&) */

ulong __thiscall
hkXmlObjectReader::readObject
          (hkXmlObjectReader *this,hkStreamReader *param_1,hkArray *param_2,hkClass *param_3,
          hkRelocationInfo *param_4)

{
  code *pcVar1;
  Characters *pCVar2;
  hkArray *phVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 (*pauVar10) [16];
  long lVar11;
  int *piVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  long in_FS_OFFSET;
  Characters *local_288 [2];
  hkArray *local_278 [2];
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  uVar18 = 1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_278[0] = param_2;
  iVar4 = (**(code **)(**(long **)(this + 0x10) + 0x28))(*(long **)(this + 0x10),local_288,param_1);
  pCVar2 = local_288[0];
  if (iVar4 != 0) goto LAB_01373438;
  iVar4 = *(int *)(local_288[0] + 0xc);
  if (iVar4 == 1) {
    if ((char *)(*(ulong *)(local_288[0] + 0x10) & 0xfffffffffffffffe) == (char *)0x0) {
LAB_0137342a:
      (**(code **)(*(long *)local_288[0] + 8))(local_288[0]);
      goto LAB_01373438;
    }
    iVar4 = hkString::strCmp((char *)(*(ulong *)(local_288[0] + 0x10) & 0xfffffffffffffffe),
                             "hkobject");
    if (iVar4 == 0) {
      iVar5 = hkClass::getObjectSize(param_3);
      phVar3 = local_278[0];
      iVar4 = *(int *)(local_278[0] + 8);
      uVar16 = iVar5 + 0xf + iVar4 & 0xfffffff0;
      iVar5 = iVar4;
      if ((int)(*(uint *)(local_278[0] + 0xc) & 0x3fffffff) < (int)uVar16) {
        uVar8 = (*(uint *)(local_278[0] + 0xc) & 0x3fffffff) * 2;
        if ((int)uVar8 <= (int)uVar16) {
          uVar8 = uVar16;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,local_278[0],uVar8,1);
        iVar5 = *(int *)(phVar3 + 8);
      }
      uVar8 = uVar16 - iVar5;
      puVar15 = (undefined1 *)((long)iVar5 + *(long *)phVar3);
      if (0 < (int)uVar8) {
        uVar13 = -(int)puVar15 & 0xf;
        if (uVar8 < uVar13) {
          uVar13 = uVar8;
        }
        if (uVar8 < 0x13) {
          uVar13 = uVar8;
        }
        uVar6 = 0;
        puVar9 = puVar15;
        if (uVar13 != 0) {
          do {
            uVar6 = uVar6 + 1;
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          } while (uVar6 < uVar13);
          if (uVar8 == uVar13) goto LAB_013735af;
        }
        uVar14 = uVar8 - uVar13 >> 4;
        if (uVar14 != 0) {
          pauVar10 = (undefined1 (*) [16])(puVar15 + uVar13);
          uVar17 = 0;
          do {
            uVar17 = uVar17 + 1;
            *pauVar10 = (undefined1  [16])0x0;
            pauVar10 = pauVar10 + 1;
          } while (uVar17 < uVar14);
          uVar6 = uVar6 + uVar14 * 0x10;
          if (uVar8 - uVar13 == uVar14 * 0x10) goto LAB_013735af;
        }
        lVar11 = 0;
        do {
          puVar15[lVar11 + (int)uVar6] = 0;
          lVar11 = lVar11 + 1;
        } while ((int)(uVar6 + (int)lVar11) < (int)uVar8);
      }
LAB_013735af:
      *(uint *)(phVar3 + 8) = uVar16;
      *(int *)(local_278[0] + 8) = iVar4;
      iVar5 = hkClass::getObjectSize(param_3);
      *(uint *)(local_278[0] + 8) = iVar5 + *(int *)(local_278[0] + 8) + 0xfU & 0xfffffff0;
      uVar7 = hkClass::getName(param_3);
      uVar16 = *(uint *)(param_4 + 0x28);
      if (uVar16 == (*(uint *)(param_4 + 0x2c) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4 + 0x20,0x10);
        uVar16 = *(uint *)(param_4 + 0x28);
      }
      piVar12 = (int *)((long)(int)uVar16 * 0x10 + *(long *)(param_4 + 0x20));
      *piVar12 = iVar4;
      *(undefined8 *)(piVar12 + 2) = uVar7;
      *(int *)(param_4 + 0x28) = *(int *)(param_4 + 0x28) + 1;
      uVar16 = FUN_01370510(param_3,iVar4,local_278,pCVar2,*(undefined8 *)(this + 0x10),param_1,
                            param_4,*(undefined8 *)(this + 0x18));
      uVar18 = (ulong)uVar16;
    }
  }
  else if (iVar4 == 3) {
    hkXmlParser::Characters::canonicalize(local_288[0],(char *)0x0);
  }
  else {
    if (iVar4 == 2) goto LAB_0137342a;
    hkErrStream::hkErrStream(local_268,local_248,0x200);
    hkOstream::operator<<((hkOstream *)local_268,"Unknown element type returned from XML parser.");
    iVar4 = hkErrorFwd::messageError
                      (0x6a858ec3,local_248,"Serialize/Xml/hkXmlObjectReader.cpp",0x424);
    if (iVar4 != 0) {
      pcVar1 = (code *)swi(3);
      uVar18 = (*pcVar1)();
      return uVar18;
    }
    uVar18 = 1;
    hkErrStream::~hkErrStream(local_268);
  }
  if (local_288[0] != (Characters *)0x0) {
    (**(code **)(*(long *)local_288[0] + 8))(local_288[0]);
  }
LAB_01373438:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar18;
}


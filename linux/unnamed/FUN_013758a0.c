// FUN_013758a0  Linux 0x13758a0

void FUN_013758a0(long *param_1,hkClassMember *param_2,undefined8 *param_3,int param_4,
                 hkOstream *param_5,long param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  int iVar15;
  long in_FS_OFFSET;
  undefined1 auStack_248 [256];
  undefined1 auStack_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = hkClassMember::getArrayMemberSize(param_2);
  iVar2 = hkClassMember::getArrayType(param_2);
  if (param_4 == 0) goto LAB_013758f5;
  iVar13 = (int)param_1[1];
  iVar15 = iVar13 + 2;
  uVar3 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar15) {
    iVar13 = uVar3 * 2;
    iVar8 = iVar15;
    if (iVar15 <= iVar13) {
      iVar8 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar8,1);
    iVar13 = (int)param_1[1];
  }
  uVar3 = iVar15 - iVar13;
  puVar14 = (undefined1 *)((long)iVar13 + *param_1);
  if (0 < (int)uVar3) {
    uVar11 = -(int)puVar14 & 0xf;
    if (uVar3 < uVar11) {
      uVar11 = uVar3;
    }
    if (uVar3 < 0x13) {
      uVar11 = uVar3;
    }
    uVar4 = 0;
    puVar10 = puVar14;
    if (uVar11 != 0) {
      do {
        uVar4 = uVar4 + 1;
        *puVar10 = 9;
        puVar10 = puVar10 + 1;
      } while (uVar4 < uVar11);
      if (uVar3 == uVar11) goto LAB_013759e0;
    }
    uVar12 = uVar3 - uVar11 >> 4;
    if (uVar12 != 0) {
      puVar6 = (undefined8 *)(puVar14 + uVar11);
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *puVar6 = 0x909090909090909;
        puVar6[1] = 0x909090909090909;
        puVar6 = puVar6 + 2;
      } while (uVar7 < uVar12);
      uVar4 = uVar4 + uVar12 * 0x10;
      if (uVar3 - uVar11 == uVar12 * 0x10) goto LAB_013759e0;
    }
    lVar9 = 0;
    do {
      puVar14[lVar9 + (int)uVar4] = 9;
      lVar9 = lVar9 + 1;
    } while ((int)(uVar4 + (int)lVar9) < (int)uVar3);
  }
LAB_013759e0:
  *(int *)(param_1 + 1) = iVar15;
  *(undefined1 *)(*param_1 + -1 + (long)iVar15) = 0;
  iVar13 = (int)param_1[1] + -1;
  *(int *)(param_1 + 1) = iVar13;
  switch(iVar2) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
  case 0x14:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
    if (param_4 < 1) break;
    iVar13 = 0;
    if ((iVar2 == 0x21) || (iVar2 == 0x1d)) {
      do {
        iVar13 = iVar13 + 1;
        hkOstream::printf((char *)param_5,&DAT_014f50f5,*param_1);
        FUN_01373a70(iVar2,param_3,param_5,param_6);
        param_3 = (undefined8 *)((long)param_3 + (long)iVar1);
      } while (iVar13 != param_4);
    }
    else {
      do {
        if (iVar13 % (int)((-(uint)(iVar2 - 0xcU < 7) & 0xfffffff1) + 0x10) == 0) {
          hkOstream::printf((char *)param_5,&DAT_014f50f5,*param_1);
        }
        else {
          hkOstream::operator<<(param_5,' ');
        }
        iVar13 = iVar13 + 1;
        FUN_01373a70(iVar2,param_3,param_5,param_6);
        param_3 = (undefined8 *)((long)param_3 + (long)iVar1);
      } while (iVar13 != param_4);
    }
code_r0x01375bac:
    iVar13 = (int)param_1[1];
code_r0x01375bb0:
    uVar3 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
    if ((int)uVar3 < iVar13) goto code_r0x01375a20;
    goto LAB_01375aef;
  case 0x13:
    hkOstream::printf((char *)param_5,"<!-- zero array %s -->",*(undefined8 *)param_2);
    iVar13 = (int)param_1[1];
    break;
  case 0x19:
    iVar2 = 0;
    if (0 < param_4) {
      do {
        iVar2 = iVar2 + 1;
        uVar5 = hkClassMember::getStructClass(param_2);
        FUN_01375620(param_1,uVar5,param_3,param_5,param_6);
        param_3 = (undefined8 *)((long)param_3 + (long)iVar1);
      } while (iVar2 != param_4);
      goto code_r0x01375bac;
    }
    break;
  case 0x1c:
    if (0 < param_4) {
      iVar2 = 0;
      while( true ) {
        iVar2 = iVar2 + 1;
        (**(code **)(**(long **)(param_6 + 0x30) + 0x10))
                  (*(long **)(param_6 + 0x30),*param_3,auStack_248,0x100);
        (**(code **)(**(long **)(param_6 + 0x30) + 0x10))
                  (*(long **)(param_6 + 0x30),param_3[1],auStack_148,0x100);
        if (iVar2 == param_4) break;
        param_3 = (undefined8 *)((long)param_3 + (long)iVar1);
        hkOstream::printf((char *)param_5,"(%s %s%s)",auStack_248,auStack_148,&DAT_0142687a);
      }
      hkOstream::printf((char *)param_5,"(%s %s%s)",auStack_248,auStack_148,&DAT_01446b80);
      iVar13 = (int)param_1[1];
      goto code_r0x01375bb0;
    }
  }
  uVar3 = *(uint *)((long)param_1 + 0xc) & 0x3fffffff;
  if ((int)uVar3 < iVar13) {
code_r0x01375a20:
    iVar1 = uVar3 * 2;
    if ((int)(uVar3 * 2) <= iVar13) {
      iVar1 = iVar13;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,iVar1,1);
    uVar3 = iVar13 - (int)param_1[1];
    puVar14 = (undefined1 *)((long)(int)param_1[1] + *param_1);
    if (0 < (int)uVar3) {
      uVar11 = -(int)puVar14 & 0xf;
      if (uVar3 < uVar11) {
        uVar11 = uVar3;
      }
      if (uVar3 < 0x13) {
        uVar11 = uVar3;
      }
      uVar4 = 0;
      puVar10 = puVar14;
      if (uVar11 != 0) {
        do {
          uVar4 = uVar4 + 1;
          *puVar10 = 9;
          puVar10 = puVar10 + 1;
        } while (uVar4 < uVar11);
        if (uVar3 == uVar11) goto LAB_01375aef;
      }
      uVar12 = uVar3 - uVar11 >> 4;
      if (uVar12 != 0) {
        puVar6 = (undefined8 *)(puVar14 + uVar11);
        uVar7 = 0;
        do {
          uVar7 = uVar7 + 1;
          *puVar6 = 0x909090909090909;
          puVar6[1] = 0x909090909090909;
          puVar6 = puVar6 + 2;
        } while (uVar7 < uVar12);
        uVar4 = uVar4 + uVar12 * 0x10;
        if (uVar3 - uVar11 == uVar12 * 0x10) goto LAB_01375aef;
      }
      lVar9 = 0;
      do {
        puVar14[lVar9 + (int)uVar4] = 9;
        lVar9 = lVar9 + 1;
      } while ((int)(uVar4 + (int)lVar9) < (int)uVar3);
    }
  }
LAB_01375aef:
  *(int *)(param_1 + 1) = iVar13;
  *(undefined1 *)(*param_1 + -1 + (long)iVar13) = 0;
  *(int *)(param_1 + 1) = (int)param_1[1] + -1;
  hkOstream::printf((char *)param_5,&DAT_014f50f5,*param_1);
LAB_013758f5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


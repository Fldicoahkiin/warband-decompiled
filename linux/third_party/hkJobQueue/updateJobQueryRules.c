// hkJobQueue::updateJobQueryRules()  Linux 0x1382860

/* hkJobQueue::updateJobQueryRules() */

void __thiscall hkJobQueue::updateJobQueryRules(hkJobQueue *this)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  void *pvVar5;
  undefined4 *puVar6;
  hkSemaphore *phVar7;
  uint uVar8;
  hkJobQueue *phVar9;
  hkJobQueue hVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  hkJobQueue *phVar14;
  long lVar15;
  hkJobQueue *phVar16;
  int iVar17;
  hkJobQueue hVar18;
  int iVar19;
  int iVar20;
  long lVar21;
  uint uVar22;
  undefined8 *in_FS_OFFSET;
  undefined4 uVar23;
  
  iVar20 = *(int *)(this + 0x98);
  iVar17 = 1;
  if (iVar20 != 0) {
    iVar17 = iVar20;
  }
  *(int *)(this + 0x6c) = *(int *)(this + 0x340);
  if (this[0x84] == (hkJobQueue)0x0) {
    iVar13 = *(int *)(this + 0x48);
    iVar19 = iVar13;
  }
  else {
    iVar13 = 0;
    iVar19 = *(int *)(this + 0x48);
  }
  iVar1 = iVar17 + iVar13;
  *(int *)(this + 0x4c) = iVar13;
  iVar11 = *(int *)(this + 0x340) + iVar1;
  *(int *)(this + 0x50) = iVar1;
  *(int *)(this + 0x54) = iVar11;
  *(int *)(this + 0x58) = iVar19 + iVar11;
  if (iVar13 < iVar1) {
    do {
      lVar15 = *(long *)(this + 0x30) + 0x30 + (long)iVar13 * 0x18;
      iVar20 = *(int *)(lVar15 + 0x10);
      if (iVar20 < 0x80) {
        iVar19 = iVar20 * 2;
        iVar20 = iVar20 << 9;
        if (iVar19 < 0x80) {
          iVar20 = 0x8000;
          iVar19 = 0x80;
        }
        pvVar5 = (void *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                                   (*(long **)(*(long *)*in_FS_OFFSET + 0x58),iVar20);
        lVar21 = *(long *)(lVar15 + 8);
        if ((pvVar5 != (void *)0x0) && (lVar21 != 0)) {
          uVar23 = 0;
          if (*(int *)(lVar15 + 0x1c) != 0) {
            iVar20 = *(int *)(lVar15 + 0x18);
            iVar1 = *(int *)(lVar15 + 0x14);
            if (iVar1 < iVar20) {
              hkString::memCpy(pvVar5,(void *)(lVar21 + (long)iVar1 * 0x100),
                               *(int *)(lVar15 + 0x1c) << 8);
              uVar23 = *(undefined4 *)(lVar15 + 0x1c);
              lVar21 = *(long *)(lVar15 + 8);
            }
            else {
              iVar11 = *(int *)(lVar15 + 0x10) - iVar1;
              hkString::memCpy(pvVar5,(void *)(lVar21 + (long)iVar1 * 0x100),iVar11 * 0x100);
              hkString::memCpy((void *)((long)pvVar5 + (long)iVar11 * 0x100),*(void **)(lVar15 + 8),
                               iVar20 << 8);
              uVar23 = *(undefined4 *)(lVar15 + 0x1c);
              lVar21 = *(long *)(lVar15 + 8);
            }
          }
          *(undefined4 *)(lVar15 + 0x14) = 0;
          *(undefined4 *)(lVar15 + 0x18) = uVar23;
        }
        if (*(int *)(lVar15 + 0x10) != 0) {
          (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x58),lVar21,*(int *)(lVar15 + 0x10) << 8);
        }
        *(void **)(lVar15 + 8) = pvVar5;
        *(int *)(lVar15 + 0x10) = iVar19;
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < *(int *)(this + 0x50));
    iVar13 = *(int *)(this + 0x4c);
    iVar11 = *(int *)(this + 0x54);
    iVar20 = *(int *)(this + 0x98);
  }
  *(int *)(this + 0x70) = iVar13;
  *(int *)(this + 0x74) = iVar11;
  if ((iVar20 == 0) && (uVar2 = *(uint *)(this + 0x8c), 0 < (int)uVar2)) {
    uVar8 = 0xe;
    if (uVar2 < 0xf) {
      uVar8 = uVar2;
    }
    if (uVar2 < 0x18) {
      uVar8 = uVar2;
    }
    uVar4 = 0;
    phVar14 = this;
    do {
      uVar4 = uVar4 + 1;
      hVar18 = SUB41(iVar13,0);
      phVar14[0x142] = hVar18;
      phVar14 = phVar14 + 1;
    } while (uVar4 < uVar8);
    if (uVar2 != uVar8) {
      uVar22 = uVar2 - uVar8 >> 4;
      if (uVar22 != 0) {
        phVar14 = this + (ulong)uVar8 + 0x142;
        uVar12 = 0;
        uVar23 = CONCAT22(CONCAT11(hVar18,hVar18),CONCAT11(hVar18,hVar18));
        do {
          uVar12 = uVar12 + 1;
          *(undefined4 *)phVar14 = uVar23;
          *(undefined4 *)(phVar14 + 4) = uVar23;
          *(undefined4 *)(phVar14 + 8) = uVar23;
          *(undefined4 *)(phVar14 + 0xc) = uVar23;
          phVar14 = phVar14 + 0x10;
        } while (uVar12 < uVar22);
        uVar4 = uVar4 + uVar22 * 0x10;
        if (uVar2 - uVar8 == uVar22 * 0x10) goto LAB_01382b12;
      }
      do {
        lVar15 = (long)(int)uVar4;
        uVar4 = uVar4 + 1;
        this[lVar15 + 0x142] = hVar18;
      } while ((int)uVar4 < (int)uVar2);
    }
  }
LAB_01382b12:
  iVar20 = 0;
  if (0 < iVar17) {
    while( true ) {
      lVar15 = (long)(iVar20 + iVar13) * 0x16;
      this[lVar15 + 0xd4] = (hkJobQueue)((char)iVar13 + (char)iVar20);
      phVar14 = this + lVar15 + 0xd5;
      if (0 < *(int *)(this + 0x48)) {
        iVar13 = 0;
        do {
          cVar3 = (char)iVar13;
          iVar13 = iVar13 + 1;
          *phVar14 = (hkJobQueue)((char)this[0x54] + cVar3);
          phVar14 = phVar14 + 1;
        } while (iVar13 < *(int *)(this + 0x48));
      }
      if ((*(int *)(this + 0x80) == 0) && (iVar13 = 0, 0 < *(int *)(this + 0x48))) {
        do {
          *phVar14 = SUB41(iVar13,0);
          iVar13 = iVar13 + 1;
          phVar14 = phVar14 + 1;
        } while (iVar13 < *(int *)(this + 0x48));
      }
      iVar13 = 0;
      if (0 < *(int *)(this + 0x6c)) {
        do {
          cVar3 = (char)iVar13;
          iVar13 = iVar13 + 1;
          *phVar14 = (hkJobQueue)((char)this[0x50] + cVar3);
          phVar14 = phVar14 + 1;
        } while (iVar13 < *(int *)(this + 0x6c));
      }
      iVar20 = iVar20 + 1;
      *phVar14 = (hkJobQueue)0xff;
      if (iVar20 == iVar17) break;
      iVar13 = *(int *)(this + 0x4c);
    }
  }
  if (0 < *(int *)(this + 0x6c)) {
    lVar15 = 0;
    iVar20 = 0;
    phVar14 = this;
    do {
      puVar6 = (undefined4 *)(*(long *)(this + 0x338) + lVar15);
      *(undefined4 *)(phVar14 + 0x5c) = *puVar6;
      phVar14[0x60] = *(hkJobQueue *)(puVar6 + 1);
      iVar17 = *(int *)(this + 0x50);
      hVar10 = (hkJobQueue)((char)iVar20 + (char)iVar17);
      phVar14[0x61] = hVar10;
      hVar18 = this[(long)(int)puVar6[2] + 0x142];
      this[(long)(int)puVar6[2] + 0x142] = hVar10;
      lVar21 = (long)(iVar17 + iVar20) * 0x16;
      this[lVar21 + 0xd4] = hVar10;
      phVar9 = this + lVar21 + 0xd5;
      hVar10 = this[(long)(char)hVar18 * 0x16 + 0xd4];
      if (hVar10 != (hkJobQueue)0xff) {
        phVar16 = this + (long)(char)hVar18 * 0x16 + 0xd5;
        do {
          if ((int)(char)hVar10 != (uint)(byte)phVar14[0x61]) {
            *phVar9 = hVar10;
            phVar9 = phVar9 + 1;
          }
          hVar10 = *phVar16;
          phVar16 = phVar16 + 1;
        } while (hVar10 != (hkJobQueue)0xff);
      }
      *phVar9 = (hkJobQueue)0xff;
      iVar20 = iVar20 + 1;
      lVar15 = lVar15 + 0xc;
      phVar14 = phVar14 + 8;
    } while (iVar20 < *(int *)(this + 0x6c));
  }
  hVar18 = this[0x142];
  iVar20 = *(int *)(this + 0x54);
  *(int *)(this + 0x78) = (int)(char)hVar18;
  if (1 < *(int *)(this + 0x8c)) {
    if (hVar18 != this[0x143]) {
      phVar14 = this;
      do {
        if (phVar14 == this + (*(int *)(this + 0x8c) - 2)) goto LAB_01382cd5;
        phVar9 = phVar14 + 0x144;
        phVar14 = phVar14 + 1;
      } while (hVar18 != *phVar9);
    }
    this[0x142] = SUB41(iVar20,0);
    iVar20 = iVar20 + 1;
  }
LAB_01382cd5:
  if ((this[0xa0] != (hkJobQueue)0x0) &&
     (iVar17 = *(int *)(this + 0x4c), iVar17 < *(int *)(this + 0xd0))) {
    do {
      phVar7 = *(hkSemaphore **)(this + (long)iVar17 * 8 + 0xa8);
      if (phVar7 != (hkSemaphore *)0x0) {
        hkSemaphore::~hkSemaphore(phVar7);
        (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
                  (*(long **)(*(long *)*in_FS_OFFSET + 0x58),phVar7,0x68);
      }
      *(undefined8 *)(this + (long)iVar17 * 8 + 0xa8) = 0;
      iVar17 = iVar17 + 1;
    } while (iVar17 < *(int *)(this + 0xd0));
  }
  iVar17 = 0;
  *(int *)(this + 0xd0) = iVar20;
  phVar14 = this;
  if (0 < iVar20) {
    do {
      while (*(undefined2 *)(*(long *)(this + 0x30) + 0x2a + (long)iVar17 * 2) = 0,
            *(int *)(this + 0x4c) <= iVar17) {
        iVar17 = iVar17 + 1;
        phVar7 = (hkSemaphore *)(**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))();
        hkSemaphore::hkSemaphore(phVar7,0,1000,0);
        *(hkSemaphore **)(phVar14 + 0xa8) = phVar7;
        phVar14 = phVar14 + 8;
        if (*(int *)(this + 0xd0) <= iVar17) goto LAB_01382dcf;
      }
      iVar17 = iVar17 + 1;
      phVar14 = phVar14 + 8;
    } while (iVar17 < *(int *)(this + 0xd0));
  }
LAB_01382dcf:
  this[0xa0] = (hkJobQueue)0x1;
  return;
}


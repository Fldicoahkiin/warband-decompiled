// hkcdSimdTree::runDiagnostics()  Linux 0x11697e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* hkcdSimdTree::runDiagnostics() */

void hkcdSimdTree::runDiagnostics(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  long in_FS_OFFSET;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 local_278 [16];
  hkErrStream local_268 [32];
  char local_248 [520];
  long local_40;
  
  uVar6 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  do {
    auVar19 = *(undefined1 (*) [16])(&DAT_0144b120 + (long)(int)(uVar6 * 4) * 4);
    fVar12 = (float)(auVar19._0_4_ & 0x41000000);
    fVar13 = (float)(auVar19._4_4_ & 0x40800000);
    fVar14 = (float)(auVar19._8_4_ & 0x40000000);
    fVar16 = (float)(auVar19._12_4_ & 0x3f800000);
    uVar8 = -(uint)(fVar12 < fVar13);
    uVar9 = -(uint)(fVar12 < fVar13);
    uVar10 = -(uint)(fVar14 < fVar16);
    uVar11 = -(uint)(fVar14 < fVar16);
    auVar17._4_4_ = uVar9;
    auVar17._0_4_ = uVar8;
    auVar17._8_4_ = uVar10;
    auVar17._12_4_ = uVar11;
    iVar2 = movmskps(uVar6 * 4,auVar19);
    iVar2 = *(int *)(hkcdSimdTreeUtils::Tables::g_maskToBitCount + (long)iVar2 * 4);
    fVar15 = (float)((uint)fVar13 & uVar8 | ~uVar8 & (uint)fVar12);
    fVar12 = (float)((uint)fVar12 & uVar9 | ~uVar9 & (uint)fVar13);
    fVar13 = (float)((uint)fVar16 & uVar10 | ~uVar10 & (uint)fVar14);
    fVar14 = (float)((uint)fVar14 & uVar11 | ~uVar11 & (uint)fVar16);
    auVar20 = _DAT_0144b560 & auVar17 | ~auVar17 & _DAT_0144b550;
    uVar8 = -(uint)(fVar12 < fVar14);
    uVar9 = -(uint)(fVar15 < fVar13);
    auVar18._4_4_ = uVar8;
    auVar18._0_4_ = -(uint)(fVar15 < fVar13);
    auVar18._8_4_ = uVar9;
    auVar18._12_4_ = -(uint)(fVar12 < fVar14);
    fVar12 = (float)((uint)fVar14 & uVar8 | ~uVar8 & (uint)fVar12);
    fVar15 = (float)((uint)fVar15 & uVar9 | ~uVar9 & (uint)fVar13);
    auVar19._8_4_ = auVar20._0_4_;
    auVar19._0_8_ = auVar20._8_8_;
    auVar19._12_4_ = auVar20._4_4_;
    auVar19 = auVar18 & auVar19 | ~auVar18 & auVar20;
    auVar21._4_4_ = auVar19._8_4_;
    auVar21._0_4_ = auVar19._0_4_;
    auVar21._8_4_ = auVar19._4_4_;
    auVar21._12_4_ = auVar19._12_4_;
    auVar20._4_4_ = -(uint)(fVar12 < fVar15);
    auVar20._0_4_ = -(uint)(fVar12 < fVar15);
    auVar20._8_8_ = 0;
    local_278 = auVar20 << 0x20 & auVar21 | ~(auVar20 << 0x20) & auVar19;
    if (uVar6 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      uVar8 = uVar6;
      do {
        if ((uVar8 & 1) != 0) {
          iVar3 = iVar3 + 1;
        }
        uVar8 = (int)uVar8 >> 1;
      } while (uVar8 != 0);
    }
    if (iVar3 != iVar2) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Invalid bit count");
      iVar3 = hkErrorFwd::messageError
                        (0x516d29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x486);
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(local_268);
    }
    if ((uVar6 & 1) == 0) {
      iVar3 = 2;
      lVar7 = 1;
      lVar5 = 0;
    }
    else if (local_278._0_4_ == 1) {
      iVar3 = 3;
      lVar7 = 2;
      lVar5 = 1;
    }
    else {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Invalid element");
      iVar3 = hkErrorFwd::messageError
                        (0x51ad29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x48f);
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      iVar3 = 3;
      lVar7 = 2;
      hkErrStream::~hkErrStream(local_268);
      lVar5 = 1;
    }
    iVar4 = (int)lVar7;
    if ((uVar6 & 2) != 0) {
      iVar4 = iVar3;
      if (*(int *)(local_278 + lVar5 * 4) == 2) {
        lVar5 = lVar7;
      }
      else {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Invalid element");
        iVar3 = hkErrorFwd::messageError
                          (0x51ad29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x48f);
        if (iVar3 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        hkErrStream::~hkErrStream(local_268);
        lVar5 = lVar7;
      }
    }
    iVar3 = (int)lVar5;
    if (((uVar6 & 4) != 0) && (iVar3 = iVar4, *(int *)(local_278 + (long)(int)lVar5 * 4) != 3)) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Invalid element");
      iVar4 = hkErrorFwd::messageError
                        (0x51ad29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x48f);
      if (iVar4 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(local_268);
    }
    iVar4 = iVar3;
    if ((uVar6 & 8) != 0) {
      iVar4 = iVar3 + 1;
      if (*(int *)(local_278 + (long)iVar3 * 4) != 4) {
        hkErrStream::hkErrStream(local_268,local_248,0x200);
        hkOstream::operator<<((hkOstream *)local_268,"Invalid element");
        iVar3 = hkErrorFwd::messageError
                          (0x51ad29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x48f);
        if (iVar3 != 0) {
          pcVar1 = (code *)swi(3);
          (*pcVar1)();
          return;
        }
        hkErrStream::~hkErrStream(local_268);
      }
    }
    if (iVar2 != iVar4) {
      hkErrStream::hkErrStream(local_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)local_268,"Unmatched elements and bit count");
      iVar2 = hkErrorFwd::messageError
                        (0x54ad29ff,local_248,"DataStructures/SimdTree/hkcdSimdTree.cpp",0x494);
      if (iVar2 != 0) {
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      hkErrStream::~hkErrStream(local_268);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 0x10);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


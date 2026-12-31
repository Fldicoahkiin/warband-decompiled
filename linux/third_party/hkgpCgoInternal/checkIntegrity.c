// hkgpCgoInternal::checkIntegrity() const  Linux 0x13fb880

/* hkgpCgoInternal::checkIntegrity() const */

undefined8 __thiscall hkgpCgoInternal::checkIntegrity(hkgpCgoInternal *this)

{
  undefined8 *puVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long in_FS_OFFSET;
  hkErrStream ahStack_268 [32];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar1 = *(undefined8 **)(this + 0x90);
  uVar6 = 1;
  do {
    if (puVar1 == (undefined8 *)0x0) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar6;
    }
    if (((puVar1[2] == puVar1[3]) || (puVar1[2] == puVar1[4])) || (puVar1[3] == puVar1[4])) {
      hkErrStream::hkErrStream(ahStack_268,local_248,0x200);
      hkOstream::operator<<((hkOstream *)ahStack_268,"Invalid triangle vertices");
      iVar5 = hkErrorFwd::messageError
                        (0x1fd03a80,local_248,
                         "GeometryProcessing/CollisionGeometryOptimizer/hkgpCgoInternals.cpp",0x4db)
      ;
      if (iVar5 != 0) {
        pcVar3 = (code *)swi(3);
        uVar6 = (*pcVar3)();
        return uVar6;
      }
      hkErrStream::~hkErrStream(ahStack_268);
      uVar6 = 0;
    }
    iVar5 = *(int *)(puVar1 + 8);
    lVar11 = 0;
    lVar2 = *(long *)(this + 0x100);
    puVar12 = puVar1;
    do {
      plVar8 = *(long **)((long)iVar5 * 0x40 + lVar2 + 0x10 + lVar11 * 8);
      uVar7 = puVar12[5] & 0xfffffffffffffffc;
      if (uVar7 == 0) {
        lVar10 = 0;
        if (plVar8 != (long *)0x0) goto LAB_013fb937;
      }
      else {
        lVar10 = *(long *)((long)*(int *)(uVar7 + 0x40) * 0x40 + *(long *)(this + 0x100) + 0x10 +
                          (ulong)((uint)puVar12[5] & 3) * 8);
        if (plVar8 == (long *)0x0) {
          if (lVar10 != 0) goto LAB_013fb9ee;
          hkErrStream::hkErrStream(ahStack_268,local_248,0x200);
          hkOstream::operator<<((hkOstream *)ahStack_268,"Null edge info");
          iVar4 = hkErrorFwd::messageError
                            (0x6c583399,local_248,
                             "GeometryProcessing/CollisionGeometryOptimizer/hkgpCgoInternals.cpp",
                             0x4f7);
        }
        else {
LAB_013fb937:
          if ((ulong)*(uint *)(plVar8 + 1) + *plVar8 != (long)puVar1 + lVar11) {
            hkErrStream::hkErrStream(ahStack_268,local_248,0x200);
            hkOstream::operator<<((hkOstream *)ahStack_268,"Invalid edge reference");
            iVar4 = hkErrorFwd::messageError
                              (0x166bbc3c,local_248,
                               "GeometryProcessing/CollisionGeometryOptimizer/hkgpCgoInternals.cpp",
                               0x4ea);
            if (iVar4 != 0) {
              pcVar3 = (code *)swi(3);
              uVar6 = (*pcVar3)();
              return uVar6;
            }
            hkErrStream::~hkErrStream(ahStack_268);
            uVar6 = 0;
            uVar7 = puVar12[5] & 0xfffffffffffffffc;
          }
          if ((uVar7 == 0) || (lVar10 == 0)) goto LAB_013fb9ee;
          hkErrStream::hkErrStream(ahStack_268,local_248,0x200);
          hkOstream::operator<<((hkOstream *)ahStack_268,"Non-null edge info");
          iVar4 = hkErrorFwd::messageError
                            (0x6029180d,local_248,
                             "GeometryProcessing/CollisionGeometryOptimizer/hkgpCgoInternals.cpp",
                             0x4ef);
        }
        if (iVar4 != 0) {
          pcVar3 = (code *)swi(3);
          uVar6 = (*pcVar3)();
          return uVar6;
        }
        hkErrStream::~hkErrStream(ahStack_268);
        uVar6 = 0;
      }
LAB_013fb9ee:
      lVar10 = (long)*(int *)(puVar12[2] + 0x10) * 0x40 + *(long *)(this + 0xf0);
      iVar4 = *(int *)(lVar10 + 0x18);
      if (iVar4 < 1) {
LAB_013fba34:
        hkErrStream::hkErrStream(ahStack_268,local_248,0x200);
        hkOstream::operator<<
                  ((hkOstream *)ahStack_268,"Cannot find triangle reference in vertex ring");
        iVar4 = hkErrorFwd::messageError
                          (0x109ee5be,local_248,
                           "GeometryProcessing/CollisionGeometryOptimizer/hkgpCgoInternals.cpp",
                           0x4fe);
        if (iVar4 != 0) {
          pcVar3 = (code *)swi(3);
          uVar6 = (*pcVar3)();
          return uVar6;
        }
        hkErrStream::~hkErrStream(ahStack_268);
        uVar6 = 0;
      }
      else {
        plVar8 = *(long **)(lVar10 + 0x10);
        if ((undefined8 *)*plVar8 != puVar1) {
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 1;
            if (iVar9 == iVar4) goto LAB_013fba34;
            plVar8 = plVar8 + 1;
          } while ((undefined8 *)*plVar8 != puVar1);
          if (iVar9 == -1) goto LAB_013fba34;
        }
      }
      lVar11 = lVar11 + 1;
      puVar12 = puVar12 + 1;
    } while (lVar11 != 3);
    puVar1 = (undefined8 *)*puVar1;
  } while( true );
}


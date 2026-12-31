// hkgpMesh::bindEdge(hkgpMeshBase::Edge, bool, bool)  Linux 0x13e2630

/* hkgpMesh::bindEdge(hkgpMeshBase::Edge, bool, bool) */

undefined8 hkgpMesh::bindEdge(long param_1,long param_2,uint param_3,char param_4,char param_5)

{
  long lVar1;
  code *pcVar2;
  int iVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long in_FS_OFFSET;
  hkErrStream local_238 [32];
  char local_218 [520];
  long local_10;
  
  lVar8 = (long)(int)param_3;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = 1;
  if ((*(ulong *)(param_2 + 0x28 + lVar8 * 8) & 0xfffffffffffffffc) == 0) {
    lVar6 = *(long *)(param_2 + 0x10 + lVar8 * 8);
    lVar7 = *(long *)(param_2 + 0x10 + (ulong)(9 >> ((char)param_3 * '\x02' & 0x1fU) & 3) * 8);
    plVar5 = *(long **)(param_1 + 0x30);
    if (plVar5 != (long *)0x0) {
      if (param_4 == '\0') {
        lVar1 = plVar5[3];
        while( true ) {
          if ((lVar1 == lVar6) && (plVar5[2] == lVar7)) goto LAB_013e2702;
          if ((plVar5[4] == lVar6) && (lVar7 == lVar1)) goto LAB_013e276c;
          if ((plVar5[2] == lVar6) && (lVar7 == plVar5[4])) goto LAB_013e278c;
          plVar5 = (long *)*plVar5;
          if (plVar5 == (long *)0x0) break;
          lVar1 = plVar5[3];
        }
      }
      else {
        do {
          if ((((plVar5[5] & 0xfffffffffffffffcU) == 0) && (plVar5[3] == lVar6)) &&
             (plVar5[2] == lVar7)) goto LAB_013e2702;
          if ((((plVar5[6] & 0xfffffffffffffffcU) == 0) && (plVar5[4] == lVar6)) &&
             (plVar5[3] == lVar7)) goto LAB_013e276c;
          if ((((plVar5[7] & 0xfffffffffffffffcU) == 0) && (plVar5[2] == lVar6)) &&
             (plVar5[4] == lVar7)) goto LAB_013e278c;
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
    uVar4 = 0;
    if (param_5 != '\0') {
      hkErrStream::hkErrStream(local_238,local_218,0x200);
      hkOstream::operator<<((hkOstream *)local_238,"Unmatched edge");
      iVar3 = hkErrorFwd::messageError
                        (0x1fb636c8,local_218,"GeometryProcessing/Mesh/hkgpMesh.cpp",0x9a5);
      if (iVar3 != 0) {
        pcVar2 = (code *)swi(3);
        uVar4 = (*pcVar2)();
        return uVar4;
      }
      hkErrStream::~hkErrStream(local_238);
      uVar4 = 0;
    }
  }
  goto LAB_013e2667;
LAB_013e2702:
  lVar7 = 0;
  lVar6 = 0;
  goto LAB_013e2706;
LAB_013e276c:
  lVar7 = 1;
  lVar6 = 1;
  goto LAB_013e2706;
LAB_013e278c:
  lVar7 = 2;
  lVar6 = 2;
LAB_013e2706:
  plVar5[lVar6 + 5] = (ulong)param_3 + param_2;
  *(long *)(param_2 + 0x28 + lVar8 * 8) = (long)plVar5 + lVar7;
  uVar4 = 1;
LAB_013e2667:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

